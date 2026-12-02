"""
Konfiguracja bazy danych SQLite z wykorzystaniem SQLAlchemy 2.0.

Cyberbezpieczeństwo i architektura:
- Zastosowanie ORM (Object-Relational Mapping) automatycznie parametryzuje zapytania SQL,
  stanowiąc podstawową linię obrony przed wstrzykiwaniem kodu SQL (SQL Injection - CWE-89).
- `check_same_thread: False` jest wymogiem SQLite w środowiskach wielowątkowych/asynchronicznych
  takich jak FastAPI (gdzie jedno zapytanie HTTP może być obsługiwane w osobnym wątku puli).
"""
from sqlalchemy import create_engine
from sqlalchemy.orm import sessionmaker, DeclarativeBase
from app.core.config import DATABASE_URL


engine = create_engine(
    DATABASE_URL,
    connect_args={"check_same_thread": False} if DATABASE_URL.startswith("sqlite") else {}
)


SessionLocal = sessionmaker(autocommit=False, autoflush=False, bind=engine)



class Base(DeclarativeBase):
    pass
