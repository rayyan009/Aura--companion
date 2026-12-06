import { useEffect, useState } from 'react';
import axios from 'axios';

function App() {
  const [health, setHealth] = useState<string>('Checking...');

  useEffect(() => {
    axios.get('/api/health')
      .then(response => {
        setHealth(JSON.stringify(response.data));
      })
      .catch(error => {
        setHealth(`Unavailable: ${error.message}`);
      });
  }, []);

  return (
    <main className="app-shell">
      <h1>Aura AI - Frontend</h1>
      <section className="health-card">
        <h2>Backend Health:</h2>
        <p>{health}</p>
      </section>
    </main>
  );
}

export default App;
