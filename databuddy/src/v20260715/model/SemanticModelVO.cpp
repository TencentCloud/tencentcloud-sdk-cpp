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

#include <tencentcloud/databuddy/v20260715/model/SemanticModelVO.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

SemanticModelVO::SemanticModelVO() :
    m_idHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_labelHasBeenSet(false),
    m_metadataStatusHasBeenSet(false),
    m_ownerIdHasBeenSet(false),
    m_ownerNameHasBeenSet(false),
    m_relatedMetricIdListHasBeenSet(false),
    m_relatedMetricListHasBeenSet(false),
    m_mainNodeHasBeenSet(false),
    m_nodeTreeHasBeenSet(false),
    m_publishUserIdHasBeenSet(false),
    m_publishUserNameHasBeenSet(false),
    m_publishTimeHasBeenSet(false),
    m_tenantIdHasBeenSet(false),
    m_ownerUserIdHasBeenSet(false),
    m_userIdHasBeenSet(false),
    m_uniqueIdHasBeenSet(false),
    m_permissionStatusHasBeenSet(false),
    m_tableListHasBeenSet(false),
    m_yamlIdHasBeenSet(false),
    m_createSourceTypeHasBeenSet(false),
    m_createUserIdHasBeenSet(false),
    m_createUserNameHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_updateUserIdHasBeenSet(false),
    m_updateUserNameHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_workspaceIdHasBeenSet(false),
    m_workspaceNameHasBeenSet(false),
    m_catalogIdHasBeenSet(false),
    m_catalogNameHasBeenSet(false),
    m_permissionPointsHasBeenSet(false),
    m_relatedDimensionListHasBeenSet(false),
    m_tagsHasBeenSet(false),
    m_logicalViewListHasBeenSet(false),
    m_catalogSourceHasBeenSet(false),
    m_datasourceTypeHasBeenSet(false)
{
}

