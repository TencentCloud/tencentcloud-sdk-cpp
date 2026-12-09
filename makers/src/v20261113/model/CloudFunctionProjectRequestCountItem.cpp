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

#include <tencentcloud/makers/v20261113/model/CloudFunctionProjectRequestCountItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

CloudFunctionProjectRequestCountItem::CloudFunctionProjectRequestCountItem() :
    m_projectIdHasBeenSet(false),
    m_requestCountHasBeenSet(false)
{
}

CoreInternalOutcome CloudFunctionProjectRequestCountItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ProjectId") && !value["ProjectId"].IsNull())
    {
        if (!value["ProjectId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionProjectRequestCountItem.ProjectId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_projectId = string(value["ProjectId"].GetString());
        m_projectIdHasBeenSet = true;
    }

    if (value.HasMember("RequestCount") && !value["RequestCount"].IsNull())
    {
        if (!value["RequestCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionProjectRequestCountItem.RequestCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_requestCount = value["RequestCount"].GetInt64();
        m_requestCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CloudFunctionProjectRequestCountItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_projectIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProjectId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_projectId.c_str(), allocator).Move(), allocator);
    }

    if (m_requestCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RequestCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_requestCount, allocator);
    }

}


string CloudFunctionProjectRequestCountItem::GetProjectId() const
{
    return m_projectId;
}

void CloudFunctionProjectRequestCountItem::SetProjectId(const string& _projectId)
{
    m_projectId = _projectId;
    m_projectIdHasBeenSet = true;
}

bool CloudFunctionProjectRequestCountItem::ProjectIdHasBeenSet() const
{
    return m_projectIdHasBeenSet;
}

int64_t CloudFunctionProjectRequestCountItem::GetRequestCount() const
{
    return m_requestCount;
}

void CloudFunctionProjectRequestCountItem::SetRequestCount(const int64_t& _requestCount)
{
    m_requestCount = _requestCount;
    m_requestCountHasBeenSet = true;
}

bool CloudFunctionProjectRequestCountItem::RequestCountHasBeenSet() const
{
    return m_requestCountHasBeenSet;
}

