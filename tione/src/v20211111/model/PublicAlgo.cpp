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

#include <tencentcloud/tione/v20211111/model/PublicAlgo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

PublicAlgo::PublicAlgo() :
    m_groupNameHasBeenSet(false),
    m_publicAlgoVersionIdHasBeenSet(false),
    m_versionHasBeenSet(false),
    m_publicAlgoGroupIdHasBeenSet(false)
{
}

CoreInternalOutcome PublicAlgo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("GroupName") && !value["GroupName"].IsNull())
    {
        if (!value["GroupName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PublicAlgo.GroupName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_groupName = string(value["GroupName"].GetString());
        m_groupNameHasBeenSet = true;
    }

    if (value.HasMember("PublicAlgoVersionId") && !value["PublicAlgoVersionId"].IsNull())
    {
        if (!value["PublicAlgoVersionId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PublicAlgo.PublicAlgoVersionId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_publicAlgoVersionId = string(value["PublicAlgoVersionId"].GetString());
        m_publicAlgoVersionIdHasBeenSet = true;
    }

    if (value.HasMember("Version") && !value["Version"].IsNull())
    {
        if (!value["Version"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PublicAlgo.Version` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_version = string(value["Version"].GetString());
        m_versionHasBeenSet = true;
    }

    if (value.HasMember("PublicAlgoGroupId") && !value["PublicAlgoGroupId"].IsNull())
    {
        if (!value["PublicAlgoGroupId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PublicAlgo.PublicAlgoGroupId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_publicAlgoGroupId = string(value["PublicAlgoGroupId"].GetString());
        m_publicAlgoGroupIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void PublicAlgo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_groupNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GroupName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_groupName.c_str(), allocator).Move(), allocator);
    }

    if (m_publicAlgoVersionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PublicAlgoVersionId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_publicAlgoVersionId.c_str(), allocator).Move(), allocator);
    }

    if (m_versionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Version";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_version.c_str(), allocator).Move(), allocator);
    }

    if (m_publicAlgoGroupIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PublicAlgoGroupId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_publicAlgoGroupId.c_str(), allocator).Move(), allocator);
    }

}


string PublicAlgo::GetGroupName() const
{
    return m_groupName;
}

void PublicAlgo::SetGroupName(const string& _groupName)
{
    m_groupName = _groupName;
    m_groupNameHasBeenSet = true;
}

bool PublicAlgo::GroupNameHasBeenSet() const
{
    return m_groupNameHasBeenSet;
}

string PublicAlgo::GetPublicAlgoVersionId() const
{
    return m_publicAlgoVersionId;
}

void PublicAlgo::SetPublicAlgoVersionId(const string& _publicAlgoVersionId)
{
    m_publicAlgoVersionId = _publicAlgoVersionId;
    m_publicAlgoVersionIdHasBeenSet = true;
}

bool PublicAlgo::PublicAlgoVersionIdHasBeenSet() const
{
    return m_publicAlgoVersionIdHasBeenSet;
}

string PublicAlgo::GetVersion() const
{
    return m_version;
}

void PublicAlgo::SetVersion(const string& _version)
{
    m_version = _version;
    m_versionHasBeenSet = true;
}

bool PublicAlgo::VersionHasBeenSet() const
{
    return m_versionHasBeenSet;
}

string PublicAlgo::GetPublicAlgoGroupId() const
{
    return m_publicAlgoGroupId;
}

void PublicAlgo::SetPublicAlgoGroupId(const string& _publicAlgoGroupId)
{
    m_publicAlgoGroupId = _publicAlgoGroupId;
    m_publicAlgoGroupIdHasBeenSet = true;
}

bool PublicAlgo::PublicAlgoGroupIdHasBeenSet() const
{
    return m_publicAlgoGroupIdHasBeenSet;
}

