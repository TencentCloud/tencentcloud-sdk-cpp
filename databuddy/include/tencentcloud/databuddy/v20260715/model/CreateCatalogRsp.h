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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATECATALOGRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATECATALOGRSP_H_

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
                * 创建数据目录的响应
                */
                class CreateCatalogRsp : public AbstractModel
                {
                public:
                    CreateCatalogRsp();
                    ~CreateCatalogRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取新创建的数据目录的id
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CatalogId 新创建的数据目录的id
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCatalogId() const;

                    /**
                     * 设置新创建的数据目录的id
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _catalogId 新创建的数据目录的id
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCatalogId(const std::string& _catalogId);

                    /**
                     * 判断参数 CatalogId 是否已赋值
                     * @return CatalogId 是否已赋值
                     * 
                     */
                    bool CatalogIdHasBeenSet() const;

                    /**
                     * 获取采集任务是否正常配置：仅确认任务已持久化时为 true；未开启、创建失败或无法确认时为 false。不包含首次执行结果，目录创建结果不受该字段影响。
                     * @return MetaCollectTaskConfigured 采集任务是否正常配置：仅确认任务已持久化时为 true；未开启、创建失败或无法确认时为 false。不包含首次执行结果，目录创建结果不受该字段影响。
                     * 
                     */
                    bool GetMetaCollectTaskConfigured() const;

                    /**
                     * 设置采集任务是否正常配置：仅确认任务已持久化时为 true；未开启、创建失败或无法确认时为 false。不包含首次执行结果，目录创建结果不受该字段影响。
                     * @param _metaCollectTaskConfigured 采集任务是否正常配置：仅确认任务已持久化时为 true；未开启、创建失败或无法确认时为 false。不包含首次执行结果，目录创建结果不受该字段影响。
                     * 
                     */
                    void SetMetaCollectTaskConfigured(const bool& _metaCollectTaskConfigured);

                    /**
                     * 判断参数 MetaCollectTaskConfigured 是否已赋值
                     * @return MetaCollectTaskConfigured 是否已赋值
                     * 
                     */
                    bool MetaCollectTaskConfiguredHasBeenSet() const;

                private:

                    /**
                     * 新创建的数据目录的id
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_catalogId;
                    bool m_catalogIdHasBeenSet;

                    /**
                     * 采集任务是否正常配置：仅确认任务已持久化时为 true；未开启、创建失败或无法确认时为 false。不包含首次执行结果，目录创建结果不受该字段影响。
                     */
                    bool m_metaCollectTaskConfigured;
                    bool m_metaCollectTaskConfiguredHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATECATALOGRSP_H_
