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

#ifndef TENCENTCLOUD_CONFIG_V20220802_MODEL_SYSTEMCOMPLIANCEPACK_H_
#define TENCENTCLOUD_CONFIG_V20220802_MODEL_SYSTEMCOMPLIANCEPACK_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/config/v20220802/model/CompliancePackRuleForManage.h>


namespace TencentCloud
{
    namespace Config
    {
        namespace V20220802
        {
            namespace Model
            {
                /**
                * 系统合规包信息
                */
                class SystemCompliancePack : public AbstractModel
                {
                public:
                    SystemCompliancePack();
                    ~SystemCompliancePack() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>合规包ID</p>
                     * @return CompliancePackId <p>合规包ID</p>
                     * 
                     */
                    std::string GetCompliancePackId() const;

                    /**
                     * 设置<p>合规包ID</p>
                     * @param _compliancePackId <p>合规包ID</p>
                     * 
                     */
                    void SetCompliancePackId(const std::string& _compliancePackId);

                    /**
                     * 判断参数 CompliancePackId 是否已赋值
                     * @return CompliancePackId 是否已赋值
                     * 
                     */
                    bool CompliancePackIdHasBeenSet() const;

                    /**
                     * 获取<p>名称</p>
                     * @return CompliancePackName <p>名称</p>
                     * 
                     */
                    std::string GetCompliancePackName() const;

                    /**
                     * 设置<p>名称</p>
                     * @param _compliancePackName <p>名称</p>
                     * 
                     */
                    void SetCompliancePackName(const std::string& _compliancePackName);

                    /**
                     * 判断参数 CompliancePackName 是否已赋值
                     * @return CompliancePackName 是否已赋值
                     * 
                     */
                    bool CompliancePackNameHasBeenSet() const;

                    /**
                     * 获取<p>描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Description <p>描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _description <p>描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>合规包风险等级1：高风险。<br>2：中风险。<br>3：低风险。</p>
                     * @return RiskLevel <p>合规包风险等级1：高风险。<br>2：中风险。<br>3：低风险。</p>
                     * 
                     */
                    uint64_t GetRiskLevel() const;

                    /**
                     * 设置<p>合规包风险等级1：高风险。<br>2：中风险。<br>3：低风险。</p>
                     * @param _riskLevel <p>合规包风险等级1：高风险。<br>2：中风险。<br>3：低风险。</p>
                     * 
                     */
                    void SetRiskLevel(const uint64_t& _riskLevel);

                    /**
                     * 判断参数 RiskLevel 是否已赋值
                     * @return RiskLevel 是否已赋值
                     * 
                     */
                    bool RiskLevelHasBeenSet() const;

                    /**
                     * 获取<p>合规包规则信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ConfigRules <p>合规包规则信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<CompliancePackRuleForManage> GetConfigRules() const;

                    /**
                     * 设置<p>合规包规则信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _configRules <p>合规包规则信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetConfigRules(const std::vector<CompliancePackRuleForManage>& _configRules);

                    /**
                     * 判断参数 ConfigRules 是否已赋值
                     * @return ConfigRules 是否已赋值
                     * 
                     */
                    bool ConfigRulesHasBeenSet() const;

                    /**
                     * 获取<p>合规包英文字段</p>
                     * @return CompliancePackNameEn <p>合规包英文字段</p>
                     * 
                     */
                    std::string GetCompliancePackNameEn() const;

                    /**
                     * 设置<p>合规包英文字段</p>
                     * @param _compliancePackNameEn <p>合规包英文字段</p>
                     * 
                     */
                    void SetCompliancePackNameEn(const std::string& _compliancePackNameEn);

                    /**
                     * 判断参数 CompliancePackNameEn 是否已赋值
                     * @return CompliancePackNameEn 是否已赋值
                     * 
                     */
                    bool CompliancePackNameEnHasBeenSet() const;

                    /**
                     * 获取<p>描述英文字段</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DescriptionEn <p>描述英文字段</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDescriptionEn() const;

                    /**
                     * 设置<p>描述英文字段</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _descriptionEn <p>描述英文字段</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDescriptionEn(const std::string& _descriptionEn);

                    /**
                     * 判断参数 DescriptionEn 是否已赋值
                     * @return DescriptionEn 是否已赋值
                     * 
                     */
                    bool DescriptionEnHasBeenSet() const;

                private:

                    /**
                     * <p>合规包ID</p>
                     */
                    std::string m_compliancePackId;
                    bool m_compliancePackIdHasBeenSet;

                    /**
                     * <p>名称</p>
                     */
                    std::string m_compliancePackName;
                    bool m_compliancePackNameHasBeenSet;

                    /**
                     * <p>描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>合规包风险等级1：高风险。<br>2：中风险。<br>3：低风险。</p>
                     */
                    uint64_t m_riskLevel;
                    bool m_riskLevelHasBeenSet;

                    /**
                     * <p>合规包规则信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<CompliancePackRuleForManage> m_configRules;
                    bool m_configRulesHasBeenSet;

                    /**
                     * <p>合规包英文字段</p>
                     */
                    std::string m_compliancePackNameEn;
                    bool m_compliancePackNameEnHasBeenSet;

                    /**
                     * <p>描述英文字段</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_descriptionEn;
                    bool m_descriptionEnHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CONFIG_V20220802_MODEL_SYSTEMCOMPLIANCEPACK_H_
