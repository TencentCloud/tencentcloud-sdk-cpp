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

#ifndef TENCENTCLOUD_AGS_V20250920_MODEL_STORAGESPEC_H_
#define TENCENTCLOUD_AGS_V20250920_MODEL_STORAGESPEC_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ags/v20250920/model/CosSpec.h>
#include <tencentcloud/ags/v20250920/model/CfsSpec.h>
#include <tencentcloud/ags/v20250920/model/AgentCbsSpec.h>


namespace TencentCloud
{
    namespace Ags
    {
        namespace V20250920
        {
            namespace Model
            {
                /**
                * VolumeTemplate 存储规格；Cos、Cfs 等类型字段必须且只能设置一个
                */
                class StorageSpec : public AbstractModel
                {
                public:
                    StorageSpec();
                    ~StorageSpec() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>COS 模板存储规格。</p><p>入参限制：StorageType 为 Cos 时使用，与 Cfs、AgentCbs 互斥。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Cos <p>COS 模板存储规格。</p><p>入参限制：StorageType 为 Cos 时使用，与 Cfs、AgentCbs 互斥。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    CosSpec GetCos() const;

                    /**
                     * 设置<p>COS 模板存储规格。</p><p>入参限制：StorageType 为 Cos 时使用，与 Cfs、AgentCbs 互斥。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _cos <p>COS 模板存储规格。</p><p>入参限制：StorageType 为 Cos 时使用，与 Cfs、AgentCbs 互斥。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCos(const CosSpec& _cos);

                    /**
                     * 判断参数 Cos 是否已赋值
                     * @return Cos 是否已赋值
                     * 
                     */
                    bool CosHasBeenSet() const;

                    /**
                     * 获取<p>CFS 模板存储规格。</p><p>入参限制：StorageType 为 Cfs 时使用，与 Cos、AgentCbs 互斥。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Cfs <p>CFS 模板存储规格。</p><p>入参限制：StorageType 为 Cfs 时使用，与 Cos、AgentCbs 互斥。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    CfsSpec GetCfs() const;

                    /**
                     * 设置<p>CFS 模板存储规格。</p><p>入参限制：StorageType 为 Cfs 时使用，与 Cos、AgentCbs 互斥。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _cfs <p>CFS 模板存储规格。</p><p>入参限制：StorageType 为 Cfs 时使用，与 Cos、AgentCbs 互斥。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCfs(const CfsSpec& _cfs);

                    /**
                     * 判断参数 Cfs 是否已赋值
                     * @return Cfs 是否已赋值
                     * 
                     */
                    bool CfsHasBeenSet() const;

                    /**
                     * 获取<p>AgentCBS 模板存储规格。</p><p>入参限制：StorageType 为 AgentCbs 时使用，与 Cos、Cfs 互斥。</p>
                     * @return AgentCbs <p>AgentCBS 模板存储规格。</p><p>入参限制：StorageType 为 AgentCbs 时使用，与 Cos、Cfs 互斥。</p>
                     * 
                     */
                    AgentCbsSpec GetAgentCbs() const;

                    /**
                     * 设置<p>AgentCBS 模板存储规格。</p><p>入参限制：StorageType 为 AgentCbs 时使用，与 Cos、Cfs 互斥。</p>
                     * @param _agentCbs <p>AgentCBS 模板存储规格。</p><p>入参限制：StorageType 为 AgentCbs 时使用，与 Cos、Cfs 互斥。</p>
                     * 
                     */
                    void SetAgentCbs(const AgentCbsSpec& _agentCbs);

                    /**
                     * 判断参数 AgentCbs 是否已赋值
                     * @return AgentCbs 是否已赋值
                     * 
                     */
                    bool AgentCbsHasBeenSet() const;

                private:

                    /**
                     * <p>COS 模板存储规格。</p><p>入参限制：StorageType 为 Cos 时使用，与 Cfs、AgentCbs 互斥。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    CosSpec m_cos;
                    bool m_cosHasBeenSet;

                    /**
                     * <p>CFS 模板存储规格。</p><p>入参限制：StorageType 为 Cfs 时使用，与 Cos、AgentCbs 互斥。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    CfsSpec m_cfs;
                    bool m_cfsHasBeenSet;

                    /**
                     * <p>AgentCBS 模板存储规格。</p><p>入参限制：StorageType 为 AgentCbs 时使用，与 Cos、Cfs 互斥。</p>
                     */
                    AgentCbsSpec m_agentCbs;
                    bool m_agentCbsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_AGS_V20250920_MODEL_STORAGESPEC_H_
