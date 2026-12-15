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

#include <tencentcloud/tcb/v20180608/model/CurveResource.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tcb::V20180608::Model;
using namespace std;

CurveResource::CurveResource() :
    m_resourceIDHasBeenSet(false),
    m_subresourceIDHasBeenSet(false)
{
}

CoreInternalOutcome CurveResource::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ResourceID") && !value["ResourceID"].IsNull())
    {
        if (!value["ResourceID"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CurveResource.ResourceID` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceID = string(value["ResourceID"].GetString());
        m_resourceIDHasBeenSet = true;
    }

    if (value.HasMember("SubresourceID") && !value["SubresourceID"].IsNull())
    {
        if (!value["SubresourceID"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CurveResource.SubresourceID` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subresourceID = string(value["SubresourceID"].GetString());
        m_subresourceIDHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CurveResource::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_resourceIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceID.c_str(), allocator).Move(), allocator);
    }

    if (m_subresourceIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubresourceID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_subresourceID.c_str(), allocator).Move(), allocator);
    }

}


string CurveResource::GetResourceID() const
{
    return m_resourceID;
}

void CurveResource::SetResourceID(const string& _resourceID)
{
    m_resourceID = _resourceID;
    m_resourceIDHasBeenSet = true;
}

bool CurveResource::ResourceIDHasBeenSet() const
{
    return m_resourceIDHasBeenSet;
}

string CurveResource::GetSubresourceID() const
{
    return m_subresourceID;
}

void CurveResource::SetSubresourceID(const string& _subresourceID)
{
    m_subresourceID = _subresourceID;
    m_subresourceIDHasBeenSet = true;
}

bool CurveResource::SubresourceIDHasBeenSet() const
{
    return m_subresourceIDHasBeenSet;
}

