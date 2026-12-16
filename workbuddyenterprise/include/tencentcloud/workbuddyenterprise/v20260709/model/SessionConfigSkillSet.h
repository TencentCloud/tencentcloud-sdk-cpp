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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_SESSIONCONFIGSKILLSET_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_SESSIONCONFIGSKILLSET_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigSkill.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * 会话级 Skill 声明集合
                */
                class SessionConfigSkillSet : public AbstractModel
                {
                public:
                    SessionConfigSkillSet();
                    ~SessionConfigSkillSet() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取append（默认）追加 | override 覆盖
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Mode append（默认）追加 | override 覆盖
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置append（默认）追加 | override 覆盖
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _mode append（默认）追加 | override 覆盖
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMode(const std::string& _mode);

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                    /**
                     * 获取Skill 条目列表；缺省=不动，[]=按 mode 执行
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Items Skill 条目列表；缺省=不动，[]=按 mode 执行
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<SessionConfigSkill> GetItems() const;

                    /**
                     * 设置Skill 条目列表；缺省=不动，[]=按 mode 执行
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _items Skill 条目列表；缺省=不动，[]=按 mode 执行
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetItems(const std::vector<SessionConfigSkill>& _items);

                    /**
                     * 判断参数 Items 是否已赋值
                     * @return Items 是否已赋值
                     * 
                     */
                    bool ItemsHasBeenSet() const;

                private:

                    /**
                     * append（默认）追加 | override 覆盖
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * Skill 条目列表；缺省=不动，[]=按 mode 执行
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<SessionConfigSkill> m_items;
                    bool m_itemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_SESSIONCONFIGSKILLSET_H_
