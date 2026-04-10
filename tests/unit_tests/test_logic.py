import pytest
from src.backend.main import app
from httpx import AsyncClient

@pytest.mark.asyncio
async def test_health_check():
    """
    Example unit test for the FastAPI health check endpoint.
    """
    async with AsyncClient(app=app, base_url="http://test") as ac:
        response = await ac.get("/")
    assert response.status_code == 200
    assert response.json() == {"status": "online", "version": "1.0.0"}
