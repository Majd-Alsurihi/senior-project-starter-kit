# System Design Specification

## 1. High-Level Architecture
This project follows a **Microservices-lite** approach to ensure the AI and Embedded components can scale independently of the web dashboard.

### Component Diagram
1. **Edge Layer (Embedded):** Collects data via sensors, performs local filtering.
2. **Communication Layer:** MQTT protocol for low-latency hardware-to-cloud sync.
3. **Application Layer (Backend):** Handles business logic, authentication, and AI model orchestration.
4. **Presentation Layer (Frontend):** Real-time data visualization.

## 2. Data Flow
1. Sensor triggers -> ESP32 processes -> Publishes to `sensors/data` MQTT topic.
2. FastAPI Backend subscribes -> Validates data -> Stores in PostgreSQL.
3. Frontend polls API (or uses WebSockets) -> Updates UI.

## 3. Security Considerations
- **JWT Authentication:** All API endpoints are protected.
- **Hardware Auth:** Each ESP32 has a unique Hardware ID stored in encrypted NVS.
