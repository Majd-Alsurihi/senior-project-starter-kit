"""
Main entry point for the Backend API.
Educational Tip: Use FastAPI for automatic Swagger documentation.
"""
from fastapi import FastAPI

app = FastAPI(title="Senior Project API")

@app.get("/")
async def health_check():
    """
    Returns the status of the API. 
    Use this for CI/CD health checks.
    """
    return {"status": "online", "version": "1.0.0"}

@app.get("/api/data")
async def get_sample_data():
    return {"message": "Hello from the backend!"}

if __name__ == "__main__":
    import uvicorn
    uvicorn.run(app, host="0.0.0.0", port=8000)
