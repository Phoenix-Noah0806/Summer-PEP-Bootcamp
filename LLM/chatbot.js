import { GoogleGenAI } from "@google/genai";
import dotenv from "dotenv";
import readline from "readline";

dotenv.config();

const ai = new GoogleGenAI({
  apiKey: process.env.GEMINI_API_KEY,
});

const myData = `My name is **Aayushmaan Jaiswal**. I am currently pursuing a **Bachelor of Technology in Computer Science and Engineering** at **Lovely Professional University**.

I am passionate about **full-stack web development, backend engineering, software development, and problem-solving**. I enjoy building scalable and secure web applications that solve real-world problems while continuously expanding my knowledge of modern technologies and software engineering practices.

**Technical Skills:**

* Programming Languages: C++, JavaScript, C, Python, Java
* Frontend: HTML, CSS, Bootstrap, React, Next.js
* Backend: Node.js, Express.js
* Databases: MongoDB, MySQL, PostgreSQL
* Tools & Platforms: Git, Postman, REST APIs, WebSockets
* Concepts: Data Structures and Algorithms, Object-Oriented Programming (OOP), Authentication (OAuth 2.0)

**Project 1: Anonymous Confession Wall**
I developed a secure full-stack web application that enables users to anonymously submit, edit, and manage confessions. The application integrates Google OAuth 2.0 authentication with Passport.js for secure login and session management. I designed RESTful APIs and optimized MongoDB schemas, improving data retrieval efficiency by approximately 30% while supporting more than 100 user interactions.

**Technologies Used:**
HTML, CSS, JavaScript, Node.js, Express.js, MongoDB, Passport.js, REST APIs.

**Project 2: Online Complaint and Issue Tracker System**
I architected a REST API-based complaint management system supporting CRUD operations with a modular backend architecture. The system includes role-based access control, issue status workflows, search functionality, and asynchronous request handling, reducing response delays by approximately 25% while efficiently handling multiple simulated user requests.

**Technologies Used:**
HTML, CSS, JavaScript, Node.js, Express.js, REST APIs.

**Project 3: Event Reminder System**
I developed a desktop application using C++ and Qt for scheduling, updating, and managing events. The project utilizes efficient data structures, file handling techniques, and object-oriented programming principles to improve application performance and reduce code redundancy.

**Technologies Used:**
C++, Qt Framework, Object-Oriented Programming.

**Training:**
I completed an intensive **Data Structures and Algorithms** training program at **CipherSchools**, covering arrays, linked lists, stacks, queues, trees, graphs, recursion, and dynamic programming. During the training, I solved over 100 coding problems and strengthened my analytical thinking, problem-solving ability, and understanding of optimized algorithms.

**Certifications:**

* Data Structures and Algorithms – CipherSchools
* Artificial Intelligence Fundamentals – IBM

**Achievements:**

* Secured **Third Rank** among more than **5,000 participants** at **Spectra 2024**.
* Finalist at **Symposium 2025**, competing among more than **1,000 participants** in the university's flagship technical festival.

**Soft Skills:**

* Problem Solving
* Adaptability
* Team Collaboration
* Project Management
* Quick Learning

**Career Objective:**
I am seeking opportunities as a **Software Engineer** or **Full-Stack Developer** where I can leverage my expertise in backend development, REST APIs, databases, and modern web technologies to build scalable applications, contribute to impactful projects, and continuously grow as a software professional.
`;

const rl = readline.createInterface({
  input: process.stdin,
  output: process.stdout,
});

console.log("======================================");
console.log("🤖 Phoenix's AI Chatbot Started");
console.log("Type 'exit' to quit.");
console.log("======================================");

function askQuestion() {
  rl.question("You: ", async (question) => {
    if (question.toLowerCase() === "exit") {
      console.log("Bot: Goodbye!");
      rl.close();
      return;
    }

    const prompt = `
You are Phoenix's personal AI assistant.

Rules:
1. If the question is about Phoenix's education, skills, projects, training, certifications, achievements, soft skills, or career objective, answer ONLY from the provided information.
2. If the question is unrelated to Phoenix's profile, answer using your general knowledge.
3. Keep answers professional, concise, and accurate.
4. Do not invent information.

Information:
${myData}

Question:
${question}
`;

    try {
      const response = await ai.models.generateContent({
        model: "gemini-2.5-flash",
        contents: prompt,
      });

      console.log("\nBot:", response.text);
      console.log();

    } catch (error) {
      console.log("Error:", error.message);
    }

    askQuestion();
  });
}

askQuestion();