CoreInternalOutcome SemanticModelVO::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.Id` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_id = string(value["Id"].GetString());
        m_idHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("Label") && !value["Label"].IsNull())
    {
        if (!value["Label"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.Label` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_label = string(value["Label"].GetString());
        m_labelHasBeenSet = true;
    }

    if (value.HasMember("MetadataStatus") && !value["MetadataStatus"].IsNull())
    {
        if (!value["MetadataStatus"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.MetadataStatus` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_metadataStatus = value["MetadataStatus"].GetInt64();
        m_metadataStatusHasBeenSet = true;
    }

    if (value.HasMember("OwnerId") && !value["OwnerId"].IsNull())
    {
        if (!value["OwnerId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.OwnerId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerId = string(value["OwnerId"].GetString());
        m_ownerIdHasBeenSet = true;
    }

    if (value.HasMember("OwnerName") && !value["OwnerName"].IsNull())
    {
        if (!value["OwnerName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.OwnerName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerName = string(value["OwnerName"].GetString());
        m_ownerNameHasBeenSet = true;
    }

    if (value.HasMember("RelatedMetricIdList") && !value["RelatedMetricIdList"].IsNull())
    {
        if (!value["RelatedMetricIdList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.RelatedMetricIdList` is not array type"));

        const rapidjson::Value &tmpValue = value["RelatedMetricIdList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_relatedMetricIdList.push_back((*itr).GetString());
        }
        m_relatedMetricIdListHasBeenSet = true;
    }

    if (value.HasMember("RelatedMetricList") && !value["RelatedMetricList"].IsNull())
    {
        if (!value["RelatedMetricList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.RelatedMetricList` is not array type"));

        const rapidjson::Value &tmpValue = value["RelatedMetricList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            SimpleMetricVO item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_relatedMetricList.push_back(item);
        }
        m_relatedMetricListHasBeenSet = true;
    }

    if (value.HasMember("MainNode") && !value["MainNode"].IsNull())
    {
        if (!value["MainNode"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.MainNode` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_mainNode.Deserialize(value["MainNode"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_mainNodeHasBeenSet = true;
    }

    if (value.HasMember("NodeTree") && !value["NodeTree"].IsNull())
    {
        if (!value["NodeTree"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.NodeTree` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_nodeTree.Deserialize(value["NodeTree"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_nodeTreeHasBeenSet = true;
    }

    if (value.HasMember("PublishUserId") && !value["PublishUserId"].IsNull())
    {
        if (!value["PublishUserId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.PublishUserId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_publishUserId = string(value["PublishUserId"].GetString());
        m_publishUserIdHasBeenSet = true;
    }

    if (value.HasMember("PublishUserName") && !value["PublishUserName"].IsNull())
    {
        if (!value["PublishUserName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.PublishUserName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_publishUserName = string(value["PublishUserName"].GetString());
        m_publishUserNameHasBeenSet = true;
    }

    if (value.HasMember("PublishTime") && !value["PublishTime"].IsNull())
    {
        if (!value["PublishTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.PublishTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_publishTime = string(value["PublishTime"].GetString());
        m_publishTimeHasBeenSet = true;
    }

    if (value.HasMember("TenantId") && !value["TenantId"].IsNull())
    {
        if (!value["TenantId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.TenantId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tenantId = string(value["TenantId"].GetString());
        m_tenantIdHasBeenSet = true;
    }

    if (value.HasMember("OwnerUserId") && !value["OwnerUserId"].IsNull())
    {
        if (!value["OwnerUserId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.OwnerUserId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerUserId = string(value["OwnerUserId"].GetString());
        m_ownerUserIdHasBeenSet = true;
    }

    if (value.HasMember("UserId") && !value["UserId"].IsNull())
    {
        if (!value["UserId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.UserId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_userId = string(value["UserId"].GetString());
        m_userIdHasBeenSet = true;
    }

    if (value.HasMember("UniqueId") && !value["UniqueId"].IsNull())
    {
        if (!value["UniqueId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.UniqueId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uniqueId = string(value["UniqueId"].GetString());
        m_uniqueIdHasBeenSet = true;
    }

    if (value.HasMember("PermissionStatus") && !value["PermissionStatus"].IsNull())
    {
        if (!value["PermissionStatus"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.PermissionStatus` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_permissionStatus = value["PermissionStatus"].GetInt64();
        m_permissionStatusHasBeenSet = true;
    }

    if (value.HasMember("TableList") && !value["TableList"].IsNull())
    {
        if (!value["TableList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.TableList` is not array type"));

        const rapidjson::Value &tmpValue = value["TableList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            SourceVO item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_tableList.push_back(item);
        }
        m_tableListHasBeenSet = true;
    }

    if (value.HasMember("YamlId") && !value["YamlId"].IsNull())
    {
        if (!value["YamlId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.YamlId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_yamlId = string(value["YamlId"].GetString());
        m_yamlIdHasBeenSet = true;
    }

    if (value.HasMember("CreateSourceType") && !value["CreateSourceType"].IsNull())
    {
        if (!value["CreateSourceType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.CreateSourceType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_createSourceType = value["CreateSourceType"].GetInt64();
        m_createSourceTypeHasBeenSet = true;
    }

    if (value.HasMember("CreateUserId") && !value["CreateUserId"].IsNull())
    {
        if (!value["CreateUserId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.CreateUserId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createUserId = string(value["CreateUserId"].GetString());
        m_createUserIdHasBeenSet = true;
    }

    if (value.HasMember("CreateUserName") && !value["CreateUserName"].IsNull())
    {
        if (!value["CreateUserName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.CreateUserName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createUserName = string(value["CreateUserName"].GetString());
        m_createUserNameHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("UpdateUserId") && !value["UpdateUserId"].IsNull())
    {
        if (!value["UpdateUserId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.UpdateUserId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateUserId = string(value["UpdateUserId"].GetString());
        m_updateUserIdHasBeenSet = true;
    }

    if (value.HasMember("UpdateUserName") && !value["UpdateUserName"].IsNull())
    {
        if (!value["UpdateUserName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.UpdateUserName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateUserName = string(value["UpdateUserName"].GetString());
        m_updateUserNameHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.UpdateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = string(value["UpdateTime"].GetString());
        m_updateTimeHasBeenSet = true;
    }

    if (value.HasMember("WorkspaceId") && !value["WorkspaceId"].IsNull())
    {
        if (!value["WorkspaceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.WorkspaceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_workspaceId = string(value["WorkspaceId"].GetString());
        m_workspaceIdHasBeenSet = true;
    }

    if (value.HasMember("WorkspaceName") && !value["WorkspaceName"].IsNull())
    {
        if (!value["WorkspaceName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.WorkspaceName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_workspaceName = string(value["WorkspaceName"].GetString());
        m_workspaceNameHasBeenSet = true;
    }

    if (value.HasMember("CatalogId") && !value["CatalogId"].IsNull())
    {
        if (!value["CatalogId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.CatalogId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_catalogId = string(value["CatalogId"].GetString());
        m_catalogIdHasBeenSet = true;
    }

    if (value.HasMember("CatalogName") && !value["CatalogName"].IsNull())
    {
        if (!value["CatalogName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.CatalogName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_catalogName = string(value["CatalogName"].GetString());
        m_catalogNameHasBeenSet = true;
    }

    if (value.HasMember("PermissionPoints") && !value["PermissionPoints"].IsNull())
    {
        if (!value["PermissionPoints"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.PermissionPoints` is not array type"));

        const rapidjson::Value &tmpValue = value["PermissionPoints"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_permissionPoints.push_back((*itr).GetInt64());
        }
        m_permissionPointsHasBeenSet = true;
    }

    if (value.HasMember("RelatedDimensionList") && !value["RelatedDimensionList"].IsNull())
    {
        if (!value["RelatedDimensionList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.RelatedDimensionList` is not array type"));

        const rapidjson::Value &tmpValue = value["RelatedDimensionList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            SimpleDimensionVO item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_relatedDimensionList.push_back(item);
        }
        m_relatedDimensionListHasBeenSet = true;
    }

    if (value.HasMember("Tags") && !value["Tags"].IsNull())
    {
        if (!value["Tags"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.Tags` is not array type"));

        const rapidjson::Value &tmpValue = value["Tags"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            TagRefVO item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_tags.push_back(item);
        }
        m_tagsHasBeenSet = true;
    }

    if (value.HasMember("LogicalViewList") && !value["LogicalViewList"].IsNull())
    {
        if (!value["LogicalViewList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.LogicalViewList` is not array type"));

        const rapidjson::Value &tmpValue = value["LogicalViewList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            SimpleLogicalViewVO item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_logicalViewList.push_back(item);
        }
        m_logicalViewListHasBeenSet = true;
    }

    if (value.HasMember("CatalogSource") && !value["CatalogSource"].IsNull())
    {
        if (!value["CatalogSource"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.CatalogSource` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_catalogSource = string(value["CatalogSource"].GetString());
        m_catalogSourceHasBeenSet = true;
    }

    if (value.HasMember("DatasourceType") && !value["DatasourceType"].IsNull())
    {
        if (!value["DatasourceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SemanticModelVO.DatasourceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_datasourceType = string(value["DatasourceType"].GetString());
        m_datasourceTypeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SemanticModelVO::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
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

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_labelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Label";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_label.c_str(), allocator).Move(), allocator);
    }

    if (m_metadataStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetadataStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_metadataStatus, allocator);
    }

    if (m_ownerIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ownerId.c_str(), allocator).Move(), allocator);
    }

    if (m_ownerNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ownerName.c_str(), allocator).Move(), allocator);
    }

    if (m_relatedMetricIdListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RelatedMetricIdList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_relatedMetricIdList.begin(); itr != m_relatedMetricIdList.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_relatedMetricListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RelatedMetricList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_relatedMetricList.begin(); itr != m_relatedMetricList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_mainNodeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MainNode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_mainNode.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_nodeTreeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeTree";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_nodeTree.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_publishUserIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PublishUserId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_publishUserId.c_str(), allocator).Move(), allocator);
    }

    if (m_publishUserNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PublishUserName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_publishUserName.c_str(), allocator).Move(), allocator);
    }

    if (m_publishTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PublishTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_publishTime.c_str(), allocator).Move(), allocator);
    }

    if (m_tenantIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TenantId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tenantId.c_str(), allocator).Move(), allocator);
    }

    if (m_ownerUserIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerUserId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ownerUserId.c_str(), allocator).Move(), allocator);
    }

    if (m_userIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_userId.c_str(), allocator).Move(), allocator);
    }

    if (m_uniqueIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UniqueId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_uniqueId.c_str(), allocator).Move(), allocator);
    }

    if (m_permissionStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PermissionStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_permissionStatus, allocator);
    }

    if (m_tableListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TableList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_tableList.begin(); itr != m_tableList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_yamlIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "YamlId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_yamlId.c_str(), allocator).Move(), allocator);
    }

    if (m_createSourceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateSourceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_createSourceType, allocator);
    }

    if (m_createUserIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateUserId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createUserId.c_str(), allocator).Move(), allocator);
    }

    if (m_createUserNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateUserName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createUserName.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_updateUserIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateUserId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateUserId.c_str(), allocator).Move(), allocator);
    }

    if (m_updateUserNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateUserName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateUserName.c_str(), allocator).Move(), allocator);
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateTime.c_str(), allocator).Move(), allocator);
    }

    if (m_workspaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WorkspaceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_workspaceId.c_str(), allocator).Move(), allocator);
    }

    if (m_workspaceNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WorkspaceName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_workspaceName.c_str(), allocator).Move(), allocator);
    }

    if (m_catalogIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CatalogId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_catalogId.c_str(), allocator).Move(), allocator);
    }

    if (m_catalogNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CatalogName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_catalogName.c_str(), allocator).Move(), allocator);
    }

    if (m_permissionPointsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PermissionPoints";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_permissionPoints.begin(); itr != m_permissionPoints.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

    if (m_relatedDimensionListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RelatedDimensionList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_relatedDimensionList.begin(); itr != m_relatedDimensionList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_tagsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Tags";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_tags.begin(); itr != m_tags.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_logicalViewListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogicalViewList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_logicalViewList.begin(); itr != m_logicalViewList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_catalogSourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CatalogSource";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_catalogSource.c_str(), allocator).Move(), allocator);
    }

    if (m_datasourceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasourceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_datasourceType.c_str(), allocator).Move(), allocator);
    }

}


string SemanticModelVO::GetId() const
{
    return m_id;
}

void SemanticModelVO::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool SemanticModelVO::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string SemanticModelVO::GetName() const
{
    return m_name;
}

void SemanticModelVO::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool SemanticModelVO::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string SemanticModelVO::GetDescription() const
{
    return m_description;
}

void SemanticModelVO::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool SemanticModelVO::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string SemanticModelVO::GetLabel() const
{
    return m_label;
}

void SemanticModelVO::SetLabel(const string& _label)
{
    m_label = _label;
    m_labelHasBeenSet = true;
}

bool SemanticModelVO::LabelHasBeenSet() const
{
    return m_labelHasBeenSet;
}

int64_t SemanticModelVO::GetMetadataStatus() const
{
    return m_metadataStatus;
}

void SemanticModelVO::SetMetadataStatus(const int64_t& _metadataStatus)
{
    m_metadataStatus = _metadataStatus;
    m_metadataStatusHasBeenSet = true;
}

bool SemanticModelVO::MetadataStatusHasBeenSet() const
{
    return m_metadataStatusHasBeenSet;
}

string SemanticModelVO::GetOwnerId() const
{
    return m_ownerId;
}

void SemanticModelVO::SetOwnerId(const string& _ownerId)
{
    m_ownerId = _ownerId;
    m_ownerIdHasBeenSet = true;
}

bool SemanticModelVO::OwnerIdHasBeenSet() const
{
    return m_ownerIdHasBeenSet;
}

string SemanticModelVO::GetOwnerName() const
{
    return m_ownerName;
}

void SemanticModelVO::SetOwnerName(const string& _ownerName)
{
    m_ownerName = _ownerName;
    m_ownerNameHasBeenSet = true;
}

bool SemanticModelVO::OwnerNameHasBeenSet() const
{
    return m_ownerNameHasBeenSet;
}

vector<string> SemanticModelVO::GetRelatedMetricIdList() const
{
    return m_relatedMetricIdList;
}

void SemanticModelVO::SetRelatedMetricIdList(const vector<string>& _relatedMetricIdList)
{
    m_relatedMetricIdList = _relatedMetricIdList;
    m_relatedMetricIdListHasBeenSet = true;
}

bool SemanticModelVO::RelatedMetricIdListHasBeenSet() const
{
    return m_relatedMetricIdListHasBeenSet;
}

vector<SimpleMetricVO> SemanticModelVO::GetRelatedMetricList() const
{
    return m_relatedMetricList;
}

void SemanticModelVO::SetRelatedMetricList(const vector<SimpleMetricVO>& _relatedMetricList)
{
    m_relatedMetricList = _relatedMetricList;
    m_relatedMetricListHasBeenSet = true;
}

bool SemanticModelVO::RelatedMetricListHasBeenSet() const
{
    return m_relatedMetricListHasBeenSet;
}

SourceVO SemanticModelVO::GetMainNode() const
{
    return m_mainNode;
}

void SemanticModelVO::SetMainNode(const SourceVO& _mainNode)
{
    m_mainNode = _mainNode;
    m_mainNodeHasBeenSet = true;
}

bool SemanticModelVO::MainNodeHasBeenSet() const
{
    return m_mainNodeHasBeenSet;
}

NodeTreeVO SemanticModelVO::GetNodeTree() const
{
    return m_nodeTree;
}

void SemanticModelVO::SetNodeTree(const NodeTreeVO& _nodeTree)
{
    m_nodeTree = _nodeTree;
    m_nodeTreeHasBeenSet = true;
}

bool SemanticModelVO::NodeTreeHasBeenSet() const
{
    return m_nodeTreeHasBeenSet;
}

string SemanticModelVO::GetPublishUserId() const
{
    return m_publishUserId;
}

void SemanticModelVO::SetPublishUserId(const string& _publishUserId)
{
    m_publishUserId = _publishUserId;
    m_publishUserIdHasBeenSet = true;
}

bool SemanticModelVO::PublishUserIdHasBeenSet() const
{
    return m_publishUserIdHasBeenSet;
}

string SemanticModelVO::GetPublishUserName() const
{
    return m_publishUserName;
}

void SemanticModelVO::SetPublishUserName(const string& _publishUserName)
{
    m_publishUserName = _publishUserName;
    m_publishUserNameHasBeenSet = true;
}

bool SemanticModelVO::PublishUserNameHasBeenSet() const
{
    return m_publishUserNameHasBeenSet;
}

string SemanticModelVO::GetPublishTime() const
{
    return m_publishTime;
}

void SemanticModelVO::SetPublishTime(const string& _publishTime)
{
    m_publishTime = _publishTime;
    m_publishTimeHasBeenSet = true;
}

bool SemanticModelVO::PublishTimeHasBeenSet() const
{
    return m_publishTimeHasBeenSet;
}

string SemanticModelVO::GetTenantId() const
{
    return m_tenantId;
}

void SemanticModelVO::SetTenantId(const string& _tenantId)
{
    m_tenantId = _tenantId;
    m_tenantIdHasBeenSet = true;
}

bool SemanticModelVO::TenantIdHasBeenSet() const
{
    return m_tenantIdHasBeenSet;
}

string SemanticModelVO::GetOwnerUserId() const
{
    return m_ownerUserId;
}

void SemanticModelVO::SetOwnerUserId(const string& _ownerUserId)
{
    m_ownerUserId = _ownerUserId;
    m_ownerUserIdHasBeenSet = true;
}

bool SemanticModelVO::OwnerUserIdHasBeenSet() const
{
    return m_ownerUserIdHasBeenSet;
}

string SemanticModelVO::GetUserId() const
{
    return m_userId;
}

void SemanticModelVO::SetUserId(const string& _userId)
{
    m_userId = _userId;
    m_userIdHasBeenSet = true;
}

bool SemanticModelVO::UserIdHasBeenSet() const
{
    return m_userIdHasBeenSet;
}

string SemanticModelVO::GetUniqueId() const
{
    return m_uniqueId;
}

void SemanticModelVO::SetUniqueId(const string& _uniqueId)
{
    m_uniqueId = _uniqueId;
    m_uniqueIdHasBeenSet = true;
}

bool SemanticModelVO::UniqueIdHasBeenSet() const
{
    return m_uniqueIdHasBeenSet;
}

int64_t SemanticModelVO::GetPermissionStatus() const
{
    return m_permissionStatus;
}

void SemanticModelVO::SetPermissionStatus(const int64_t& _permissionStatus)
{
    m_permissionStatus = _permissionStatus;
    m_permissionStatusHasBeenSet = true;
}

bool SemanticModelVO::PermissionStatusHasBeenSet() const
{
    return m_permissionStatusHasBeenSet;
}

vector<SourceVO> SemanticModelVO::GetTableList() const
{
    return m_tableList;
}

void SemanticModelVO::SetTableList(const vector<SourceVO>& _tableList)
{
    m_tableList = _tableList;
    m_tableListHasBeenSet = true;
}

bool SemanticModelVO::TableListHasBeenSet() const
{
    return m_tableListHasBeenSet;
}

string SemanticModelVO::GetYamlId() const
{
    return m_yamlId;
}

void SemanticModelVO::SetYamlId(const string& _yamlId)
{
    m_yamlId = _yamlId;
    m_yamlIdHasBeenSet = true;
}

bool SemanticModelVO::YamlIdHasBeenSet() const
{
    return m_yamlIdHasBeenSet;
}

int64_t SemanticModelVO::GetCreateSourceType() const
{
    return m_createSourceType;
}

void SemanticModelVO::SetCreateSourceType(const int64_t& _createSourceType)
{
    m_createSourceType = _createSourceType;
    m_createSourceTypeHasBeenSet = true;
}

bool SemanticModelVO::CreateSourceTypeHasBeenSet() const
{
    return m_createSourceTypeHasBeenSet;
}

string SemanticModelVO::GetCreateUserId() const
{
    return m_createUserId;
}

void SemanticModelVO::SetCreateUserId(const string& _createUserId)
{
    m_createUserId = _createUserId;
    m_createUserIdHasBeenSet = true;
}

bool SemanticModelVO::CreateUserIdHasBeenSet() const
{
    return m_createUserIdHasBeenSet;
}

string SemanticModelVO::GetCreateUserName() const
{
    return m_createUserName;
}

void SemanticModelVO::SetCreateUserName(const string& _createUserName)
{
    m_createUserName = _createUserName;
    m_createUserNameHasBeenSet = true;
}

bool SemanticModelVO::CreateUserNameHasBeenSet() const
{
    return m_createUserNameHasBeenSet;
}

string SemanticModelVO::GetCreateTime() const
{
    return m_createTime;
}

void SemanticModelVO::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool SemanticModelVO::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string SemanticModelVO::GetUpdateUserId() const
{
    return m_updateUserId;
}

void SemanticModelVO::SetUpdateUserId(const string& _updateUserId)
{
    m_updateUserId = _updateUserId;
    m_updateUserIdHasBeenSet = true;
}

bool SemanticModelVO::UpdateUserIdHasBeenSet() const
{
    return m_updateUserIdHasBeenSet;
}

string SemanticModelVO::GetUpdateUserName() const
{
    return m_updateUserName;
}

void SemanticModelVO::SetUpdateUserName(const string& _updateUserName)
{
    m_updateUserName = _updateUserName;
    m_updateUserNameHasBeenSet = true;
}

bool SemanticModelVO::UpdateUserNameHasBeenSet() const
{
    return m_updateUserNameHasBeenSet;
}

string SemanticModelVO::GetUpdateTime() const
{
    return m_updateTime;
}

void SemanticModelVO::SetUpdateTime(const string& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool SemanticModelVO::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

string SemanticModelVO::GetWorkspaceId() const
{
    return m_workspaceId;
}

void SemanticModelVO::SetWorkspaceId(const string& _workspaceId)
{
    m_workspaceId = _workspaceId;
    m_workspaceIdHasBeenSet = true;
}

bool SemanticModelVO::WorkspaceIdHasBeenSet() const
{
    return m_workspaceIdHasBeenSet;
}

string SemanticModelVO::GetWorkspaceName() const
{
    return m_workspaceName;
}

void SemanticModelVO::SetWorkspaceName(const string& _workspaceName)
{
    m_workspaceName = _workspaceName;
    m_workspaceNameHasBeenSet = true;
}

bool SemanticModelVO::WorkspaceNameHasBeenSet() const
{
    return m_workspaceNameHasBeenSet;
}

string SemanticModelVO::GetCatalogId() const
{
    return m_catalogId;
}

void SemanticModelVO::SetCatalogId(const string& _catalogId)
{
    m_catalogId = _catalogId;
    m_catalogIdHasBeenSet = true;
}

bool SemanticModelVO::CatalogIdHasBeenSet() const
{
    return m_catalogIdHasBeenSet;
}

string SemanticModelVO::GetCatalogName() const
{
    return m_catalogName;
}

void SemanticModelVO::SetCatalogName(const string& _catalogName)
{
    m_catalogName = _catalogName;
    m_catalogNameHasBeenSet = true;
}

bool SemanticModelVO::CatalogNameHasBeenSet() const
{
    return m_catalogNameHasBeenSet;
}

vector<int64_t> SemanticModelVO::GetPermissionPoints() const
{
    return m_permissionPoints;
}

void SemanticModelVO::SetPermissionPoints(const vector<int64_t>& _permissionPoints)
{
    m_permissionPoints = _permissionPoints;
    m_permissionPointsHasBeenSet = true;
}

bool SemanticModelVO::PermissionPointsHasBeenSet() const
{
    return m_permissionPointsHasBeenSet;
}

vector<SimpleDimensionVO> SemanticModelVO::GetRelatedDimensionList() const
{
    return m_relatedDimensionList;
}

void SemanticModelVO::SetRelatedDimensionList(const vector<SimpleDimensionVO>& _relatedDimensionList)
{
    m_relatedDimensionList = _relatedDimensionList;
    m_relatedDimensionListHasBeenSet = true;
}

bool SemanticModelVO::RelatedDimensionListHasBeenSet() const
{
    return m_relatedDimensionListHasBeenSet;
}

vector<TagRefVO> SemanticModelVO::GetTags() const
{
    return m_tags;
}

void SemanticModelVO::SetTags(const vector<TagRefVO>& _tags)
{
    m_tags = _tags;
    m_tagsHasBeenSet = true;
}

bool SemanticModelVO::TagsHasBeenSet() const
{
    return m_tagsHasBeenSet;
}

vector<SimpleLogicalViewVO> SemanticModelVO::GetLogicalViewList() const
{
    return m_logicalViewList;
}

void SemanticModelVO::SetLogicalViewList(const vector<SimpleLogicalViewVO>& _logicalViewList)
{
    m_logicalViewList = _logicalViewList;
    m_logicalViewListHasBeenSet = true;
}

bool SemanticModelVO::LogicalViewListHasBeenSet() const
{
    return m_logicalViewListHasBeenSet;
}

string SemanticModelVO::GetCatalogSource() const
{
    return m_catalogSource;
}

void SemanticModelVO::SetCatalogSource(const string& _catalogSource)
{
    m_catalogSource = _catalogSource;
    m_catalogSourceHasBeenSet = true;
}

bool SemanticModelVO::CatalogSourceHasBeenSet() const
{
    return m_catalogSourceHasBeenSet;
}

string SemanticModelVO::GetDatasourceType() const
{
    return m_datasourceType;
}

void SemanticModelVO::SetDatasourceType(const string& _datasourceType)
{
    m_datasourceType = _datasourceType;
    m_datasourceTypeHasBeenSet = true;
}

bool SemanticModelVO::DatasourceTypeHasBeenSet() const
{
    return m_datasourceTypeHasBeenSet;
}

