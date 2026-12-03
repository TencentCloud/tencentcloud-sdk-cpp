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

#include <tencentcloud/tione/v20211111/model/DescribeLLMAPIConnectivityRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeLLMAPIConnectivityRequest::DescribeLLMAPIConnectivityRequest() :
    m_tiProjectIdHasBeenSet(false),
    m_thirdPartyAPIInfoHasBeenSet(false),
    m_inferParamHasBeenSet(false),
    m_modelNameHasBeenSet(false),
    m_supplierIdHasBeenSet(false),
    m_modelInfoIdHasBeenSet(false)
{
}

string DescribeLLMAPIConnectivityRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_tiProjectIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TiProjectId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_tiProjectId.c_str(), allocator).Move(), allocator);
    }

    if (m_thirdPartyAPIInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ThirdPartyAPIInfo";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_thirdPartyAPIInfo.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_inferParamHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InferParam";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_inferParam.c_str(), allocator).Move(), allocator);
    }

    if (m_modelNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_modelName.c_str(), allocator).Move(), allocator);
    }

    if (m_supplierIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SupplierId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_supplierId.c_str(), allocator).Move(), allocator);
    }

    if (m_modelInfoIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelInfoId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_modelInfoId.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string DescribeLLMAPIConnectivityRequest::GetTiProjectId() const
{
    return m_tiProjectId;
}

void DescribeLLMAPIConnectivityRequest::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool DescribeLLMAPIConnectivityRequest::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}

ThirdPartyAPIInfo DescribeLLMAPIConnectivityRequest::GetThirdPartyAPIInfo() const
{
    return m_thirdPartyAPIInfo;
}

void DescribeLLMAPIConnectivityRequest::SetThirdPartyAPIInfo(const ThirdPartyAPIInfo& _thirdPartyAPIInfo)
{
    m_thirdPartyAPIInfo = _thirdPartyAPIInfo;
    m_thirdPartyAPIInfoHasBeenSet = true;
}

bool DescribeLLMAPIConnectivityRequest::ThirdPartyAPIInfoHasBeenSet() const
{
    return m_thirdPartyAPIInfoHasBeenSet;
}

string DescribeLLMAPIConnectivityRequest::GetInferParam() const
{
    return m_inferParam;
}

void DescribeLLMAPIConnectivityRequest::SetInferParam(const string& _inferParam)
{
    m_inferParam = _inferParam;
    m_inferParamHasBeenSet = true;
}

bool DescribeLLMAPIConnectivityRequest::InferParamHasBeenSet() const
{
    return m_inferParamHasBeenSet;
}

string DescribeLLMAPIConnectivityRequest::GetModelName() const
{
    return m_modelName;
}

void DescribeLLMAPIConnectivityRequest::SetModelName(const string& _modelName)
{
    m_modelName = _modelName;
    m_modelNameHasBeenSet = true;
}

bool DescribeLLMAPIConnectivityRequest::ModelNameHasBeenSet() const
{
    return m_modelNameHasBeenSet;
}

string DescribeLLMAPIConnectivityRequest::GetSupplierId() const
{
    return m_supplierId;
}

void DescribeLLMAPIConnectivityRequest::SetSupplierId(const string& _supplierId)
{
    m_supplierId = _supplierId;
    m_supplierIdHasBeenSet = true;
}

bool DescribeLLMAPIConnectivityRequest::SupplierIdHasBeenSet() const
{
    return m_supplierIdHasBeenSet;
}

string DescribeLLMAPIConnectivityRequest::GetModelInfoId() const
{
    return m_modelInfoId;
}

void DescribeLLMAPIConnectivityRequest::SetModelInfoId(const string& _modelInfoId)
{
    m_modelInfoId = _modelInfoId;
    m_modelInfoIdHasBeenSet = true;
}

bool DescribeLLMAPIConnectivityRequest::ModelInfoIdHasBeenSet() const
{
    return m_modelInfoIdHasBeenSet;
}


