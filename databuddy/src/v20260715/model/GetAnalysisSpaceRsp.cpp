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

#include <tencentcloud/databuddy/v20260715/model/GetAnalysisSpaceRsp.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

GetAnalysisSpaceRsp::GetAnalysisSpaceRsp() :
    m_analysisSpaceIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_createUserUinHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_updateUserUinHasBeenSet(false),
    m_modifyTimeHasBeenSet(false),
    m_exampleQuestionsHasBeenSet(false),
    m_permissionInfoHasBeenSet(false),
    m_kbIdHasBeenSet(false),
    m_spaceTypeHasBeenSet(false),
    m_computeResourceIdHasBeenSet(false),
    m_clusterTypeHasBeenSet(false),
    m_homepageImageHasBeenSet(false),
    m_welcomeMessageHasBeenSet(false),
    m_showSqlHasBeenSet(false),
    m_ownerNameHasBeenSet(false),
    m_avatarHasBeenSet(false),
    m_healthHasBeenSet(false),
    m_prepareStatusHasBeenSet(false),
    m_prepareErrorHasBeenSet(false),
    m_reportStyleHasBeenSet(false)
{
}

CoreInternalOutcome GetAnalysisSpaceRsp::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AnalysisSpaceId") && !value["AnalysisSpaceId"].IsNull())
    {
        if (!value["AnalysisSpaceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.AnalysisSpaceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_analysisSpaceId = string(value["AnalysisSpaceId"].GetString());
        m_analysisSpaceIdHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("CreateUserUin") && !value["CreateUserUin"].IsNull())
    {
        if (!value["CreateUserUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.CreateUserUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createUserUin = string(value["CreateUserUin"].GetString());
        m_createUserUinHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("UpdateUserUin") && !value["UpdateUserUin"].IsNull())
    {
        if (!value["UpdateUserUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.UpdateUserUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateUserUin = string(value["UpdateUserUin"].GetString());
        m_updateUserUinHasBeenSet = true;
    }

    if (value.HasMember("ModifyTime") && !value["ModifyTime"].IsNull())
    {
        if (!value["ModifyTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.ModifyTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modifyTime = string(value["ModifyTime"].GetString());
        m_modifyTimeHasBeenSet = true;
    }

    if (value.HasMember("ExampleQuestions") && !value["ExampleQuestions"].IsNull())
    {
        if (!value["ExampleQuestions"].IsArray())
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.ExampleQuestions` is not array type"));

        const rapidjson::Value &tmpValue = value["ExampleQuestions"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_exampleQuestions.push_back((*itr).GetString());
        }
        m_exampleQuestionsHasBeenSet = true;
    }

    if (value.HasMember("PermissionInfo") && !value["PermissionInfo"].IsNull())
    {
        if (!value["PermissionInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.PermissionInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_permissionInfo.Deserialize(value["PermissionInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_permissionInfoHasBeenSet = true;
    }

    if (value.HasMember("KbId") && !value["KbId"].IsNull())
    {
        if (!value["KbId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.KbId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_kbId = string(value["KbId"].GetString());
        m_kbIdHasBeenSet = true;
    }

    if (value.HasMember("SpaceType") && !value["SpaceType"].IsNull())
    {
        if (!value["SpaceType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.SpaceType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_spaceType = value["SpaceType"].GetInt64();
        m_spaceTypeHasBeenSet = true;
    }

    if (value.HasMember("ComputeResourceId") && !value["ComputeResourceId"].IsNull())
    {
        if (!value["ComputeResourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.ComputeResourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_computeResourceId = string(value["ComputeResourceId"].GetString());
        m_computeResourceIdHasBeenSet = true;
    }

    if (value.HasMember("ClusterType") && !value["ClusterType"].IsNull())
    {
        if (!value["ClusterType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.ClusterType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_clusterType = string(value["ClusterType"].GetString());
        m_clusterTypeHasBeenSet = true;
    }

    if (value.HasMember("HomepageImage") && !value["HomepageImage"].IsNull())
    {
        if (!value["HomepageImage"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.HomepageImage` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_homepageImage = string(value["HomepageImage"].GetString());
        m_homepageImageHasBeenSet = true;
    }

    if (value.HasMember("WelcomeMessage") && !value["WelcomeMessage"].IsNull())
    {
        if (!value["WelcomeMessage"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.WelcomeMessage` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_welcomeMessage = string(value["WelcomeMessage"].GetString());
        m_welcomeMessageHasBeenSet = true;
    }

    if (value.HasMember("ShowSql") && !value["ShowSql"].IsNull())
    {
        if (!value["ShowSql"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.ShowSql` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_showSql = value["ShowSql"].GetInt64();
        m_showSqlHasBeenSet = true;
    }

    if (value.HasMember("OwnerName") && !value["OwnerName"].IsNull())
    {
        if (!value["OwnerName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.OwnerName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerName = string(value["OwnerName"].GetString());
        m_ownerNameHasBeenSet = true;
    }

    if (value.HasMember("Avatar") && !value["Avatar"].IsNull())
    {
        if (!value["Avatar"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.Avatar` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_avatar = string(value["Avatar"].GetString());
        m_avatarHasBeenSet = true;
    }

    if (value.HasMember("Health") && !value["Health"].IsNull())
    {
        if (!value["Health"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.Health` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_health.Deserialize(value["Health"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_healthHasBeenSet = true;
    }

    if (value.HasMember("PrepareStatus") && !value["PrepareStatus"].IsNull())
    {
        if (!value["PrepareStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.PrepareStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_prepareStatus = string(value["PrepareStatus"].GetString());
        m_prepareStatusHasBeenSet = true;
    }

    if (value.HasMember("PrepareError") && !value["PrepareError"].IsNull())
    {
        if (!value["PrepareError"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.PrepareError` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_prepareError = string(value["PrepareError"].GetString());
        m_prepareErrorHasBeenSet = true;
    }

    if (value.HasMember("ReportStyle") && !value["ReportStyle"].IsNull())
    {
        if (!value["ReportStyle"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetAnalysisSpaceRsp.ReportStyle` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_reportStyle = string(value["ReportStyle"].GetString());
        m_reportStyleHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void GetAnalysisSpaceRsp::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_analysisSpaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AnalysisSpaceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_analysisSpaceId.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_createUserUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateUserUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createUserUin.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_updateUserUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateUserUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateUserUin.c_str(), allocator).Move(), allocator);
    }

    if (m_modifyTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModifyTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modifyTime.c_str(), allocator).Move(), allocator);
    }

    if (m_exampleQuestionsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExampleQuestions";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_exampleQuestions.begin(); itr != m_exampleQuestions.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_permissionInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PermissionInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_permissionInfo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_kbIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KbId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_kbId.c_str(), allocator).Move(), allocator);
    }

    if (m_spaceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SpaceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_spaceType, allocator);
    }

    if (m_computeResourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ComputeResourceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_computeResourceId.c_str(), allocator).Move(), allocator);
    }

    if (m_clusterTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClusterType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_clusterType.c_str(), allocator).Move(), allocator);
    }

    if (m_homepageImageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HomepageImage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_homepageImage.c_str(), allocator).Move(), allocator);
    }

    if (m_welcomeMessageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WelcomeMessage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_welcomeMessage.c_str(), allocator).Move(), allocator);
    }

    if (m_showSqlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ShowSql";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_showSql, allocator);
    }

    if (m_ownerNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ownerName.c_str(), allocator).Move(), allocator);
    }

    if (m_avatarHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Avatar";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_avatar.c_str(), allocator).Move(), allocator);
    }

    if (m_healthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Health";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_health.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_prepareStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PrepareStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_prepareStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_prepareErrorHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PrepareError";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_prepareError.c_str(), allocator).Move(), allocator);
    }

    if (m_reportStyleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReportStyle";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_reportStyle.c_str(), allocator).Move(), allocator);
    }

}


string GetAnalysisSpaceRsp::GetAnalysisSpaceId() const
{
    return m_analysisSpaceId;
}

void GetAnalysisSpaceRsp::SetAnalysisSpaceId(const string& _analysisSpaceId)
{
    m_analysisSpaceId = _analysisSpaceId;
    m_analysisSpaceIdHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::AnalysisSpaceIdHasBeenSet() const
{
    return m_analysisSpaceIdHasBeenSet;
}

string GetAnalysisSpaceRsp::GetName() const
{
    return m_name;
}

void GetAnalysisSpaceRsp::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string GetAnalysisSpaceRsp::GetDescription() const
{
    return m_description;
}

void GetAnalysisSpaceRsp::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string GetAnalysisSpaceRsp::GetCreateUserUin() const
{
    return m_createUserUin;
}

void GetAnalysisSpaceRsp::SetCreateUserUin(const string& _createUserUin)
{
    m_createUserUin = _createUserUin;
    m_createUserUinHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::CreateUserUinHasBeenSet() const
{
    return m_createUserUinHasBeenSet;
}

string GetAnalysisSpaceRsp::GetCreateTime() const
{
    return m_createTime;
}

void GetAnalysisSpaceRsp::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string GetAnalysisSpaceRsp::GetUpdateUserUin() const
{
    return m_updateUserUin;
}

void GetAnalysisSpaceRsp::SetUpdateUserUin(const string& _updateUserUin)
{
    m_updateUserUin = _updateUserUin;
    m_updateUserUinHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::UpdateUserUinHasBeenSet() const
{
    return m_updateUserUinHasBeenSet;
}

string GetAnalysisSpaceRsp::GetModifyTime() const
{
    return m_modifyTime;
}

void GetAnalysisSpaceRsp::SetModifyTime(const string& _modifyTime)
{
    m_modifyTime = _modifyTime;
    m_modifyTimeHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::ModifyTimeHasBeenSet() const
{
    return m_modifyTimeHasBeenSet;
}

vector<string> GetAnalysisSpaceRsp::GetExampleQuestions() const
{
    return m_exampleQuestions;
}

void GetAnalysisSpaceRsp::SetExampleQuestions(const vector<string>& _exampleQuestions)
{
    m_exampleQuestions = _exampleQuestions;
    m_exampleQuestionsHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::ExampleQuestionsHasBeenSet() const
{
    return m_exampleQuestionsHasBeenSet;
}

AnalysisSpacePermissionInfo GetAnalysisSpaceRsp::GetPermissionInfo() const
{
    return m_permissionInfo;
}

void GetAnalysisSpaceRsp::SetPermissionInfo(const AnalysisSpacePermissionInfo& _permissionInfo)
{
    m_permissionInfo = _permissionInfo;
    m_permissionInfoHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::PermissionInfoHasBeenSet() const
{
    return m_permissionInfoHasBeenSet;
}

string GetAnalysisSpaceRsp::GetKbId() const
{
    return m_kbId;
}

void GetAnalysisSpaceRsp::SetKbId(const string& _kbId)
{
    m_kbId = _kbId;
    m_kbIdHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::KbIdHasBeenSet() const
{
    return m_kbIdHasBeenSet;
}

int64_t GetAnalysisSpaceRsp::GetSpaceType() const
{
    return m_spaceType;
}

void GetAnalysisSpaceRsp::SetSpaceType(const int64_t& _spaceType)
{
    m_spaceType = _spaceType;
    m_spaceTypeHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::SpaceTypeHasBeenSet() const
{
    return m_spaceTypeHasBeenSet;
}

string GetAnalysisSpaceRsp::GetComputeResourceId() const
{
    return m_computeResourceId;
}

void GetAnalysisSpaceRsp::SetComputeResourceId(const string& _computeResourceId)
{
    m_computeResourceId = _computeResourceId;
    m_computeResourceIdHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::ComputeResourceIdHasBeenSet() const
{
    return m_computeResourceIdHasBeenSet;
}

string GetAnalysisSpaceRsp::GetClusterType() const
{
    return m_clusterType;
}

void GetAnalysisSpaceRsp::SetClusterType(const string& _clusterType)
{
    m_clusterType = _clusterType;
    m_clusterTypeHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::ClusterTypeHasBeenSet() const
{
    return m_clusterTypeHasBeenSet;
}

string GetAnalysisSpaceRsp::GetHomepageImage() const
{
    return m_homepageImage;
}

void GetAnalysisSpaceRsp::SetHomepageImage(const string& _homepageImage)
{
    m_homepageImage = _homepageImage;
    m_homepageImageHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::HomepageImageHasBeenSet() const
{
    return m_homepageImageHasBeenSet;
}

string GetAnalysisSpaceRsp::GetWelcomeMessage() const
{
    return m_welcomeMessage;
}

void GetAnalysisSpaceRsp::SetWelcomeMessage(const string& _welcomeMessage)
{
    m_welcomeMessage = _welcomeMessage;
    m_welcomeMessageHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::WelcomeMessageHasBeenSet() const
{
    return m_welcomeMessageHasBeenSet;
}

int64_t GetAnalysisSpaceRsp::GetShowSql() const
{
    return m_showSql;
}

void GetAnalysisSpaceRsp::SetShowSql(const int64_t& _showSql)
{
    m_showSql = _showSql;
    m_showSqlHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::ShowSqlHasBeenSet() const
{
    return m_showSqlHasBeenSet;
}

string GetAnalysisSpaceRsp::GetOwnerName() const
{
    return m_ownerName;
}

void GetAnalysisSpaceRsp::SetOwnerName(const string& _ownerName)
{
    m_ownerName = _ownerName;
    m_ownerNameHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::OwnerNameHasBeenSet() const
{
    return m_ownerNameHasBeenSet;
}

string GetAnalysisSpaceRsp::GetAvatar() const
{
    return m_avatar;
}

void GetAnalysisSpaceRsp::SetAvatar(const string& _avatar)
{
    m_avatar = _avatar;
    m_avatarHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::AvatarHasBeenSet() const
{
    return m_avatarHasBeenSet;
}

AnalysisAgentHealth GetAnalysisSpaceRsp::GetHealth() const
{
    return m_health;
}

void GetAnalysisSpaceRsp::SetHealth(const AnalysisAgentHealth& _health)
{
    m_health = _health;
    m_healthHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::HealthHasBeenSet() const
{
    return m_healthHasBeenSet;
}

string GetAnalysisSpaceRsp::GetPrepareStatus() const
{
    return m_prepareStatus;
}

void GetAnalysisSpaceRsp::SetPrepareStatus(const string& _prepareStatus)
{
    m_prepareStatus = _prepareStatus;
    m_prepareStatusHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::PrepareStatusHasBeenSet() const
{
    return m_prepareStatusHasBeenSet;
}

string GetAnalysisSpaceRsp::GetPrepareError() const
{
    return m_prepareError;
}

void GetAnalysisSpaceRsp::SetPrepareError(const string& _prepareError)
{
    m_prepareError = _prepareError;
    m_prepareErrorHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::PrepareErrorHasBeenSet() const
{
    return m_prepareErrorHasBeenSet;
}

string GetAnalysisSpaceRsp::GetReportStyle() const
{
    return m_reportStyle;
}

void GetAnalysisSpaceRsp::SetReportStyle(const string& _reportStyle)
{
    m_reportStyle = _reportStyle;
    m_reportStyleHasBeenSet = true;
}

bool GetAnalysisSpaceRsp::ReportStyleHasBeenSet() const
{
    return m_reportStyleHasBeenSet;
}

