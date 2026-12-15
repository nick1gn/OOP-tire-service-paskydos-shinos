# Паскудос шинос · вариант 4
Из корня проекта (CMake 3.20+, C++20, Node.js 26):
 
    cmake -S server -B server/build-local
    cmake --build server/build-local --config Debug
    ./server/build-local/Debug/app.exe
    cd client
    npm ci
    npm run dev

Для одноконфигурационного генератора путь к программе — server/build-local/app.
