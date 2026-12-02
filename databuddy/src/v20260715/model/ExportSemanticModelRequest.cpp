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

#include <tencentcloud/databuddy/v20260715/model/ExportSemanticModelRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

ExportSemanticModelRequest::ExportSemanticModelRequest() :
    m_workspaceIdHasBeenSet(false),
    m_semanticModelIdHasBeenSet(false),
    m_metricIdHasBeenSet(false),
    m_dimensionIdHasBeenSet(false),
    m_semanticModelNameHasBeenSet(false),
    m_metricNameHasBeenSet(false),
    m_dimensionNameHasBeenSet(false),
    m_entityIdHasBeenSet(false),
    m_entityNameHasBeenSet(false)
{
}

string ExportSemanticModelRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_workspaceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WorkspaceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_workspaceId.c_str(), allocator).Move(), allocator);
    }

    if (m_semanticModelIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SemanticModelId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_semanticModelId.c_str(), allocator).Move(), allocator);
    }

    if (m_metricIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetricId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_metricId.c_str(), allocator).Move(), allocator);
    }

    if (m_dimensionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DimensionId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_dimensionId.c_str(), allocator).Move(), allocator);
    }

    if (m_semanticModelNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SemanticModelName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_semanticModelName.c_str(), allocator).Move(), allocator);
    }

    if (m_metricNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetricName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_metricName.c_str(), allocator).Move(), allocator);
    }

    if (m_dimensionNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DimensionName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_dimensionName.c_str(), allocator).Move(), allocator);
    }

    if (m_entityIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EntityId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_entityId.c_str(), allocator).Move(), allocator);
    }

    if (m_entityNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EntityName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_entityName.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string ExportSemanticModelRequest::GetWorkspaceId() const
{
    return m_workspaceId;
}

void ExportSemanticModelRequest::SetWorkspaceId(const string& _workspaceId)
{
    m_workspaceId = _workspaceId;
    m_workspaceIdHasBeenSet = true;
}

bool ExportSemanticModelRequest::WorkspaceIdHasBeenSet() const
{
    return m_workspaceIdHasBeenSet;
}

string ExportSemanticModelRequest::GetSemanticModelId() const
{
    return m_semanticModelId;
}

void ExportSemanticModelRequest::SetSemanticModelId(const string& _semanticModelId)
{
    m_semanticModelId = _semanticModelId;
    m_semanticModelIdHasBeenSet = true;
}

bool ExportSemanticModelRequest::SemanticModelIdHasBeenSet() const
{
    return m_semanticModelIdHasBeenSet;
}

string ExportSemanticModelRequest::GetMetricId() const
{
    return m_metricId;
}

void ExportSemanticModelRequest::SetMetricId(const string& _metricId)
{
    m_metricId = _metricId;
    m_metricIdHasBeenSet = true;
}

bool ExportSemanticModelRequest::MetricIdHasBeenSet() const
{
    return m_metricIdHasBeenSet;
}

string ExportSemanticModelRequest::GetDimensionId() const
{
    return m_dimensionId;
}

void ExportSemanticModelRequest::SetDimensionId(const string& _dimensionId)
{
    m_dimensionId = _dimensionId;
    m_dimensionIdHasBeenSet = true;
}

bool ExportSemanticModelRequest::DimensionIdHasBeenSet() const
{
    return m_dimensionIdHasBeenSet;
}

string ExportSemanticModelRequest::GetSemanticModelName() const
{
    return m_semanticModelName;
}

void ExportSemanticModelRequest::SetSemanticModelName(const string& _semanticModelName)
{
    m_semanticModelName = _semanticModelName;
    m_semanticModelNameHasBeenSet = true;
}

bool ExportSemanticModelRequest::SemanticModelNameHasBeenSet() const
{
    return m_semanticModelNameHasBeenSet;
}

string ExportSemanticModelRequest::GetMetricName() const
{
    return m_metricName;
}

void ExportSemanticModelRequest::SetMetricName(const string& _metricName)
{
    m_metricName = _metricName;
    m_metricNameHasBeenSet = true;
}

bool ExportSemanticModelRequest::MetricNameHasBeenSet() const
{
    return m_metricNameHasBeenSet;
}

string ExportSemanticModelRequest::GetDimensionName() const
{
    return m_dimensionName;
}

void ExportSemanticModelRequest::SetDimensionName(const string& _dimensionName)
{
    m_dimensionName = _dimensionName;
    m_dimensionNameHasBeenSet = true;
}

bool ExportSemanticModelRequest::DimensionNameHasBeenSet() const
{
    return m_dimensionNameHasBeenSet;
}

string ExportSemanticModelRequest::GetEntityId() const
{
    return m_entityId;
}

void ExportSemanticModelRequest::SetEntityId(const string& _entityId)
{
    m_entityId = _entityId;
    m_entityIdHasBeenSet = true;
}

bool ExportSemanticModelRequest::EntityIdHasBeenSet() const
{
    return m_entityIdHasBeenSet;
}

string ExportSemanticModelRequest::GetEntityName() const
{
    return m_entityName;
}

void ExportSemanticModelRequest::SetEntityName(const string& _entityName)
{
    m_entityName = _entityName;
    m_entityNameHasBeenSet = true;
}

bool ExportSemanticModelRequest::EntityNameHasBeenSet() const
{
    return m_entityNameHasBeenSet;
}


