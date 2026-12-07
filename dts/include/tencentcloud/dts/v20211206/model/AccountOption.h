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

#ifndef TENCENTCLOUD_DTS_V20211206_MODEL_ACCOUNTOPTION_H_
#define TENCENTCLOUD_DTS_V20211206_MODEL_ACCOUNTOPTION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Dts
    {
        namespace V20211206
        {
            namespace Model
            {
                /**
                * 账号详情
                */
                class AccountOption : public AbstractModel
                {
                public:
                    AccountOption();
                    ~AccountOption() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>源端账号</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SrcAccount <p>源端账号</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSrcAccount() const;

                    /**
                     * 设置<p>源端账号</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _srcAccount <p>源端账号</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSrcAccount(const std::string& _srcAccount);

                    /**
                     * 判断参数 SrcAccount 是否已赋值
                     * @return SrcAccount 是否已赋值
                     * 
                     */
                    bool SrcAccountHasBeenSet() const;

                    /**
                     * 获取<p>源端账号对应的权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return SrcGrants <p>源端账号对应的权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetSrcGrants() const;

                    /**
                     * 设置<p>源端账号对应的权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _srcGrants <p>源端账号对应的权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetSrcGrants(const std::string& _srcGrants);

                    /**
                     * 判断参数 SrcGrants 是否已赋值
                     * @return SrcGrants 是否已赋值
                     * 
                     */
                    bool SrcGrantsHasBeenSet() const;

                    /**
                     * 获取<p>目标端账号</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DstAccount <p>目标端账号</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDstAccount() const;

                    /**
                     * 设置<p>目标端账号</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dstAccount <p>目标端账号</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDstAccount(const std::string& _dstAccount);

                    /**
                     * 判断参数 DstAccount 是否已赋值
                     * @return DstAccount 是否已赋值
                     * 
                     */
                    bool DstAccountHasBeenSet() const;

                    /**
                     * 获取<p>目标端账号对应的权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DstGrants <p>目标端账号对应的权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDstGrants() const;

                    /**
                     * 设置<p>目标端账号对应的权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dstGrants <p>目标端账号对应的权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDstGrants(const std::string& _dstGrants);

                    /**
                     * 判断参数 DstGrants 是否已赋值
                     * @return DstGrants 是否已赋值
                     * 
                     */
                    bool DstGrantsHasBeenSet() const;

                private:

                    /**
                     * <p>源端账号</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_srcAccount;
                    bool m_srcAccountHasBeenSet;

                    /**
                     * <p>源端账号对应的权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_srcGrants;
                    bool m_srcGrantsHasBeenSet;

                    /**
                     * <p>目标端账号</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dstAccount;
                    bool m_dstAccountHasBeenSet;

                    /**
                     * <p>目标端账号对应的权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dstGrants;
                    bool m_dstGrantsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DTS_V20211206_MODEL_ACCOUNTOPTION_H_
