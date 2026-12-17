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

#include <tencentcloud/databuddy/v20260715/model/CreateComputeRsp.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

CreateComputeRsp::CreateComputeRsp() :
    m_resourceIdHasBeenSet(false),
    m_computeResourceIdHasBeenSet(false)
{
}

CoreInternalOutcome CreateComputeRsp::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ResourceId") && !value["ResourceId"].IsNull())
    {
        if (!value["ResourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateComputeRsp.ResourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceId = string(value["ResourceId"].GetString());
        m_resourceIdHasBeenSet = true;
    }

    if (value.HasMember("ComputeResourceId") && !value["ComputeResourceId"].IsNull())
    {
        if (!value["ComputeResourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateComputeRsp.ComputeResourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_computeResourceId = string(value["ComputeResourceId"].GetString());
        m_computeResourceIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CreateComputeRsp::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_resourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceId.c_str(), allocator).Move(), allocator);
    }

    if (m_computeResourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ComputeResourceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_computeResourceId.c_str(), allocator).Move(), allocator);
    }

}


string CreateComputeRsp::GetResourceId() const
{
    return m_resourceId;
}

void CreateComputeRsp::SetResourceId(const string& _resourceId)
{
    m_resourceId = _resourceId;
    m_resourceIdHasBeenSet = true;
}

bool CreateComputeRsp::ResourceIdHasBeenSet() const
{
    return m_resourceIdHasBeenSet;
}

string CreateComputeRsp::GetComputeResourceId() const
{
    return m_computeResourceId;
}

void CreateComputeRsp::SetComputeResourceId(const string& _computeResourceId)
{
    m_computeResourceId = _computeResourceId;
    m_computeResourceIdHasBeenSet = true;
}

bool CreateComputeRsp::ComputeResourceIdHasBeenSet() const
{
    return m_computeResourceIdHasBeenSet;
}

