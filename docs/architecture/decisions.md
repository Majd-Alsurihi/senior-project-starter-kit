# Architecture Decision Records (ADR)

## ADR 001: Selection of Database (PostgreSQL vs MongoDB)
- **Status:** Accepted
- **Context:** We need to store structured user data and relational sensor logs.
- **Decision:** Use **PostgreSQL**.
- **Rationale:** The relational nature of students, courses, and attendance records fits a SQL schema better than a document-based one. ACIDS compliance is required for grading integrity.
- **Consequences:** We must manage schema migrations (Alembic).

## ADR 002: Communication Protocol (HTTP vs MQTT)
- **Status:** Accepted
- **Context:** Hardware nodes have limited power and intermittent connectivity.
- **Decision:** **MQTT**.
- **Rationale:** MQTT is more lightweight than HTTP and handles "Last Will and Testament" to detect when a hardware node goes offline.
