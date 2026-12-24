/**
 * Kanchi Sodani — Local Java HTTP Server for index.html
 * Compile: javac KanchiBirthdayServer.java
 * Run:     java KanchiBirthdayServer
 * Open:    http://localhost:8080
 *
 * Place this file in the same folder as 'index.html' to host the full
 * interactive birthday website locally using Java!
 */
import com.sun.net.httpserver.HttpServer;
import com.sun.net.httpserver.HttpHandler;
import com.sun.net.httpserver.HttpExchange;
import java.io.IOException;
import java.io.OutputStream;
import java.net.InetSocketAddress;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.Paths;

public class KanchiBirthdayServer {
    public static void main(String[] args) throws IOException {
        int port = 8080;
        HttpServer server = HttpServer.create(new InetSocketAddress(port), 0);

        server.createContext("/", new HttpHandler() {
            @Override
            public void handle(HttpExchange exchange) throws IOException {
                Path filePath = Paths.get("index.html");
                if (Files.exists(filePath)) {
                    byte[] response = Files.readAllBytes(filePath);
                    exchange.getResponseHeaders().set("Content-Type", "text/html; charset=UTF-8");
                    exchange.sendResponseHeaders(200, response.length);
                    try (OutputStream os = exchange.getResponseBody()) {
                        os.write(response);
                    }
                } else {
                    String msg = "index.html not found in the current directory.";
                    exchange.sendResponseHeaders(404, msg.length());
                    try (OutputStream os = exchange.getResponseBody()) {
                        os.write(msg.getBytes());
                    }
                }
            }
        });

        server.setExecutor(null);
        server.start();
        System.out.println("======================================================");
        System.out.println("  Kanchi Sodani Birthday Website is live!");
        System.out.println("  Open in browser: http://localhost:" + port);
        System.out.println("======================================================");
    }
}