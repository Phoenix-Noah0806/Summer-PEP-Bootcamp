from ultralytics import YOLO
import streamlit as st
import cv2

model = YOLO("yolov10n.pt")
st.set_page_config(page_title="YOLOv10 Object Detection", layout="wide")
st.title("YOLOv10 Object Detection")
input_path = "Sample.mp4"

cap = cv2.VideoCapture(input_path)

width = int(cap.get(cv2.CAP_PROP_FRAME_WIDTH))
height = int(cap.get(cv2.CAP_PROP_FRAME_HEIGHT))
fps = int(cap.get(cv2.CAP_PROP_FPS))

output_path = "output.mp4"

fourcc = cv2.VideoWriter_fourcc(*"mp4v")
out = cv2.VideoWriter(output_path, fourcc, fps, (width, height))

while True:
    ret, frame = cap.read()

    if not ret:
        break

    results = model.predict(frame, verbose=False)
    annotated_frame = results[0].plot()

    out.write(annotated_frame)

    cv2.imshow("YOLO Detection", annotated_frame)

    if cv2.waitKey(1) & 0xFF == ord('q'):
        break

cap.release()
out.release()
cv2.destroyAllWindows()