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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_PUBLICALGO_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_PUBLICALGO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * PublicAlgo
                */
                class PublicAlgo : public AbstractModel
                {
                public:
                    PublicAlgo();
                    ~PublicAlgo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Llama3 系列模型
注意：此字段可能返回 null，表示取不到有效值。
                     * @return GroupName Llama3 系列模型
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetGroupName() const;

                    /**
                     * 设置Llama3 系列模型
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _groupName Llama3 系列模型
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetGroupName(const std::string& _groupName);

                    /**
                     * 判断参数 GroupName 是否已赋值
                     * @return GroupName 是否已赋值
                     * 
                     */
                    bool GroupNameHasBeenSet() const;

                    /**
                     * 获取llama_3_8b_chat-v1
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PublicAlgoVersionId llama_3_8b_chat-v1
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPublicAlgoVersionId() const;

                    /**
                     * 设置llama_3_8b_chat-v1
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _publicAlgoVersionId llama_3_8b_chat-v1
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPublicAlgoVersionId(const std::string& _publicAlgoVersionId);

                    /**
                     * 判断参数 PublicAlgoVersionId 是否已赋值
                     * @return PublicAlgoVersionId 是否已赋值
                     * 
                     */
                    bool PublicAlgoVersionIdHasBeenSet() const;

                    /**
                     * 获取v1
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Version v1
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetVersion() const;

                    /**
                     * 设置v1
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _version v1
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetVersion(const std::string& _version);

                    /**
                     * 判断参数 Version 是否已赋值
                     * @return Version 是否已赋值
                     * 
                     */
                    bool VersionHasBeenSet() const;

                    /**
                     * 获取llama_3_8b_chat
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PublicAlgoGroupId llama_3_8b_chat
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPublicAlgoGroupId() const;

                    /**
                     * 设置llama_3_8b_chat
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _publicAlgoGroupId llama_3_8b_chat
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPublicAlgoGroupId(const std::string& _publicAlgoGroupId);

                    /**
                     * 判断参数 PublicAlgoGroupId 是否已赋值
                     * @return PublicAlgoGroupId 是否已赋值
                     * 
                     */
                    bool PublicAlgoGroupIdHasBeenSet() const;

                private:

                    /**
                     * Llama3 系列模型
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_groupName;
                    bool m_groupNameHasBeenSet;

                    /**
                     * llama_3_8b_chat-v1
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_publicAlgoVersionId;
                    bool m_publicAlgoVersionIdHasBeenSet;

                    /**
                     * v1
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                    /**
                     * llama_3_8b_chat
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_publicAlgoGroupId;
                    bool m_publicAlgoGroupIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_PUBLICALGO_H_
