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

#include <tencentcloud/trocket/v20230308/model/ResourcePermVo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Trocket::V20230308::Model;
using namespace std;

ResourcePermVo::ResourcePermVo() :
    m_permReadHasBeenSet(false),
    m_permWriteHasBeenSet(false)
{
}

CoreInternalOutcome ResourcePermVo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("PermRead") && !value["PermRead"].IsNull())
    {
        if (!value["PermRead"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ResourcePermVo.PermRead` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_permRead = value["PermRead"].GetBool();
        m_permReadHasBeenSet = true;
    }

    if (value.HasMember("PermWrite") && !value["PermWrite"].IsNull())
    {
        if (!value["PermWrite"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ResourcePermVo.PermWrite` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_permWrite = value["PermWrite"].GetBool();
        m_permWriteHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ResourcePermVo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_permReadHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PermRead";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_permRead, allocator);
    }

    if (m_permWriteHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PermWrite";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_permWrite, allocator);
    }

}


bool ResourcePermVo::GetPermRead() const
{
    return m_permRead;
}

void ResourcePermVo::SetPermRead(const bool& _permRead)
{
    m_permRead = _permRead;
    m_permReadHasBeenSet = true;
}

bool ResourcePermVo::PermReadHasBeenSet() const
{
    return m_permReadHasBeenSet;
}

bool ResourcePermVo::GetPermWrite() const
{
    return m_permWrite;
}

void ResourcePermVo::SetPermWrite(const bool& _permWrite)
{
    m_permWrite = _permWrite;
    m_permWriteHasBeenSet = true;
}

bool ResourcePermVo::PermWriteHasBeenSet() const
{
    return m_permWriteHasBeenSet;
}

