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

#include <tencentcloud/tione/v20211111/model/CreateEvaluationModelInfoResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

CreateEvaluationModelInfoResponse::CreateEvaluationModelInfoResponse() :
    m_supplierIdHasBeenSet(false),
    m_modelInfoIdsHasBeenSet(false)
{
}

CoreInternalOutcome CreateEvaluationModelInfoResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("SupplierId") && !rsp["SupplierId"].IsNull())
    {
        if (!rsp["SupplierId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SupplierId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_supplierId = string(rsp["SupplierId"].GetString());
        m_supplierIdHasBeenSet = true;
    }

    if (rsp.HasMember("ModelInfoIds") && !rsp["ModelInfoIds"].IsNull())
    {
        if (!rsp["ModelInfoIds"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ModelInfoIds` is not array type"));

        const rapidjson::Value &tmpValue = rsp["ModelInfoIds"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_modelInfoIds.push_back((*itr).GetString());
        }
        m_modelInfoIdsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string CreateEvaluationModelInfoResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_supplierIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SupplierId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_supplierId.c_str(), allocator).Move(), allocator);
    }

    if (m_modelInfoIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelInfoIds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_modelInfoIds.begin(); itr != m_modelInfoIds.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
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


string CreateEvaluationModelInfoResponse::GetSupplierId() const
{
    return m_supplierId;
}

bool CreateEvaluationModelInfoResponse::SupplierIdHasBeenSet() const
{
    return m_supplierIdHasBeenSet;
}

vector<string> CreateEvaluationModelInfoResponse::GetModelInfoIds() const
{
    return m_modelInfoIds;
}

bool CreateEvaluationModelInfoResponse::ModelInfoIdsHasBeenSet() const
{
    return m_modelInfoIdsHasBeenSet;
}


