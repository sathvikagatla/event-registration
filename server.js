const express = require("express");
const app = express();

app.use(express.json());
app.use(express.static("public"));

const registrations = [];

app.post("/register", (req, res) => {

    const registration = req.body;

    registrations.push(registration);

    console.log("\nNew Registration");
    console.log(registration);

    res.json({
        success: true,
        message: "Registration Successful "
    });
});

app.get("/registrations", (req, res) => {
    res.json(registrations);
});

const PORT = 3000;

app.listen(PORT, () => {
    console.log(`Server running at http://localhost:${PORT}`);
});