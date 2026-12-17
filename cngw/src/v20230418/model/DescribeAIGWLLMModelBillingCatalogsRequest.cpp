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

#include <tencentcloud/cngw/v20230418/model/DescribeAIGWLLMModelBillingCatalogsRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

DescribeAIGWLLMModelBillingCatalogsRequest::DescribeAIGWLLMModelBillingCatalogsRequest() :
    m_gatewayIdHasBeenSet(false),
    m_providerHasBeenSet(false),
    m_sceneTypesHasBeenSet(false),
    m_catalogIdHasBeenSet(false),
    m_keywordHasBeenSet(false),
    m_limitHasBeenSet(false),
    m_offsetHasBeenSet(false)
{
}

string DescribeAIGWLLMModelBillingCatalogsRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_gatewayIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GatewayId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_gatewayId.c_str(), allocator).Move(), allocator);
    }

    if (m_providerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Provider";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_provider.c_str(), allocator).Move(), allocator);
    }

    if (m_sceneTypesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SceneTypes";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_sceneTypes.begin(); itr != m_sceneTypes.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_catalogIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CatalogId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_catalogId.c_str(), allocator).Move(), allocator);
    }

    if (m_keywordHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Keyword";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_keyword.c_str(), allocator).Move(), allocator);
    }

    if (m_limitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Limit";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_limit, allocator);
    }

    if (m_offsetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Offset";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_offset, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string DescribeAIGWLLMModelBillingCatalogsRequest::GetGatewayId() const
{
    return m_gatewayId;
}

void DescribeAIGWLLMModelBillingCatalogsRequest::SetGatewayId(const string& _gatewayId)
{
    m_gatewayId = _gatewayId;
    m_gatewayIdHasBeenSet = true;
}

bool DescribeAIGWLLMModelBillingCatalogsRequest::GatewayIdHasBeenSet() const
{
    return m_gatewayIdHasBeenSet;
}

string DescribeAIGWLLMModelBillingCatalogsRequest::GetProvider() const
{
    return m_provider;
}

void DescribeAIGWLLMModelBillingCatalogsRequest::SetProvider(const string& _provider)
{
    m_provider = _provider;
    m_providerHasBeenSet = true;
}

bool DescribeAIGWLLMModelBillingCatalogsRequest::ProviderHasBeenSet() const
{
    return m_providerHasBeenSet;
}

vector<string> DescribeAIGWLLMModelBillingCatalogsRequest::GetSceneTypes() const
{
    return m_sceneTypes;
}

void DescribeAIGWLLMModelBillingCatalogsRequest::SetSceneTypes(const vector<string>& _sceneTypes)
{
    m_sceneTypes = _sceneTypes;
    m_sceneTypesHasBeenSet = true;
}

bool DescribeAIGWLLMModelBillingCatalogsRequest::SceneTypesHasBeenSet() const
{
    return m_sceneTypesHasBeenSet;
}

string DescribeAIGWLLMModelBillingCatalogsRequest::GetCatalogId() const
{
    return m_catalogId;
}

void DescribeAIGWLLMModelBillingCatalogsRequest::SetCatalogId(const string& _catalogId)
{
    m_catalogId = _catalogId;
    m_catalogIdHasBeenSet = true;
}

bool DescribeAIGWLLMModelBillingCatalogsRequest::CatalogIdHasBeenSet() const
{
    return m_catalogIdHasBeenSet;
}

string DescribeAIGWLLMModelBillingCatalogsRequest::GetKeyword() const
{
    return m_keyword;
}

void DescribeAIGWLLMModelBillingCatalogsRequest::SetKeyword(const string& _keyword)
{
    m_keyword = _keyword;
    m_keywordHasBeenSet = true;
}

bool DescribeAIGWLLMModelBillingCatalogsRequest::KeywordHasBeenSet() const
{
    return m_keywordHasBeenSet;
}

uint64_t DescribeAIGWLLMModelBillingCatalogsRequest::GetLimit() const
{
    return m_limit;
}

void DescribeAIGWLLMModelBillingCatalogsRequest::SetLimit(const uint64_t& _limit)
{
    m_limit = _limit;
    m_limitHasBeenSet = true;
}

bool DescribeAIGWLLMModelBillingCatalogsRequest::LimitHasBeenSet() const
{
    return m_limitHasBeenSet;
}

uint64_t DescribeAIGWLLMModelBillingCatalogsRequest::GetOffset() const
{
    return m_offset;
}

void DescribeAIGWLLMModelBillingCatalogsRequest::SetOffset(const uint64_t& _offset)
{
    m_offset = _offset;
    m_offsetHasBeenSet = true;
}

bool DescribeAIGWLLMModelBillingCatalogsRequest::OffsetHasBeenSet() const
{
    return m_offsetHasBeenSet;
}


