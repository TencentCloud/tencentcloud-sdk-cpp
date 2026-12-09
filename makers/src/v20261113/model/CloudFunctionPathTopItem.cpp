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

#include <tencentcloud/makers/v20261113/model/CloudFunctionPathTopItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

CloudFunctionPathTopItem::CloudFunctionPathTopItem() :
    m_pathHasBeenSet(false),
    m_callsHasBeenSet(false)
{
}

CoreInternalOutcome CloudFunctionPathTopItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Path") && !value["Path"].IsNull())
    {
        if (!value["Path"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionPathTopItem.Path` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_path = string(value["Path"].GetString());
        m_pathHasBeenSet = true;
    }

    if (value.HasMember("Calls") && !value["Calls"].IsNull())
    {
        if (!value["Calls"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionPathTopItem.Calls` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_calls = value["Calls"].GetInt64();
        m_callsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CloudFunctionPathTopItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_pathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Path";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_path.c_str(), allocator).Move(), allocator);
    }

    if (m_callsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Calls";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_calls, allocator);
    }

}


string CloudFunctionPathTopItem::GetPath() const
{
    return m_path;
}

void CloudFunctionPathTopItem::SetPath(const string& _path)
{
    m_path = _path;
    m_pathHasBeenSet = true;
}

bool CloudFunctionPathTopItem::PathHasBeenSet() const
{
    return m_pathHasBeenSet;
}

int64_t CloudFunctionPathTopItem::GetCalls() const
{
    return m_calls;
}

void CloudFunctionPathTopItem::SetCalls(const int64_t& _calls)
{
    m_calls = _calls;
    m_callsHasBeenSet = true;
}

bool CloudFunctionPathTopItem::CallsHasBeenSet() const
{
    return m_callsHasBeenSet;
}

