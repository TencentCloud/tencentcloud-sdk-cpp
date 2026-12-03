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

#include <tencentcloud/tione/v20211111/model/DescribeEvaluationPathNameRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeEvaluationPathNameRequest::DescribeEvaluationPathNameRequest() :
    m_tiProjectIdHasBeenSet(false),
    m_materialTypeHasBeenSet(false),
    m_cFSConfigHasBeenSet(false)
{
}

string DescribeEvaluationPathNameRequest::ToJsonString() const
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

    if (m_materialTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaterialType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_materialType.c_str(), allocator).Move(), allocator);
    }

    if (m_cFSConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CFSConfig";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_cFSConfig.ToJsonObject(d[key.c_str()], allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string DescribeEvaluationPathNameRequest::GetTiProjectId() const
{
    return m_tiProjectId;
}

void DescribeEvaluationPathNameRequest::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool DescribeEvaluationPathNameRequest::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}

string DescribeEvaluationPathNameRequest::GetMaterialType() const
{
    return m_materialType;
}

void DescribeEvaluationPathNameRequest::SetMaterialType(const string& _materialType)
{
    m_materialType = _materialType;
    m_materialTypeHasBeenSet = true;
}

bool DescribeEvaluationPathNameRequest::MaterialTypeHasBeenSet() const
{
    return m_materialTypeHasBeenSet;
}

SimpleCFSConfig DescribeEvaluationPathNameRequest::GetCFSConfig() const
{
    return m_cFSConfig;
}

void DescribeEvaluationPathNameRequest::SetCFSConfig(const SimpleCFSConfig& _cFSConfig)
{
    m_cFSConfig = _cFSConfig;
    m_cFSConfigHasBeenSet = true;
}

bool DescribeEvaluationPathNameRequest::CFSConfigHasBeenSet() const
{
    return m_cFSConfigHasBeenSet;
}


