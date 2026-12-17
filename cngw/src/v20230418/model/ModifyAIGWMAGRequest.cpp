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

#include <tencentcloud/cngw/v20230418/model/ModifyAIGWMAGRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

ModifyAIGWMAGRequest::ModifyAIGWMAGRequest() :
    m_gatewayIdHasBeenSet(false),
    m_magIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_modelNamesHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_allowedModelsHasBeenSet(false)
{
}

string ModifyAIGWMAGRequest::ToJsonString() const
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

    if (m_magIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MagId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_magId.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_modelNamesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelNames";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_modelNames.begin(); itr != m_modelNames.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_allowedModelsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AllowedModels";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_allowedModels.begin(); itr != m_allowedModels.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string ModifyAIGWMAGRequest::GetGatewayId() const
{
    return m_gatewayId;
}

void ModifyAIGWMAGRequest::SetGatewayId(const string& _gatewayId)
{
    m_gatewayId = _gatewayId;
    m_gatewayIdHasBeenSet = true;
}

bool ModifyAIGWMAGRequest::GatewayIdHasBeenSet() const
{
    return m_gatewayIdHasBeenSet;
}

string ModifyAIGWMAGRequest::GetMagId() const
{
    return m_magId;
}

void ModifyAIGWMAGRequest::SetMagId(const string& _magId)
{
    m_magId = _magId;
    m_magIdHasBeenSet = true;
}

bool ModifyAIGWMAGRequest::MagIdHasBeenSet() const
{
    return m_magIdHasBeenSet;
}

string ModifyAIGWMAGRequest::GetName() const
{
    return m_name;
}

void ModifyAIGWMAGRequest::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool ModifyAIGWMAGRequest::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

vector<string> ModifyAIGWMAGRequest::GetModelNames() const
{
    return m_modelNames;
}

void ModifyAIGWMAGRequest::SetModelNames(const vector<string>& _modelNames)
{
    m_modelNames = _modelNames;
    m_modelNamesHasBeenSet = true;
}

bool ModifyAIGWMAGRequest::ModelNamesHasBeenSet() const
{
    return m_modelNamesHasBeenSet;
}

string ModifyAIGWMAGRequest::GetDescription() const
{
    return m_description;
}

void ModifyAIGWMAGRequest::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool ModifyAIGWMAGRequest::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

vector<AIGWAllowedModel> ModifyAIGWMAGRequest::GetAllowedModels() const
{
    return m_allowedModels;
}

void ModifyAIGWMAGRequest::SetAllowedModels(const vector<AIGWAllowedModel>& _allowedModels)
{
    m_allowedModels = _allowedModels;
    m_allowedModelsHasBeenSet = true;
}

bool ModifyAIGWMAGRequest::AllowedModelsHasBeenSet() const
{
    return m_allowedModelsHasBeenSet;
}


