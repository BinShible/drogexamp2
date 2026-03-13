#include <drogon/drogon.h>
using namespace drogon;

int main()
{
    app().registerHandler("/hello",
        [](const HttpRequestPtr& req,std::function<void (const HttpResponsePtr &)> &&callback)
        {
            auto resp = HttpResponse::newHttpResponse();
             resp->setBody("Hello Debug");
            callback(resp);
        });

    app().addListener("0.0.0.0", 8080);
    app().run();
}