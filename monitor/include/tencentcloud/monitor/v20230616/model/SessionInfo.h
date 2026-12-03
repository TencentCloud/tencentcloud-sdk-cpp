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

#ifndef TENCENTCLOUD_MONITOR_V20230616_MODEL_SESSIONINFO_H_
#define TENCENTCLOUD_MONITOR_V20230616_MODEL_SESSIONINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Monitor
    {
        namespace V20230616
        {
            namespace Model
            {
                /**
                * 会话实体
                */
                class SessionInfo : public AbstractModel
                {
                public:
                    SessionInfo();
                    ~SessionInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>会话 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SessionId <p>会话 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSessionId() const;

                    /**
                     * 设置<p>会话 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _sessionId <p>会话 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSessionId(const std::string& _sessionId);

                    /**
                     * 判断参数 SessionId 是否已赋值
                     * @return SessionId 是否已赋值
                     * 
                     */
                    bool SessionIdHasBeenSet() const;

                    /**
                     * 获取<p>Agent ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return AgentId <p>Agent ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetAgentId() const;

                    /**
                     * 设置<p>Agent ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _agentId <p>Agent ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetAgentId(const std::string& _agentId);

                    /**
                     * 判断参数 AgentId 是否已赋值
                     * @return AgentId 是否已赋值
                     * 
                     */
                    bool AgentIdHasBeenSet() const;

                    /**
                     * 获取<p>会话标题</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Title <p>会话标题</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTitle() const;

                    /**
                     * 设置<p>会话标题</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _title <p>会话标题</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTitle(const std::string& _title);

                    /**
                     * 判断参数 Title 是否已赋值
                     * @return Title 是否已赋值
                     * 
                     */
                    bool TitleHasBeenSet() const;

                    /**
                     * 获取<p>状态: active / archived / deleted</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Status <p>状态: active / archived / deleted</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>状态: active / archived / deleted</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _status <p>状态: active / archived / deleted</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>如果该会话由任务触发，则携带触发其会话的任务ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TaskId <p>如果该会话由任务触发，则携带触发其会话的任务ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置<p>如果该会话由任务触发，则携带触发其会话的任务ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _taskId <p>如果该会话由任务触发，则携带触发其会话的任务ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTaskId(const std::string& _taskId);

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                    /**
                     * 获取<p>会话已记录的推理等级</p>
                     * @return ThinkingLevel <p>会话已记录的推理等级</p>
                     * 
                     */
                    std::string GetThinkingLevel() const;

                    /**
                     * 设置<p>会话已记录的推理等级</p>
                     * @param _thinkingLevel <p>会话已记录的推理等级</p>
                     * 
                     */
                    void SetThinkingLevel(const std::string& _thinkingLevel);

                    /**
                     * 判断参数 ThinkingLevel 是否已赋值
                     * @return ThinkingLevel 是否已赋值
                     * 
                     */
                    bool ThinkingLevelHasBeenSet() const;

                private:

                    /**
                     * <p>会话 ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_sessionId;
                    bool m_sessionIdHasBeenSet;

                    /**
                     * <p>Agent ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_agentId;
                    bool m_agentIdHasBeenSet;

                    /**
                     * <p>会话标题</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_title;
                    bool m_titleHasBeenSet;

                    /**
                     * <p>状态: active / archived / deleted</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>如果该会话由任务触发，则携带触发其会话的任务ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * <p>会话已记录的推理等级</p>
                     */
                    std::string m_thinkingLevel;
                    bool m_thinkingLevelHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MONITOR_V20230616_MODEL_SESSIONINFO_H_
