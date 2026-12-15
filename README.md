# Паскудос шинос · вариант 4
 
    cmake -S server -B server/build-local
    cmake --build server/build-local --config Debug
    ./server/build-local/Debug/app.exe
    cd client
    npm ci
    npm run dev

