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

#include <tencentcloud/ags/v20250920/model/CosSpec.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Ags::V20250920::Model;
using namespace std;

CosSpec::CosSpec() :
    m_endpointHasBeenSet(false),
    m_bucketNameHasBeenSet(false),
    m_bucketPathPatternHasBeenSet(false)
{
}

CoreInternalOutcome CosSpec::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Endpoint") && !value["Endpoint"].IsNull())
    {
        if (!value["Endpoint"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CosSpec.Endpoint` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endpoint = string(value["Endpoint"].GetString());
        m_endpointHasBeenSet = true;
    }

    if (value.HasMember("BucketName") && !value["BucketName"].IsNull())
    {
        if (!value["BucketName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CosSpec.BucketName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_bucketName = string(value["BucketName"].GetString());
        m_bucketNameHasBeenSet = true;
    }

    if (value.HasMember("BucketPathPattern") && !value["BucketPathPattern"].IsNull())
    {
        if (!value["BucketPathPattern"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CosSpec.BucketPathPattern` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_bucketPathPattern = string(value["BucketPathPattern"].GetString());
        m_bucketPathPatternHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CosSpec::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_endpointHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Endpoint";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_endpoint.c_str(), allocator).Move(), allocator);
    }

    if (m_bucketNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BucketName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_bucketName.c_str(), allocator).Move(), allocator);
    }

    if (m_bucketPathPatternHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BucketPathPattern";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_bucketPathPattern.c_str(), allocator).Move(), allocator);
    }

}


string CosSpec::GetEndpoint() const
{
    return m_endpoint;
}

void CosSpec::SetEndpoint(const string& _endpoint)
{
    m_endpoint = _endpoint;
    m_endpointHasBeenSet = true;
}

bool CosSpec::EndpointHasBeenSet() const
{
    return m_endpointHasBeenSet;
}

string CosSpec::GetBucketName() const
{
    return m_bucketName;
}

void CosSpec::SetBucketName(const string& _bucketName)
{
    m_bucketName = _bucketName;
    m_bucketNameHasBeenSet = true;
}

bool CosSpec::BucketNameHasBeenSet() const
{
    return m_bucketNameHasBeenSet;
}

string CosSpec::GetBucketPathPattern() const
{
    return m_bucketPathPattern;
}

void CosSpec::SetBucketPathPattern(const string& _bucketPathPattern)
{
    m_bucketPathPattern = _bucketPathPattern;
    m_bucketPathPatternHasBeenSet = true;
}

bool CosSpec::BucketPathPatternHasBeenSet() const
{
    return m_bucketPathPatternHasBeenSet;
}

