/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <tencentcloud/makers/v20261113/model/CreateEventSubscriptionsResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

CreateEventSubscriptionsResponse::CreateEventSubscriptionsResponse() :
    m_subscriptionIdHasBeenSet(false),
    m_webhookTokenHasBeenSet(false)
{
}

CoreInternalOutcome CreateEventSubscriptionsResponse::Deserialize(const string &payload)
{
    rapidjson::Document d;
    d.Parse(payload.c_str());
    if (d.HasParseError() || !d.IsObject())
    {
        return CoreInternalOutcome(Core::Error("response not json format"));
    }
    if (!d.HasMember("Response") || !d["Response"].IsObject())
    {
        return CoreInternalOutcome(Core::Error("response `Response` is null or not object"));
    }
    rapidjson::Value &rsp = d["Response"];
    if (!rsp.HasMember("RequestId") || !rsp["RequestId"].IsString())
    {
        return CoreInternalOutcome(Core::Error("response `Response.RequestId` is null or not string"));
    }
    string requestId(rsp["RequestId"].GetString());
    SetRequestId(requestId);

    if (rsp.HasMember("Error"))
    {
        if (!rsp["Error"].IsObject() ||
            !rsp["Error"].HasMember("Code") || !rsp["Error"]["Code"].IsString() ||
            !rsp["Error"].HasMember("Message") || !rsp["Error"]["Message"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Response.Error` format error").SetRequestId(requestId));
        }
        string errorCode(rsp["Error"]["Code"].GetString());
        string errorMsg(rsp["Error"]["Message"].GetString());
        return CoreInternalOutcome(Core::Error(errorCode, errorMsg).SetRequestId(requestId));
    }


    if (rsp.HasMember("SubscriptionId") && !rsp["SubscriptionId"].IsNull())
    {
        if (!rsp["SubscriptionId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubscriptionId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subscriptionId = string(rsp["SubscriptionId"].GetString());
        m_subscriptionIdHasBeenSet = true;
    }

    if (rsp.HasMember("WebhookToken") && !rsp["WebhookToken"].IsNull())
    {
        if (!rsp["WebhookToken"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `WebhookToken` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_webhookToken = string(rsp["WebhookToken"].GetString());
        m_webhookTokenHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string CreateEventSubscriptionsResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_subscriptionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubscriptionId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_subscriptionId.c_str(), allocator).Move(), allocator);
    }

    if (m_webhookTokenHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WebhookToken";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_webhookToken.c_str(), allocator).Move(), allocator);
    }

    rapidjson::Value iKey(rapidjson::kStringType);
    string key = "RequestId";
    iKey.SetString(key.c_str(), allocator);
    value.AddMember(iKey, rapidjson::Value().SetString(GetRequestId().c_str(), allocator), allocator);

    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    value.Accept(writer);
    return buffer.GetString();
}


string CreateEventSubscriptionsResponse::GetSubscriptionId() const
{
    return m_subscriptionId;
}

bool CreateEventSubscriptionsResponse::SubscriptionIdHasBeenSet() const
{
    return m_subscriptionIdHasBeenSet;
}

string CreateEventSubscriptionsResponse::GetWebhookToken() const
{
    return m_webhookToken;
}

bool CreateEventSubscriptionsResponse::WebhookTokenHasBeenSet() const
{
    return m_webhookTokenHasBeenSet;
}


