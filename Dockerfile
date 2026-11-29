
FROM gcc:14

WORKDIR /app

COPY main.cpp .

RUN g++ main.cpp -o app

CMD ["./app"]
