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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISSPACERESOURCEITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISSPACERESOURCEITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 资源绑定入参项。仅需传入 ResourceType 和 ResourceId；支持 TABLE、 SEMANTIC_MODEL、ENTITY、LOGICAL_VIEW，后端会按类型校验格式并反查对应上游资源。
                */
                class AnalysisSpaceResourceItem : public AbstractModel
                {
                public:
                    AnalysisSpaceResourceItem();
                    ~AnalysisSpaceResourceItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>资源类型枚举：TABLE=数据表；SEMANTIC_MODEL=指标模型；ENTITY=本体实体；LOGICAL_VIEW=逻辑视图。其他值返回 InvalidParameter.InvalidParameter。</p>
                     * @return ResourceType <p>资源类型枚举：TABLE=数据表；SEMANTIC_MODEL=指标模型；ENTITY=本体实体；LOGICAL_VIEW=逻辑视图。其他值返回 InvalidParameter.InvalidParameter。</p>
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>资源类型枚举：TABLE=数据表；SEMANTIC_MODEL=指标模型；ENTITY=本体实体；LOGICAL_VIEW=逻辑视图。其他值返回 InvalidParameter.InvalidParameter。</p>
                     * @param _resourceType <p>资源类型枚举：TABLE=数据表；SEMANTIC_MODEL=指标模型；ENTITY=本体实体；LOGICAL_VIEW=逻辑视图。其他值返回 InvalidParameter.InvalidParameter。</p>
                     * 
                     */
                    void SetResourceType(const std::string& _resourceType);

                    /**
                     * 判断参数 ResourceType 是否已赋值
                     * @return ResourceType 是否已赋值
                     * 
                     */
                    bool ResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>资源稳定唯一标识。TABLE 时为 catalog.schema.table 三段全名；SEMANTIC_MODEL 时为指标模型 ID 字符串；ENTITY 时为实体名称，例如 order_entity；LOGICAL_VIEW 时为逻辑视图 ID 的 int64 字符串形式。</p>
                     * @return ResourceId <p>资源稳定唯一标识。TABLE 时为 catalog.schema.table 三段全名；SEMANTIC_MODEL 时为指标模型 ID 字符串；ENTITY 时为实体名称，例如 order_entity；LOGICAL_VIEW 时为逻辑视图 ID 的 int64 字符串形式。</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>资源稳定唯一标识。TABLE 时为 catalog.schema.table 三段全名；SEMANTIC_MODEL 时为指标模型 ID 字符串；ENTITY 时为实体名称，例如 order_entity；LOGICAL_VIEW 时为逻辑视图 ID 的 int64 字符串形式。</p>
                     * @param _resourceId <p>资源稳定唯一标识。TABLE 时为 catalog.schema.table 三段全名；SEMANTIC_MODEL 时为指标模型 ID 字符串；ENTITY 时为实体名称，例如 order_entity；LOGICAL_VIEW 时为逻辑视图 ID 的 int64 字符串形式。</p>
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>直连TABLE类型数据的数据源id，非直连TABLE此字段为空</p>
                     * @return ConnectionId <p>直连TABLE类型数据的数据源id，非直连TABLE此字段为空</p>
                     * 
                     */
                    std::string GetConnectionId() const;

                    /**
                     * 设置<p>直连TABLE类型数据的数据源id，非直连TABLE此字段为空</p>
                     * @param _connectionId <p>直连TABLE类型数据的数据源id，非直连TABLE此字段为空</p>
                     * 
                     */
                    void SetConnectionId(const std::string& _connectionId);

                    /**
                     * 判断参数 ConnectionId 是否已赋值
                     * @return ConnectionId 是否已赋值
                     * 
                     */
                    bool ConnectionIdHasBeenSet() const;

                    /**
                     * 获取<p>判断是否是外部数据（联邦型/直连型）-表专用</p>
                     * @return IsExternal <p>判断是否是外部数据（联邦型/直连型）-表专用</p>
                     * 
                     */
                    bool GetIsExternal() const;

                    /**
                     * 设置<p>判断是否是外部数据（联邦型/直连型）-表专用</p>
                     * @param _isExternal <p>判断是否是外部数据（联邦型/直连型）-表专用</p>
                     * 
                     */
                    void SetIsExternal(const bool& _isExternal);

                    /**
                     * 判断参数 IsExternal 是否已赋值
                     * @return IsExternal 是否已赋值
                     * 
                     */
                    bool IsExternalHasBeenSet() const;

                    /**
                     * 获取<p>数据目录来源。METALAKE（专业版tclake）/ CONNECTION（分析版Linked Catalog）/ SETATS（Setats元数据）</p>
                     * @return CatalogSource <p>数据目录来源。METALAKE（专业版tclake）/ CONNECTION（分析版Linked Catalog）/ SETATS（Setats元数据）</p>
                     * 
                     */
                    std::string GetCatalogSource() const;

                    /**
                     * 设置<p>数据目录来源。METALAKE（专业版tclake）/ CONNECTION（分析版Linked Catalog）/ SETATS（Setats元数据）</p>
                     * @param _catalogSource <p>数据目录来源。METALAKE（专业版tclake）/ CONNECTION（分析版Linked Catalog）/ SETATS（Setats元数据）</p>
                     * 
                     */
                    void SetCatalogSource(const std::string& _catalogSource);

                    /**
                     * 判断参数 CatalogSource 是否已赋值
                     * @return CatalogSource 是否已赋值
                     * 
                     */
                    bool CatalogSourceHasBeenSet() const;

                private:

                    /**
                     * <p>资源类型枚举：TABLE=数据表；SEMANTIC_MODEL=指标模型；ENTITY=本体实体；LOGICAL_VIEW=逻辑视图。其他值返回 InvalidParameter.InvalidParameter。</p>
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>资源稳定唯一标识。TABLE 时为 catalog.schema.table 三段全名；SEMANTIC_MODEL 时为指标模型 ID 字符串；ENTITY 时为实体名称，例如 order_entity；LOGICAL_VIEW 时为逻辑视图 ID 的 int64 字符串形式。</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>直连TABLE类型数据的数据源id，非直连TABLE此字段为空</p>
                     */
                    std::string m_connectionId;
                    bool m_connectionIdHasBeenSet;

                    /**
                     * <p>判断是否是外部数据（联邦型/直连型）-表专用</p>
                     */
                    bool m_isExternal;
                    bool m_isExternalHasBeenSet;

                    /**
                     * <p>数据目录来源。METALAKE（专业版tclake）/ CONNECTION（分析版Linked Catalog）/ SETATS（Setats元数据）</p>
                     */
                    std::string m_catalogSource;
                    bool m_catalogSourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISSPACERESOURCEITEM_H_
