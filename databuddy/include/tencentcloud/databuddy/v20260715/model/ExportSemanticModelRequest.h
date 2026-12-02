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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EXPORTSEMANTICMODELREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EXPORTSEMANTICMODELREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * ExportSemanticModel请求参数结构体
                */
                class ExportSemanticModelRequest : public AbstractModel
                {
                public:
                    ExportSemanticModelRequest();
                    ~ExportSemanticModelRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>工作空间ID</p>
                     * @return WorkspaceId <p>工作空间ID</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>工作空间ID</p>
                     * @param _workspaceId <p>工作空间ID</p>
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                    /**
                     * 获取<p>语义模型 ID，可通过 ListSemanticModels 接口获取</p>
                     * @return SemanticModelId <p>语义模型 ID，可通过 ListSemanticModels 接口获取</p>
                     * 
                     */
                    std::string GetSemanticModelId() const;

                    /**
                     * 设置<p>语义模型 ID，可通过 ListSemanticModels 接口获取</p>
                     * @param _semanticModelId <p>语义模型 ID，可通过 ListSemanticModels 接口获取</p>
                     * 
                     */
                    void SetSemanticModelId(const std::string& _semanticModelId);

                    /**
                     * 判断参数 SemanticModelId 是否已赋值
                     * @return SemanticModelId 是否已赋值
                     * 
                     */
                    bool SemanticModelIdHasBeenSet() const;

                    /**
                     * 获取<p>指标 ID，可通过 ListMetrics 接口获取</p>
                     * @return MetricId <p>指标 ID，可通过 ListMetrics 接口获取</p>
                     * 
                     */
                    std::string GetMetricId() const;

                    /**
                     * 设置<p>指标 ID，可通过 ListMetrics 接口获取</p>
                     * @param _metricId <p>指标 ID，可通过 ListMetrics 接口获取</p>
                     * 
                     */
                    void SetMetricId(const std::string& _metricId);

                    /**
                     * 判断参数 MetricId 是否已赋值
                     * @return MetricId 是否已赋值
                     * 
                     */
                    bool MetricIdHasBeenSet() const;

                    /**
                     * 获取<p>维度 ID，可通过 ListDimensions 接口获取</p>
                     * @return DimensionId <p>维度 ID，可通过 ListDimensions 接口获取</p>
                     * 
                     */
                    std::string GetDimensionId() const;

                    /**
                     * 设置<p>维度 ID，可通过 ListDimensions 接口获取</p>
                     * @param _dimensionId <p>维度 ID，可通过 ListDimensions 接口获取</p>
                     * 
                     */
                    void SetDimensionId(const std::string& _dimensionId);

                    /**
                     * 判断参数 DimensionId 是否已赋值
                     * @return DimensionId 是否已赋值
                     * 
                     */
                    bool DimensionIdHasBeenSet() const;

                    /**
                     * 获取<p>语义模型名称</p>
                     * @return SemanticModelName <p>语义模型名称</p>
                     * 
                     */
                    std::string GetSemanticModelName() const;

                    /**
                     * 设置<p>语义模型名称</p>
                     * @param _semanticModelName <p>语义模型名称</p>
                     * 
                     */
                    void SetSemanticModelName(const std::string& _semanticModelName);

                    /**
                     * 判断参数 SemanticModelName 是否已赋值
                     * @return SemanticModelName 是否已赋值
                     * 
                     */
                    bool SemanticModelNameHasBeenSet() const;

                    /**
                     * 获取<p>指标名称</p>
                     * @return MetricName <p>指标名称</p>
                     * 
                     */
                    std::string GetMetricName() const;

                    /**
                     * 设置<p>指标名称</p>
                     * @param _metricName <p>指标名称</p>
                     * 
                     */
                    void SetMetricName(const std::string& _metricName);

                    /**
                     * 判断参数 MetricName 是否已赋值
                     * @return MetricName 是否已赋值
                     * 
                     */
                    bool MetricNameHasBeenSet() const;

                    /**
                     * 获取<p>维度名称</p>
                     * @return DimensionName <p>维度名称</p>
                     * 
                     */
                    std::string GetDimensionName() const;

                    /**
                     * 设置<p>维度名称</p>
                     * @param _dimensionName <p>维度名称</p>
                     * 
                     */
                    void SetDimensionName(const std::string& _dimensionName);

                    /**
                     * 判断参数 DimensionName 是否已赋值
                     * @return DimensionName 是否已赋值
                     * 
                     */
                    bool DimensionNameHasBeenSet() const;

                    /**
                     * 获取<p>实体 ID，可通过 wedata 云 API 的 ListEntities 接口获取，也可改传 EntityName（实体英文名称）</p>
                     * @return EntityId <p>实体 ID，可通过 wedata 云 API 的 ListEntities 接口获取，也可改传 EntityName（实体英文名称）</p>
                     * 
                     */
                    std::string GetEntityId() const;

                    /**
                     * 设置<p>实体 ID，可通过 wedata 云 API 的 ListEntities 接口获取，也可改传 EntityName（实体英文名称）</p>
                     * @param _entityId <p>实体 ID，可通过 wedata 云 API 的 ListEntities 接口获取，也可改传 EntityName（实体英文名称）</p>
                     * 
                     */
                    void SetEntityId(const std::string& _entityId);

                    /**
                     * 判断参数 EntityId 是否已赋值
                     * @return EntityId 是否已赋值
                     * 
                     */
                    bool EntityIdHasBeenSet() const;

                    /**
                     * 获取<p>实体名称</p>
                     * @return EntityName <p>实体名称</p>
                     * 
                     */
                    std::string GetEntityName() const;

                    /**
                     * 设置<p>实体名称</p>
                     * @param _entityName <p>实体名称</p>
                     * 
                     */
                    void SetEntityName(const std::string& _entityName);

                    /**
                     * 判断参数 EntityName 是否已赋值
                     * @return EntityName 是否已赋值
                     * 
                     */
                    bool EntityNameHasBeenSet() const;

                private:

                    /**
                     * <p>工作空间ID</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>语义模型 ID，可通过 ListSemanticModels 接口获取</p>
                     */
                    std::string m_semanticModelId;
                    bool m_semanticModelIdHasBeenSet;

                    /**
                     * <p>指标 ID，可通过 ListMetrics 接口获取</p>
                     */
                    std::string m_metricId;
                    bool m_metricIdHasBeenSet;

                    /**
                     * <p>维度 ID，可通过 ListDimensions 接口获取</p>
                     */
                    std::string m_dimensionId;
                    bool m_dimensionIdHasBeenSet;

                    /**
                     * <p>语义模型名称</p>
                     */
                    std::string m_semanticModelName;
                    bool m_semanticModelNameHasBeenSet;

                    /**
                     * <p>指标名称</p>
                     */
                    std::string m_metricName;
                    bool m_metricNameHasBeenSet;

                    /**
                     * <p>维度名称</p>
                     */
                    std::string m_dimensionName;
                    bool m_dimensionNameHasBeenSet;

                    /**
                     * <p>实体 ID，可通过 wedata 云 API 的 ListEntities 接口获取，也可改传 EntityName（实体英文名称）</p>
                     */
                    std::string m_entityId;
                    bool m_entityIdHasBeenSet;

                    /**
                     * <p>实体名称</p>
                     */
                    std::string m_entityName;
                    bool m_entityNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_EXPORTSEMANTICMODELREQUEST_H_
