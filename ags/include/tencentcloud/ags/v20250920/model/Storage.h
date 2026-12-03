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

#ifndef TENCENTCLOUD_AGS_V20250920_MODEL_STORAGE_H_
#define TENCENTCLOUD_AGS_V20250920_MODEL_STORAGE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ags/v20250920/model/CosSource.h>
#include <tencentcloud/ags/v20250920/model/CfsSource.h>
#include <tencentcloud/ags/v20250920/model/AgentCbsSource.h>


namespace TencentCloud
{
    namespace Ags
    {
        namespace V20250920
        {
            namespace Model
            {
                /**
                * Volume 真实存储信息；Cos、Cfs 等类型字段必须且只能设置一个
                */
                class Storage : public AbstractModel
                {
                public:
                    Storage();
                    ~Storage() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>真实 COS 存储来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Cos <p>真实 COS 存储来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    CosSource GetCos() const;

                    /**
                     * 设置<p>真实 COS 存储来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _cos <p>真实 COS 存储来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCos(const CosSource& _cos);

                    /**
                     * 判断参数 Cos 是否已赋值
                     * @return Cos 是否已赋值
                     * 
                     */
                    bool CosHasBeenSet() const;

                    /**
                     * 获取<p>真实 CFS 存储来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Cfs <p>真实 CFS 存储来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    CfsSource GetCfs() const;

                    /**
                     * 设置<p>真实 CFS 存储来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _cfs <p>真实 CFS 存储来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCfs(const CfsSource& _cfs);

                    /**
                     * 判断参数 Cfs 是否已赋值
                     * @return Cfs 是否已赋值
                     * 
                     */
                    bool CfsHasBeenSet() const;

                    /**
                     * 获取<p>AgentCBS 配置</p>
                     * @return AgentCbs <p>AgentCBS 配置</p>
                     * 
                     */
                    AgentCbsSource GetAgentCbs() const;

                    /**
                     * 设置<p>AgentCBS 配置</p>
                     * @param _agentCbs <p>AgentCBS 配置</p>
                     * 
                     */
                    void SetAgentCbs(const AgentCbsSource& _agentCbs);

                    /**
                     * 判断参数 AgentCbs 是否已赋值
                     * @return AgentCbs 是否已赋值
                     * 
                     */
                    bool AgentCbsHasBeenSet() const;

                private:

                    /**
                     * <p>真实 COS 存储来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    CosSource m_cos;
                    bool m_cosHasBeenSet;

                    /**
                     * <p>真实 CFS 存储来源</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    CfsSource m_cfs;
                    bool m_cfsHasBeenSet;

                    /**
                     * <p>AgentCBS 配置</p>
                     */
                    AgentCbsSource m_agentCbs;
                    bool m_agentCbsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_AGS_V20250920_MODEL_STORAGE_H_
