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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_SESSIONCONFIG_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_SESSIONCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigSkillSet.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigExpertSet.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigMCPSet.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigSystemPrompt.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigEnvSet.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * 会话级临时配置（可选），六类：Skills / Experts / Mcp / SystemPrompt / Model / Envs；只叠加到当前会话，不改 Agent 发布版本、不影响其他会话。
                */
                class SessionConfig : public AbstractModel
                {
                public:
                    SessionConfig();
                    ~SessionConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取会话级 Skill 声明集合；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Skills 会话级 Skill 声明集合；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    SessionConfigSkillSet GetSkills() const;

                    /**
                     * 设置会话级 Skill 声明集合；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _skills 会话级 Skill 声明集合；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSkills(const SessionConfigSkillSet& _skills);

                    /**
                     * 判断参数 Skills 是否已赋值
                     * @return Skills 是否已赋值
                     * 
                     */
                    bool SkillsHasBeenSet() const;

                    /**
                     * 获取会话级专家声明集合；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Experts 会话级专家声明集合；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    SessionConfigExpertSet GetExperts() const;

                    /**
                     * 设置会话级专家声明集合；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _experts 会话级专家声明集合；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetExperts(const SessionConfigExpertSet& _experts);

                    /**
                     * 判断参数 Experts 是否已赋值
                     * @return Experts 是否已赋值
                     * 
                     */
                    bool ExpertsHasBeenSet() const;

                    /**
                     * 获取会话级 MCP 声明集合（connectorId 简写或自定义 mcpJson）；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Mcp 会话级 MCP 声明集合（connectorId 简写或自定义 mcpJson）；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    SessionConfigMCPSet GetMcp() const;

                    /**
                     * 设置会话级 MCP 声明集合（connectorId 简写或自定义 mcpJson）；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _mcp 会话级 MCP 声明集合（connectorId 简写或自定义 mcpJson）；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetMcp(const SessionConfigMCPSet& _mcp);

                    /**
                     * 判断参数 Mcp 是否已赋值
                     * @return Mcp 是否已赋值
                     * 
                     */
                    bool McpHasBeenSet() const;

                    /**
                     * 获取会话级系统提示词调整；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SystemPrompt 会话级系统提示词调整；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    SessionConfigSystemPrompt GetSystemPrompt() const;

                    /**
                     * 设置会话级系统提示词调整；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _systemPrompt 会话级系统提示词调整；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSystemPrompt(const SessionConfigSystemPrompt& _systemPrompt);

                    /**
                     * 判断参数 SystemPrompt 是否已赋值
                     * @return SystemPrompt 是否已赋值
                     * 
                     */
                    bool SystemPromptHasBeenSet() const;

                    /**
                     * 获取会话级临时模型覆盖（单值，只有覆盖语义）；空串=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Model 会话级临时模型覆盖（单值，只有覆盖语义）；空串=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetModel() const;

                    /**
                     * 设置会话级临时模型覆盖（单值，只有覆盖语义）；空串=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _model 会话级临时模型覆盖（单值，只有覆盖语义）；空串=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetModel(const std::string& _model);

                    /**
                     * 判断参数 Model 是否已赋值
                     * @return Model 是否已赋值
                     * 
                     */
                    bool ModelHasBeenSet() const;

                    /**
                     * 获取会话级环境变量集合；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Envs 会话级环境变量集合；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    SessionConfigEnvSet GetEnvs() const;

                    /**
                     * 设置会话级环境变量集合；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _envs 会话级环境变量集合；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEnvs(const SessionConfigEnvSet& _envs);

                    /**
                     * 判断参数 Envs 是否已赋值
                     * @return Envs 是否已赋值
                     * 
                     */
                    bool EnvsHasBeenSet() const;

                private:

                    /**
                     * 会话级 Skill 声明集合；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    SessionConfigSkillSet m_skills;
                    bool m_skillsHasBeenSet;

                    /**
                     * 会话级专家声明集合；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    SessionConfigExpertSet m_experts;
                    bool m_expertsHasBeenSet;

                    /**
                     * 会话级 MCP 声明集合（connectorId 简写或自定义 mcpJson）；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    SessionConfigMCPSet m_mcp;
                    bool m_mcpHasBeenSet;

                    /**
                     * 会话级系统提示词调整；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    SessionConfigSystemPrompt m_systemPrompt;
                    bool m_systemPromptHasBeenSet;

                    /**
                     * 会话级临时模型覆盖（单值，只有覆盖语义）；空串=不动
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * 会话级环境变量集合；不传=不动
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    SessionConfigEnvSet m_envs;
                    bool m_envsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_SESSIONCONFIG_H_
