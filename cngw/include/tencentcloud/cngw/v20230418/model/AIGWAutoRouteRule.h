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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWAUTOROUTERULE_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWAUTOROUTERULE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * AI 网关 AUTO 智能路由规则
                */
                class AIGWAutoRouteRule : public AbstractModel
                {
                public:
                    AIGWAutoRouteRule();
                    ~AIGWAutoRouteRule() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>目标模型服务 ID，必须属于该模型 API 的 ListModelServiceId。</p>
                     * @return ModelServiceId <p>目标模型服务 ID，必须属于该模型 API 的 ListModelServiceId。</p>
                     * 
                     */
                    std::string GetModelServiceId() const;

                    /**
                     * 设置<p>目标模型服务 ID，必须属于该模型 API 的 ListModelServiceId。</p>
                     * @param _modelServiceId <p>目标模型服务 ID，必须属于该模型 API 的 ListModelServiceId。</p>
                     * 
                     */
                    void SetModelServiceId(const std::string& _modelServiceId);

                    /**
                     * 判断参数 ModelServiceId 是否已赋值
                     * @return ModelServiceId 是否已赋值
                     * 
                     */
                    bool ModelServiceIdHasBeenSet() const;

                    /**
                     * 获取<p>内置意图代码，与 IntentId 二选一。</p><p>枚举值：</p><ul><li>Coder： 代码编写</li><li>Math： 数学计算</li><li>Translation： 翻译</li><li>Flash： 快速问答</li><li>Complex： 复杂推理</li></ul>
                     * @return IntentCode <p>内置意图代码，与 IntentId 二选一。</p><p>枚举值：</p><ul><li>Coder： 代码编写</li><li>Math： 数学计算</li><li>Translation： 翻译</li><li>Flash： 快速问答</li><li>Complex： 复杂推理</li></ul>
                     * 
                     */
                    std::string GetIntentCode() const;

                    /**
                     * 设置<p>内置意图代码，与 IntentId 二选一。</p><p>枚举值：</p><ul><li>Coder： 代码编写</li><li>Math： 数学计算</li><li>Translation： 翻译</li><li>Flash： 快速问答</li><li>Complex： 复杂推理</li></ul>
                     * @param _intentCode <p>内置意图代码，与 IntentId 二选一。</p><p>枚举值：</p><ul><li>Coder： 代码编写</li><li>Math： 数学计算</li><li>Translation： 翻译</li><li>Flash： 快速问答</li><li>Complex： 复杂推理</li></ul>
                     * 
                     */
                    void SetIntentCode(const std::string& _intentCode);

                    /**
                     * 判断参数 IntentCode 是否已赋值
                     * @return IntentCode 是否已赋值
                     * 
                     */
                    bool IntentCodeHasBeenSet() const;

                    /**
                     * 获取<p>自定义意图 ID，与 IntentCode 二选一。</p>
                     * @return IntentId <p>自定义意图 ID，与 IntentCode 二选一。</p>
                     * 
                     */
                    std::string GetIntentId() const;

                    /**
                     * 设置<p>自定义意图 ID，与 IntentCode 二选一。</p>
                     * @param _intentId <p>自定义意图 ID，与 IntentCode 二选一。</p>
                     * 
                     */
                    void SetIntentId(const std::string& _intentId);

                    /**
                     * 判断参数 IntentId 是否已赋值
                     * @return IntentId 是否已赋值
                     * 
                     */
                    bool IntentIdHasBeenSet() const;

                    /**
                     * 获取<p>意图展示名。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return IntentName <p>意图展示名。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetIntentName() const;

                    /**
                     * 设置<p>意图展示名。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _intentName <p>意图展示名。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetIntentName(const std::string& _intentName);

                    /**
                     * 判断参数 IntentName 是否已赋值
                     * @return IntentName 是否已赋值
                     * 
                     */
                    bool IntentNameHasBeenSet() const;

                    /**
                     * 获取<p>目标模型服务名称。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ModelServiceName <p>目标模型服务名称。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetModelServiceName() const;

                    /**
                     * 设置<p>目标模型服务名称。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _modelServiceName <p>目标模型服务名称。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetModelServiceName(const std::string& _modelServiceName);

                    /**
                     * 判断参数 ModelServiceName 是否已赋值
                     * @return ModelServiceName 是否已赋值
                     * 
                     */
                    bool ModelServiceNameHasBeenSet() const;

                    /**
                     * 获取<p>目标服务当前的指定模型名。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ModelName <p>目标服务当前的指定模型名。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置<p>目标服务当前的指定模型名。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _modelName <p>目标服务当前的指定模型名。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetModelName(const std::string& _modelName);

                    /**
                     * 判断参数 ModelName 是否已赋值
                     * @return ModelName 是否已赋值
                     * 
                     */
                    bool ModelNameHasBeenSet() const;

                    /**
                     * 获取<p>规则来源。不传时保存 Manual。枚举值：Recommend 智能推荐，Manual 手动添加。</p>
                     * @return Source <p>规则来源。不传时保存 Manual。枚举值：Recommend 智能推荐，Manual 手动添加。</p>
                     * 
                     */
                    std::string GetSource() const;

                    /**
                     * 设置<p>规则来源。不传时保存 Manual。枚举值：Recommend 智能推荐，Manual 手动添加。</p>
                     * @param _source <p>规则来源。不传时保存 Manual。枚举值：Recommend 智能推荐，Manual 手动添加。</p>
                     * 
                     */
                    void SetSource(const std::string& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                private:

                    /**
                     * <p>目标模型服务 ID，必须属于该模型 API 的 ListModelServiceId。</p>
                     */
                    std::string m_modelServiceId;
                    bool m_modelServiceIdHasBeenSet;

                    /**
                     * <p>内置意图代码，与 IntentId 二选一。</p><p>枚举值：</p><ul><li>Coder： 代码编写</li><li>Math： 数学计算</li><li>Translation： 翻译</li><li>Flash： 快速问答</li><li>Complex： 复杂推理</li></ul>
                     */
                    std::string m_intentCode;
                    bool m_intentCodeHasBeenSet;

                    /**
                     * <p>自定义意图 ID，与 IntentCode 二选一。</p>
                     */
                    std::string m_intentId;
                    bool m_intentIdHasBeenSet;

                    /**
                     * <p>意图展示名。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_intentName;
                    bool m_intentNameHasBeenSet;

                    /**
                     * <p>目标模型服务名称。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_modelServiceName;
                    bool m_modelServiceNameHasBeenSet;

                    /**
                     * <p>目标服务当前的指定模型名。仅查询返回，保存时忽略。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * <p>规则来源。不传时保存 Manual。枚举值：Recommend 智能推荐，Manual 手动添加。</p>
                     */
                    std::string m_source;
                    bool m_sourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWAUTOROUTERULE_H_
