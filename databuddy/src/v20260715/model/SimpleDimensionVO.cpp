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

#include <tencentcloud/databuddy/v20260715/model/SimpleDimensionVO.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

SimpleDimensionVO::SimpleDimensionVO() :
    m_idHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_labelHasBeenSet(false),
    m_typeHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_colNameHasBeenSet(false),
    m_typeParamHasBeenSet(false),
    m_dictCodeIdHasBeenSet(false),
    m_sourceIdHasBeenSet(false),
    m_sourceHasBeenSet(false),
    m_ownerIdHasBeenSet(false),
    m_ownerHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_logicalViewIdHasBeenSet(false),
    m_logicalViewNameHasBeenSet(false),
    m_sourceCategoryHasBeenSet(false),
    m_hasColumnPermissionHasBeenSet(false),
    m_sourceListHasBeenSet(false),
    m_sourceCountHasBeenSet(false)
{
}

CoreInternalOutcome SimpleDimensionVO::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleDimensionVO.Id` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_id = string(value["Id"].GetString());
        m_idHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleDimensionVO.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Label") && !value["Label"].IsNull())
    {
        if (!value["Label"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleDimensionVO.Label` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_label = string(value["Label"].GetString());
        m_labelHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleDimensionVO.Type` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_type = value["Type"].GetInt64();
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleDimensionVO.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("ColName") && !value["ColName"].IsNull())
    {
        if (!value["ColName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleDimensionVO.ColName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_colName = string(value["ColName"].GetString());
        m_colNameHasBeenSet = true;
    }

    if (value.HasMember("TypeParam") && !value["TypeParam"].IsNull())
    {
        if (!value["TypeParam"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleDimensionVO.TypeParam` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_typeParam.Deserialize(value["TypeParam"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_typeParamHasBeenSet = true;
    }

    if (value.HasMember("DictCodeId") && !value["DictCodeId"].IsNull())
    {
        if (!value["DictCodeId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleDimensionVO.DictCodeId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dictCodeId = string(value["DictCodeId"].GetString());
        m_dictCodeIdHasBeenSet = true;
    }

    if (value.HasMember("SourceId") && !value["SourceId"].IsNull())
    {
        if (!value["SourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleDimensionVO.SourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sourceId = string(value["SourceId"].GetString());
        m_sourceIdHasBeenSet = true;
    }

    if (value.HasMember("Source") && !value["Source"].IsNull())
    {
        if (!value["Source"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleDimensionVO.Source` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_source.Deserialize(value["Source"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_sourceHasBeenSet = true;
    }

    if (value.HasMember("OwnerId") && !value["OwnerId"].IsNull())
    {
        if (!value["OwnerId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleDimensionVO.OwnerId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerId = string(value["OwnerId"].GetString());
        m_ownerIdHasBeenSet = true;
    }

    if (value.HasMember("Owner") && !value["Owner"].IsNull())
    {
        if (!value["Owner"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleDimensionVO.Owner` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_owner = string(value["Owner"].GetString());
        m_ownerHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleDimensionVO.UpdateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = string(value["UpdateTime"].GetString());
        m_updateTimeHasBeenSet = true;
    }

    if (value.HasMember("LogicalViewId") && !value["LogicalViewId"].IsNull())
    {
        if (!value["LogicalViewId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleDimensionVO.LogicalViewId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logicalViewId = string(value["LogicalViewId"].GetString());
        m_logicalViewIdHasBeenSet = true;
    }

    if (value.HasMember("LogicalViewName") && !value["LogicalViewName"].IsNull())
    {
        if (!value["LogicalViewName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleDimensionVO.LogicalViewName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logicalViewName = string(value["LogicalViewName"].GetString());
        m_logicalViewNameHasBeenSet = true;
    }

    if (value.HasMember("SourceCategory") && !value["SourceCategory"].IsNull())
    {
        if (!value["SourceCategory"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleDimensionVO.SourceCategory` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_sourceCategory = value["SourceCategory"].GetInt64();
        m_sourceCategoryHasBeenSet = true;
    }

    if (value.HasMember("HasColumnPermission") && !value["HasColumnPermission"].IsNull())
    {
        if (!value["HasColumnPermission"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleDimensionVO.HasColumnPermission` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_hasColumnPermission = value["HasColumnPermission"].GetBool();
        m_hasColumnPermissionHasBeenSet = true;
    }

    if (value.HasMember("SourceList") && !value["SourceList"].IsNull())
    {
        if (!value["SourceList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SimpleDimensionVO.SourceList` is not array type"));

        const rapidjson::Value &tmpValue = value["SourceList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            DimensionSourceVO item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_sourceList.push_back(item);
        }
        m_sourceListHasBeenSet = true;
    }

    if (value.HasMember("SourceCount") && !value["SourceCount"].IsNull())
    {
        if (!value["SourceCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleDimensionVO.SourceCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_sourceCount = value["SourceCount"].GetInt64();
        m_sourceCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SimpleDimensionVO::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_id.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_labelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Label";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_label.c_str(), allocator).Move(), allocator);
    }

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_type, allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_colNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ColName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_colName.c_str(), allocator).Move(), allocator);
    }

    if (m_typeParamHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TypeParam";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_typeParam.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_dictCodeIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DictCodeId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dictCodeId.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sourceId.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Source";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_source.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_ownerIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ownerId.c_str(), allocator).Move(), allocator);
    }

    if (m_ownerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Owner";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_owner.c_str(), allocator).Move(), allocator);
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateTime.c_str(), allocator).Move(), allocator);
    }

    if (m_logicalViewIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogicalViewId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logicalViewId.c_str(), allocator).Move(), allocator);
    }

    if (m_logicalViewNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogicalViewName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logicalViewName.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceCategoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceCategory";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_sourceCategory, allocator);
    }

    if (m_hasColumnPermissionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HasColumnPermission";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_hasColumnPermission, allocator);
    }

    if (m_sourceListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_sourceList.begin(); itr != m_sourceList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_sourceCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_sourceCount, allocator);
    }

}


string SimpleDimensionVO::GetId() const
{
    return m_id;
}

void SimpleDimensionVO::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool SimpleDimensionVO::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string SimpleDimensionVO::GetName() const
{
    return m_name;
}

void SimpleDimensionVO::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool SimpleDimensionVO::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string SimpleDimensionVO::GetLabel() const
{
    return m_label;
}

void SimpleDimensionVO::SetLabel(const string& _label)
{
    m_label = _label;
    m_labelHasBeenSet = true;
}

bool SimpleDimensionVO::LabelHasBeenSet() const
{
    return m_labelHasBeenSet;
}

int64_t SimpleDimensionVO::GetType() const
{
    return m_type;
}

void SimpleDimensionVO::SetType(const int64_t& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool SimpleDimensionVO::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

string SimpleDimensionVO::GetDescription() const
{
    return m_description;
}

void SimpleDimensionVO::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool SimpleDimensionVO::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string SimpleDimensionVO::GetColName() const
{
    return m_colName;
}

void SimpleDimensionVO::SetColName(const string& _colName)
{
    m_colName = _colName;
    m_colNameHasBeenSet = true;
}

bool SimpleDimensionVO::ColNameHasBeenSet() const
{
    return m_colNameHasBeenSet;
}

DimensionTypeParamVO SimpleDimensionVO::GetTypeParam() const
{
    return m_typeParam;
}

void SimpleDimensionVO::SetTypeParam(const DimensionTypeParamVO& _typeParam)
{
    m_typeParam = _typeParam;
    m_typeParamHasBeenSet = true;
}

bool SimpleDimensionVO::TypeParamHasBeenSet() const
{
    return m_typeParamHasBeenSet;
}

string SimpleDimensionVO::GetDictCodeId() const
{
    return m_dictCodeId;
}

void SimpleDimensionVO::SetDictCodeId(const string& _dictCodeId)
{
    m_dictCodeId = _dictCodeId;
    m_dictCodeIdHasBeenSet = true;
}

bool SimpleDimensionVO::DictCodeIdHasBeenSet() const
{
    return m_dictCodeIdHasBeenSet;
}

string SimpleDimensionVO::GetSourceId() const
{
    return m_sourceId;
}

void SimpleDimensionVO::SetSourceId(const string& _sourceId)
{
    m_sourceId = _sourceId;
    m_sourceIdHasBeenSet = true;
}

bool SimpleDimensionVO::SourceIdHasBeenSet() const
{
    return m_sourceIdHasBeenSet;
}

SourceVO SimpleDimensionVO::GetSource() const
{
    return m_source;
}

void SimpleDimensionVO::SetSource(const SourceVO& _source)
{
    m_source = _source;
    m_sourceHasBeenSet = true;
}

bool SimpleDimensionVO::SourceHasBeenSet() const
{
    return m_sourceHasBeenSet;
}

string SimpleDimensionVO::GetOwnerId() const
{
    return m_ownerId;
}

void SimpleDimensionVO::SetOwnerId(const string& _ownerId)
{
    m_ownerId = _ownerId;
    m_ownerIdHasBeenSet = true;
}

bool SimpleDimensionVO::OwnerIdHasBeenSet() const
{
    return m_ownerIdHasBeenSet;
}

string SimpleDimensionVO::GetOwner() const
{
    return m_owner;
}

void SimpleDimensionVO::SetOwner(const string& _owner)
{
    m_owner = _owner;
    m_ownerHasBeenSet = true;
}

bool SimpleDimensionVO::OwnerHasBeenSet() const
{
    return m_ownerHasBeenSet;
}

string SimpleDimensionVO::GetUpdateTime() const
{
    return m_updateTime;
}

void SimpleDimensionVO::SetUpdateTime(const string& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool SimpleDimensionVO::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

string SimpleDimensionVO::GetLogicalViewId() const
{
    return m_logicalViewId;
}

void SimpleDimensionVO::SetLogicalViewId(const string& _logicalViewId)
{
    m_logicalViewId = _logicalViewId;
    m_logicalViewIdHasBeenSet = true;
}

bool SimpleDimensionVO::LogicalViewIdHasBeenSet() const
{
    return m_logicalViewIdHasBeenSet;
}

string SimpleDimensionVO::GetLogicalViewName() const
{
    return m_logicalViewName;
}

void SimpleDimensionVO::SetLogicalViewName(const string& _logicalViewName)
{
    m_logicalViewName = _logicalViewName;
    m_logicalViewNameHasBeenSet = true;
}

bool SimpleDimensionVO::LogicalViewNameHasBeenSet() const
{
    return m_logicalViewNameHasBeenSet;
}

int64_t SimpleDimensionVO::GetSourceCategory() const
{
    return m_sourceCategory;
}

void SimpleDimensionVO::SetSourceCategory(const int64_t& _sourceCategory)
{
    m_sourceCategory = _sourceCategory;
    m_sourceCategoryHasBeenSet = true;
}

bool SimpleDimensionVO::SourceCategoryHasBeenSet() const
{
    return m_sourceCategoryHasBeenSet;
}

bool SimpleDimensionVO::GetHasColumnPermission() const
{
    return m_hasColumnPermission;
}

void SimpleDimensionVO::SetHasColumnPermission(const bool& _hasColumnPermission)
{
    m_hasColumnPermission = _hasColumnPermission;
    m_hasColumnPermissionHasBeenSet = true;
}

bool SimpleDimensionVO::HasColumnPermissionHasBeenSet() const
{
    return m_hasColumnPermissionHasBeenSet;
}

vector<DimensionSourceVO> SimpleDimensionVO::GetSourceList() const
{
    return m_sourceList;
}

void SimpleDimensionVO::SetSourceList(const vector<DimensionSourceVO>& _sourceList)
{
    m_sourceList = _sourceList;
    m_sourceListHasBeenSet = true;
}

bool SimpleDimensionVO::SourceListHasBeenSet() const
{
    return m_sourceListHasBeenSet;
}

int64_t SimpleDimensionVO::GetSourceCount() const
{
    return m_sourceCount;
}

void SimpleDimensionVO::SetSourceCount(const int64_t& _sourceCount)
{
    m_sourceCount = _sourceCount;
    m_sourceCountHasBeenSet = true;
}

bool SimpleDimensionVO::SourceCountHasBeenSet() const
{
    return m_sourceCountHasBeenSet;
}

