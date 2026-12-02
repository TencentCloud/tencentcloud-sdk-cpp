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

#include <tencentcloud/databuddy/v20260715/model/SimpleMetricVO.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

SimpleMetricVO::SimpleMetricVO() :
    m_idHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_labelHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_calculateDescriptionHasBeenSet(false),
    m_noteHasBeenSet(false),
    m_metricLevelHasBeenSet(false),
    m_typeHasBeenSet(false),
    m_developOwnerIdHasBeenSet(false),
    m_developOwnerNameHasBeenSet(false),
    m_businessOwnerIdHasBeenSet(false),
    m_businessOwnerNameHasBeenSet(false),
    m_metadataStatusHasBeenSet(false),
    m_indexHasBeenSet(false),
    m_offsetWindowHasBeenSet(false),
    m_filterHasBeenSet(false),
    m_sourceIdHasBeenSet(false),
    m_relatedSourceIdListHasBeenSet(false),
    m_logicalViewIdHasBeenSet(false),
    m_sourceCategoryHasBeenSet(false),
    m_relatedLogicalViewIdListHasBeenSet(false)
{
}

CoreInternalOutcome SimpleMetricVO::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.Id` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_id = string(value["Id"].GetString());
        m_idHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Label") && !value["Label"].IsNull())
    {
        if (!value["Label"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.Label` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_label = string(value["Label"].GetString());
        m_labelHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("CalculateDescription") && !value["CalculateDescription"].IsNull())
    {
        if (!value["CalculateDescription"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.CalculateDescription` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_calculateDescription = string(value["CalculateDescription"].GetString());
        m_calculateDescriptionHasBeenSet = true;
    }

    if (value.HasMember("Note") && !value["Note"].IsNull())
    {
        if (!value["Note"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.Note` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_note = string(value["Note"].GetString());
        m_noteHasBeenSet = true;
    }

    if (value.HasMember("MetricLevel") && !value["MetricLevel"].IsNull())
    {
        if (!value["MetricLevel"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.MetricLevel` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_metricLevel = value["MetricLevel"].GetInt64();
        m_metricLevelHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.Type` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_type = value["Type"].GetInt64();
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("DevelopOwnerId") && !value["DevelopOwnerId"].IsNull())
    {
        if (!value["DevelopOwnerId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.DevelopOwnerId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_developOwnerId = string(value["DevelopOwnerId"].GetString());
        m_developOwnerIdHasBeenSet = true;
    }

    if (value.HasMember("DevelopOwnerName") && !value["DevelopOwnerName"].IsNull())
    {
        if (!value["DevelopOwnerName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.DevelopOwnerName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_developOwnerName = string(value["DevelopOwnerName"].GetString());
        m_developOwnerNameHasBeenSet = true;
    }

    if (value.HasMember("BusinessOwnerId") && !value["BusinessOwnerId"].IsNull())
    {
        if (!value["BusinessOwnerId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.BusinessOwnerId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_businessOwnerId = string(value["BusinessOwnerId"].GetString());
        m_businessOwnerIdHasBeenSet = true;
    }

    if (value.HasMember("BusinessOwnerName") && !value["BusinessOwnerName"].IsNull())
    {
        if (!value["BusinessOwnerName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.BusinessOwnerName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_businessOwnerName = string(value["BusinessOwnerName"].GetString());
        m_businessOwnerNameHasBeenSet = true;
    }

    if (value.HasMember("MetadataStatus") && !value["MetadataStatus"].IsNull())
    {
        if (!value["MetadataStatus"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.MetadataStatus` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_metadataStatus = value["MetadataStatus"].GetInt64();
        m_metadataStatusHasBeenSet = true;
    }

    if (value.HasMember("Index") && !value["Index"].IsNull())
    {
        if (!value["Index"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.Index` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_index = string(value["Index"].GetString());
        m_indexHasBeenSet = true;
    }

    if (value.HasMember("OffsetWindow") && !value["OffsetWindow"].IsNull())
    {
        if (!value["OffsetWindow"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.OffsetWindow` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_offsetWindow.Deserialize(value["OffsetWindow"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_offsetWindowHasBeenSet = true;
    }

    if (value.HasMember("Filter") && !value["Filter"].IsNull())
    {
        if (!value["Filter"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.Filter` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_filter = string(value["Filter"].GetString());
        m_filterHasBeenSet = true;
    }

    if (value.HasMember("SourceId") && !value["SourceId"].IsNull())
    {
        if (!value["SourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.SourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sourceId = string(value["SourceId"].GetString());
        m_sourceIdHasBeenSet = true;
    }

    if (value.HasMember("RelatedSourceIdList") && !value["RelatedSourceIdList"].IsNull())
    {
        if (!value["RelatedSourceIdList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.RelatedSourceIdList` is not array type"));

        const rapidjson::Value &tmpValue = value["RelatedSourceIdList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_relatedSourceIdList.push_back((*itr).GetString());
        }
        m_relatedSourceIdListHasBeenSet = true;
    }

    if (value.HasMember("LogicalViewId") && !value["LogicalViewId"].IsNull())
    {
        if (!value["LogicalViewId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.LogicalViewId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logicalViewId = string(value["LogicalViewId"].GetString());
        m_logicalViewIdHasBeenSet = true;
    }

    if (value.HasMember("SourceCategory") && !value["SourceCategory"].IsNull())
    {
        if (!value["SourceCategory"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.SourceCategory` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_sourceCategory = value["SourceCategory"].GetInt64();
        m_sourceCategoryHasBeenSet = true;
    }

    if (value.HasMember("RelatedLogicalViewIdList") && !value["RelatedLogicalViewIdList"].IsNull())
    {
        if (!value["RelatedLogicalViewIdList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SimpleMetricVO.RelatedLogicalViewIdList` is not array type"));

        const rapidjson::Value &tmpValue = value["RelatedLogicalViewIdList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_relatedLogicalViewIdList.push_back((*itr).GetString());
        }
        m_relatedLogicalViewIdListHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SimpleMetricVO::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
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

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_calculateDescriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CalculateDescription";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_calculateDescription.c_str(), allocator).Move(), allocator);
    }

    if (m_noteHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Note";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_note.c_str(), allocator).Move(), allocator);
    }

    if (m_metricLevelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetricLevel";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_metricLevel, allocator);
    }

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_type, allocator);
    }

    if (m_developOwnerIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DevelopOwnerId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_developOwnerId.c_str(), allocator).Move(), allocator);
    }

    if (m_developOwnerNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DevelopOwnerName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_developOwnerName.c_str(), allocator).Move(), allocator);
    }

    if (m_businessOwnerIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BusinessOwnerId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_businessOwnerId.c_str(), allocator).Move(), allocator);
    }

    if (m_businessOwnerNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BusinessOwnerName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_businessOwnerName.c_str(), allocator).Move(), allocator);
    }

    if (m_metadataStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetadataStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_metadataStatus, allocator);
    }

    if (m_indexHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Index";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_index.c_str(), allocator).Move(), allocator);
    }

    if (m_offsetWindowHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OffsetWindow";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_offsetWindow.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_filterHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Filter";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_filter.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sourceId.c_str(), allocator).Move(), allocator);
    }

    if (m_relatedSourceIdListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RelatedSourceIdList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_relatedSourceIdList.begin(); itr != m_relatedSourceIdList.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_logicalViewIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogicalViewId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logicalViewId.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceCategoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceCategory";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_sourceCategory, allocator);
    }

    if (m_relatedLogicalViewIdListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RelatedLogicalViewIdList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_relatedLogicalViewIdList.begin(); itr != m_relatedLogicalViewIdList.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

}


string SimpleMetricVO::GetId() const
{
    return m_id;
}

void SimpleMetricVO::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool SimpleMetricVO::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string SimpleMetricVO::GetName() const
{
    return m_name;
}

void SimpleMetricVO::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool SimpleMetricVO::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string SimpleMetricVO::GetLabel() const
{
    return m_label;
}

void SimpleMetricVO::SetLabel(const string& _label)
{
    m_label = _label;
    m_labelHasBeenSet = true;
}

bool SimpleMetricVO::LabelHasBeenSet() const
{
    return m_labelHasBeenSet;
}

string SimpleMetricVO::GetDescription() const
{
    return m_description;
}

void SimpleMetricVO::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool SimpleMetricVO::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string SimpleMetricVO::GetCalculateDescription() const
{
    return m_calculateDescription;
}

void SimpleMetricVO::SetCalculateDescription(const string& _calculateDescription)
{
    m_calculateDescription = _calculateDescription;
    m_calculateDescriptionHasBeenSet = true;
}

bool SimpleMetricVO::CalculateDescriptionHasBeenSet() const
{
    return m_calculateDescriptionHasBeenSet;
}

string SimpleMetricVO::GetNote() const
{
    return m_note;
}

void SimpleMetricVO::SetNote(const string& _note)
{
    m_note = _note;
    m_noteHasBeenSet = true;
}

bool SimpleMetricVO::NoteHasBeenSet() const
{
    return m_noteHasBeenSet;
}

int64_t SimpleMetricVO::GetMetricLevel() const
{
    return m_metricLevel;
}

void SimpleMetricVO::SetMetricLevel(const int64_t& _metricLevel)
{
    m_metricLevel = _metricLevel;
    m_metricLevelHasBeenSet = true;
}

bool SimpleMetricVO::MetricLevelHasBeenSet() const
{
    return m_metricLevelHasBeenSet;
}

int64_t SimpleMetricVO::GetType() const
{
    return m_type;
}

void SimpleMetricVO::SetType(const int64_t& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool SimpleMetricVO::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

string SimpleMetricVO::GetDevelopOwnerId() const
{
    return m_developOwnerId;
}

void SimpleMetricVO::SetDevelopOwnerId(const string& _developOwnerId)
{
    m_developOwnerId = _developOwnerId;
    m_developOwnerIdHasBeenSet = true;
}

bool SimpleMetricVO::DevelopOwnerIdHasBeenSet() const
{
    return m_developOwnerIdHasBeenSet;
}

string SimpleMetricVO::GetDevelopOwnerName() const
{
    return m_developOwnerName;
}

void SimpleMetricVO::SetDevelopOwnerName(const string& _developOwnerName)
{
    m_developOwnerName = _developOwnerName;
    m_developOwnerNameHasBeenSet = true;
}

bool SimpleMetricVO::DevelopOwnerNameHasBeenSet() const
{
    return m_developOwnerNameHasBeenSet;
}

string SimpleMetricVO::GetBusinessOwnerId() const
{
    return m_businessOwnerId;
}

void SimpleMetricVO::SetBusinessOwnerId(const string& _businessOwnerId)
{
    m_businessOwnerId = _businessOwnerId;
    m_businessOwnerIdHasBeenSet = true;
}

bool SimpleMetricVO::BusinessOwnerIdHasBeenSet() const
{
    return m_businessOwnerIdHasBeenSet;
}

string SimpleMetricVO::GetBusinessOwnerName() const
{
    return m_businessOwnerName;
}

void SimpleMetricVO::SetBusinessOwnerName(const string& _businessOwnerName)
{
    m_businessOwnerName = _businessOwnerName;
    m_businessOwnerNameHasBeenSet = true;
}

bool SimpleMetricVO::BusinessOwnerNameHasBeenSet() const
{
    return m_businessOwnerNameHasBeenSet;
}

int64_t SimpleMetricVO::GetMetadataStatus() const
{
    return m_metadataStatus;
}

void SimpleMetricVO::SetMetadataStatus(const int64_t& _metadataStatus)
{
    m_metadataStatus = _metadataStatus;
    m_metadataStatusHasBeenSet = true;
}

bool SimpleMetricVO::MetadataStatusHasBeenSet() const
{
    return m_metadataStatusHasBeenSet;
}

string SimpleMetricVO::GetIndex() const
{
    return m_index;
}

void SimpleMetricVO::SetIndex(const string& _index)
{
    m_index = _index;
    m_indexHasBeenSet = true;
}

bool SimpleMetricVO::IndexHasBeenSet() const
{
    return m_indexHasBeenSet;
}

OffsetWindowVO SimpleMetricVO::GetOffsetWindow() const
{
    return m_offsetWindow;
}

void SimpleMetricVO::SetOffsetWindow(const OffsetWindowVO& _offsetWindow)
{
    m_offsetWindow = _offsetWindow;
    m_offsetWindowHasBeenSet = true;
}

bool SimpleMetricVO::OffsetWindowHasBeenSet() const
{
    return m_offsetWindowHasBeenSet;
}

string SimpleMetricVO::GetFilter() const
{
    return m_filter;
}

void SimpleMetricVO::SetFilter(const string& _filter)
{
    m_filter = _filter;
    m_filterHasBeenSet = true;
}

bool SimpleMetricVO::FilterHasBeenSet() const
{
    return m_filterHasBeenSet;
}

string SimpleMetricVO::GetSourceId() const
{
    return m_sourceId;
}

void SimpleMetricVO::SetSourceId(const string& _sourceId)
{
    m_sourceId = _sourceId;
    m_sourceIdHasBeenSet = true;
}

bool SimpleMetricVO::SourceIdHasBeenSet() const
{
    return m_sourceIdHasBeenSet;
}

vector<string> SimpleMetricVO::GetRelatedSourceIdList() const
{
    return m_relatedSourceIdList;
}

void SimpleMetricVO::SetRelatedSourceIdList(const vector<string>& _relatedSourceIdList)
{
    m_relatedSourceIdList = _relatedSourceIdList;
    m_relatedSourceIdListHasBeenSet = true;
}

bool SimpleMetricVO::RelatedSourceIdListHasBeenSet() const
{
    return m_relatedSourceIdListHasBeenSet;
}

string SimpleMetricVO::GetLogicalViewId() const
{
    return m_logicalViewId;
}

void SimpleMetricVO::SetLogicalViewId(const string& _logicalViewId)
{
    m_logicalViewId = _logicalViewId;
    m_logicalViewIdHasBeenSet = true;
}

bool SimpleMetricVO::LogicalViewIdHasBeenSet() const
{
    return m_logicalViewIdHasBeenSet;
}

int64_t SimpleMetricVO::GetSourceCategory() const
{
    return m_sourceCategory;
}

void SimpleMetricVO::SetSourceCategory(const int64_t& _sourceCategory)
{
    m_sourceCategory = _sourceCategory;
    m_sourceCategoryHasBeenSet = true;
}

bool SimpleMetricVO::SourceCategoryHasBeenSet() const
{
    return m_sourceCategoryHasBeenSet;
}

vector<string> SimpleMetricVO::GetRelatedLogicalViewIdList() const
{
    return m_relatedLogicalViewIdList;
}

void SimpleMetricVO::SetRelatedLogicalViewIdList(const vector<string>& _relatedLogicalViewIdList)
{
    m_relatedLogicalViewIdList = _relatedLogicalViewIdList;
    m_relatedLogicalViewIdListHasBeenSet = true;
}

bool SimpleMetricVO::RelatedLogicalViewIdListHasBeenSet() const
{
    return m_relatedLogicalViewIdListHasBeenSet;
}

