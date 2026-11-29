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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYCONFIG_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYCONFIG_H_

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
                * SQL脚本配置
                */
                class QueryConfig : public AbstractModel
                {
                public:
                    QueryConfig();
                    ~QueryConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>SQL脚本高级配置，base64</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AdvanceConfig <p>SQL脚本高级配置，base64</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAdvanceConfig() const;

                    /**
                     * 设置<p>SQL脚本高级配置，base64</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _advanceConfig <p>SQL脚本高级配置，base64</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAdvanceConfig(const std::string& _advanceConfig);

                    /**
                     * 判断参数 AdvanceConfig 是否已赋值
                     * @return AdvanceConfig 是否已赋值
                     * 
                     */
                    bool AdvanceConfigHasBeenSet() const;

                    /**
                     * 获取<p>SQL脚本默认catalog</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DefaultCatalog <p>SQL脚本默认catalog</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDefaultCatalog() const;

                    /**
                     * 设置<p>SQL脚本默认catalog</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _defaultCatalog <p>SQL脚本默认catalog</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDefaultCatalog(const std::string& _defaultCatalog);

                    /**
                     * 判断参数 DefaultCatalog 是否已赋值
                     * @return DefaultCatalog 是否已赋值
                     * 
                     */
                    bool DefaultCatalogHasBeenSet() const;

                    /**
                     * 获取<p>SQL脚本默认schema</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DefaultSchema <p>SQL脚本默认schema</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDefaultSchema() const;

                    /**
                     * 设置<p>SQL脚本默认schema</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _defaultSchema <p>SQL脚本默认schema</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDefaultSchema(const std::string& _defaultSchema);

                    /**
                     * 判断参数 DefaultSchema 是否已赋值
                     * @return DefaultSchema 是否已赋值
                     * 
                     */
                    bool DefaultSchemaHasBeenSet() const;

                    /**
                     * 获取<p>SQL脚本额外参数，json字符串</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ExtraParams <p>SQL脚本额外参数，json字符串</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetExtraParams() const;

                    /**
                     * 设置<p>SQL脚本额外参数，json字符串</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _extraParams <p>SQL脚本额外参数，json字符串</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetExtraParams(const std::string& _extraParams);

                    /**
                     * 判断参数 ExtraParams 是否已赋值
                     * @return ExtraParams 是否已赋值
                     * 
                     */
                    bool ExtraParamsHasBeenSet() const;

                    /**
                     * 获取<p>SQL脚本参数信息，json字符串</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Params <p>SQL脚本参数信息，json字符串</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetParams() const;

                    /**
                     * 设置<p>SQL脚本参数信息，json字符串</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _params <p>SQL脚本参数信息，json字符串</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetParams(const std::string& _params);

                    /**
                     * 判断参数 Params 是否已赋值
                     * @return Params 是否已赋值
                     * 
                     */
                    bool ParamsHasBeenSet() const;

                    /**
                     * 获取<p>SQL脚本绑定的资源组ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ResourceId <p>SQL脚本绑定的资源组ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>SQL脚本绑定的资源组ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _resourceId <p>SQL脚本绑定的资源组ID</p>
注意：此字段可能返回 null，表示取不到有效值。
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
                     * 获取<p>SQL脚本语法标记</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SqlSyntax <p>SQL脚本语法标记</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSqlSyntax() const;

                    /**
                     * 设置<p>SQL脚本语法标记</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sqlSyntax <p>SQL脚本语法标记</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSqlSyntax(const std::string& _sqlSyntax);

                    /**
                     * 判断参数 SqlSyntax 是否已赋值
                     * @return SqlSyntax 是否已赋值
                     * 
                     */
                    bool SqlSyntaxHasBeenSet() const;

                    /**
                     * 获取<p>平台集群id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ClusterId <p>平台集群id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetClusterId() const;

                    /**
                     * 设置<p>平台集群id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _clusterId <p>平台集群id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetClusterId(const std::string& _clusterId);

                    /**
                     * 判断参数 ClusterId 是否已赋值
                     * @return ClusterId 是否已赋值
                     * 
                     */
                    bool ClusterIdHasBeenSet() const;

                    /**
                     * 获取<p>默认 Catalog 的来源类型，用于区分默认 Catalog 属于哪一套 Catalog 体系，可选。长度上限 32。取值：METALAKE - TC Catalog（元数据湖 Catalog）；SETATS - Setats Catalog。空值/非法值时后端读取兜底为 METALAKE。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DefaultCatalogSource <p>默认 Catalog 的来源类型，用于区分默认 Catalog 属于哪一套 Catalog 体系，可选。长度上限 32。取值：METALAKE - TC Catalog（元数据湖 Catalog）；SETATS - Setats Catalog。空值/非法值时后端读取兜底为 METALAKE。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDefaultCatalogSource() const;

                    /**
                     * 设置<p>默认 Catalog 的来源类型，用于区分默认 Catalog 属于哪一套 Catalog 体系，可选。长度上限 32。取值：METALAKE - TC Catalog（元数据湖 Catalog）；SETATS - Setats Catalog。空值/非法值时后端读取兜底为 METALAKE。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _defaultCatalogSource <p>默认 Catalog 的来源类型，用于区分默认 Catalog 属于哪一套 Catalog 体系，可选。长度上限 32。取值：METALAKE - TC Catalog（元数据湖 Catalog）；SETATS - Setats Catalog。空值/非法值时后端读取兜底为 METALAKE。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDefaultCatalogSource(const std::string& _defaultCatalogSource);

                    /**
                     * 判断参数 DefaultCatalogSource 是否已赋值
                     * @return DefaultCatalogSource 是否已赋值
                     * 
                     */
                    bool DefaultCatalogSourceHasBeenSet() const;

                private:

                    /**
                     * <p>SQL脚本高级配置，base64</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_advanceConfig;
                    bool m_advanceConfigHasBeenSet;

                    /**
                     * <p>SQL脚本默认catalog</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_defaultCatalog;
                    bool m_defaultCatalogHasBeenSet;

                    /**
                     * <p>SQL脚本默认schema</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_defaultSchema;
                    bool m_defaultSchemaHasBeenSet;

                    /**
                     * <p>SQL脚本额外参数，json字符串</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_extraParams;
                    bool m_extraParamsHasBeenSet;

                    /**
                     * <p>SQL脚本参数信息，json字符串</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_params;
                    bool m_paramsHasBeenSet;

                    /**
                     * <p>SQL脚本绑定的资源组ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>SQL脚本语法标记</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_sqlSyntax;
                    bool m_sqlSyntaxHasBeenSet;

                    /**
                     * <p>平台集群id</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_clusterId;
                    bool m_clusterIdHasBeenSet;

                    /**
                     * <p>默认 Catalog 的来源类型，用于区分默认 Catalog 属于哪一套 Catalog 体系，可选。长度上限 32。取值：METALAKE - TC Catalog（元数据湖 Catalog）；SETATS - Setats Catalog。空值/非法值时后端读取兜底为 METALAKE。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_defaultCatalogSource;
                    bool m_defaultCatalogSourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYCONFIG_H_
