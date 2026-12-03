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

#include <tencentcloud/tione/v20211111/model/DescribeAggregatedMetricsFilesCredentialResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeAggregatedMetricsFilesCredentialResponse::DescribeAggregatedMetricsFilesCredentialResponse() :
    m_tempFolderHasBeenSet(false),
    m_tempBucketHasBeenSet(false),
    m_tempCosCredentialHasBeenSet(false)
{
}

CoreInternalOutcome DescribeAggregatedMetricsFilesCredentialResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("TempFolder") && !rsp["TempFolder"].IsNull())
    {
        if (!rsp["TempFolder"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TempFolder` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tempFolder = string(rsp["TempFolder"].GetString());
        m_tempFolderHasBeenSet = true;
    }

    if (rsp.HasMember("TempBucket") && !rsp["TempBucket"].IsNull())
    {
        if (!rsp["TempBucket"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TempBucket` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tempBucket = string(rsp["TempBucket"].GetString());
        m_tempBucketHasBeenSet = true;
    }

    if (rsp.HasMember("TempCosCredential") && !rsp["TempCosCredential"].IsNull())
    {
        if (!rsp["TempCosCredential"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `TempCosCredential` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_tempCosCredential.Deserialize(rsp["TempCosCredential"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_tempCosCredentialHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeAggregatedMetricsFilesCredentialResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_tempFolderHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TempFolder";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tempFolder.c_str(), allocator).Move(), allocator);
    }

    if (m_tempBucketHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TempBucket";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tempBucket.c_str(), allocator).Move(), allocator);
    }

    if (m_tempCosCredentialHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TempCosCredential";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_tempCosCredential.ToJsonObject(value[key.c_str()], allocator);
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


string DescribeAggregatedMetricsFilesCredentialResponse::GetTempFolder() const
{
    return m_tempFolder;
}

bool DescribeAggregatedMetricsFilesCredentialResponse::TempFolderHasBeenSet() const
{
    return m_tempFolderHasBeenSet;
}

string DescribeAggregatedMetricsFilesCredentialResponse::GetTempBucket() const
{
    return m_tempBucket;
}

bool DescribeAggregatedMetricsFilesCredentialResponse::TempBucketHasBeenSet() const
{
    return m_tempBucketHasBeenSet;
}

EvaluationCOSCredential DescribeAggregatedMetricsFilesCredentialResponse::GetTempCosCredential() const
{
    return m_tempCosCredential;
}

bool DescribeAggregatedMetricsFilesCredentialResponse::TempCosCredentialHasBeenSet() const
{
    return m_tempCosCredentialHasBeenSet;
}


