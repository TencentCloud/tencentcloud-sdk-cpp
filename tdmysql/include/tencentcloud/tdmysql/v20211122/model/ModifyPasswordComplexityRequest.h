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

#ifndef TENCENTCLOUD_TDMYSQL_V20211122_MODEL_MODIFYPASSWORDCOMPLEXITYREQUEST_H_
#define TENCENTCLOUD_TDMYSQL_V20211122_MODEL_MODIFYPASSWORDCOMPLEXITYREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tdmysql
    {
        namespace V20211122
        {
            namespace Model
            {
                /**
                * ModifyPasswordComplexity请求参数结构体
                */
                class ModifyPasswordComplexityRequest : public AbstractModel
                {
                public:
                    ModifyPasswordComplexityRequest();
                    ~ModifyPasswordComplexityRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>实例名</p>
                     * @return InstanceId <p>实例名</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>实例名</p>
                     * @param _instanceId <p>实例名</p>
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>是否开启密码复杂度</p>
                     * @return Enable <p>是否开启密码复杂度</p>
                     * 
                     */
                    bool GetEnable() const;

                    /**
                     * 设置<p>是否开启密码复杂度</p>
                     * @param _enable <p>是否开启密码复杂度</p>
                     * 
                     */
                    void SetEnable(const bool& _enable);

                    /**
                     * 判断参数 Enable 是否已赋值
                     * @return Enable 是否已赋值
                     * 
                     */
                    bool EnableHasBeenSet() const;

                    /**
                     * 获取<p>大写和小写字符最小个数</p><p>取值范围：[1, 16]</p>
                     * @return MixedCaseCount <p>大写和小写字符最小个数</p><p>取值范围：[1, 16]</p>
                     * 
                     */
                    uint64_t GetMixedCaseCount() const;

                    /**
                     * 设置<p>大写和小写字符最小个数</p><p>取值范围：[1, 16]</p>
                     * @param _mixedCaseCount <p>大写和小写字符最小个数</p><p>取值范围：[1, 16]</p>
                     * 
                     */
                    void SetMixedCaseCount(const uint64_t& _mixedCaseCount);

                    /**
                     * 判断参数 MixedCaseCount 是否已赋值
                     * @return MixedCaseCount 是否已赋值
                     * 
                     */
                    bool MixedCaseCountHasBeenSet() const;

                    /**
                     * 获取<p>数字字符最小长度</p><p>取值范围：[1, 16]</p>
                     * @return NumberCount <p>数字字符最小长度</p><p>取值范围：[1, 16]</p>
                     * 
                     */
                    uint64_t GetNumberCount() const;

                    /**
                     * 设置<p>数字字符最小长度</p><p>取值范围：[1, 16]</p>
                     * @param _numberCount <p>数字字符最小长度</p><p>取值范围：[1, 16]</p>
                     * 
                     */
                    void SetNumberCount(const uint64_t& _numberCount);

                    /**
                     * 判断参数 NumberCount 是否已赋值
                     * @return NumberCount 是否已赋值
                     * 
                     */
                    bool NumberCountHasBeenSet() const;

                    /**
                     * 获取<p>特殊字符最小长度</p><p>取值范围：[1, 16]</p>
                     * @return SpecialCharCount <p>特殊字符最小长度</p><p>取值范围：[1, 16]</p>
                     * 
                     */
                    uint64_t GetSpecialCharCount() const;

                    /**
                     * 设置<p>特殊字符最小长度</p><p>取值范围：[1, 16]</p>
                     * @param _specialCharCount <p>特殊字符最小长度</p><p>取值范围：[1, 16]</p>
                     * 
                     */
                    void SetSpecialCharCount(const uint64_t& _specialCharCount);

                    /**
                     * 判断参数 SpecialCharCount 是否已赋值
                     * @return SpecialCharCount 是否已赋值
                     * 
                     */
                    bool SpecialCharCountHasBeenSet() const;

                    /**
                     * 获取<p>密码最小长度</p><p>取值范围：[8, 64]</p>
                     * @return Length <p>密码最小长度</p><p>取值范围：[8, 64]</p>
                     * 
                     */
                    uint64_t GetLength() const;

                    /**
                     * 设置<p>密码最小长度</p><p>取值范围：[8, 64]</p>
                     * @param _length <p>密码最小长度</p><p>取值范围：[8, 64]</p>
                     * 
                     */
                    void SetLength(const uint64_t& _length);

                    /**
                     * 判断参数 Length 是否已赋值
                     * @return Length 是否已赋值
                     * 
                     */
                    bool LengthHasBeenSet() const;

                private:

                    /**
                     * <p>实例名</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>是否开启密码复杂度</p>
                     */
                    bool m_enable;
                    bool m_enableHasBeenSet;

                    /**
                     * <p>大写和小写字符最小个数</p><p>取值范围：[1, 16]</p>
                     */
                    uint64_t m_mixedCaseCount;
                    bool m_mixedCaseCountHasBeenSet;

                    /**
                     * <p>数字字符最小长度</p><p>取值范围：[1, 16]</p>
                     */
                    uint64_t m_numberCount;
                    bool m_numberCountHasBeenSet;

                    /**
                     * <p>特殊字符最小长度</p><p>取值范围：[1, 16]</p>
                     */
                    uint64_t m_specialCharCount;
                    bool m_specialCharCountHasBeenSet;

                    /**
                     * <p>密码最小长度</p><p>取值范围：[8, 64]</p>
                     */
                    uint64_t m_length;
                    bool m_lengthHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TDMYSQL_V20211122_MODEL_MODIFYPASSWORDCOMPLEXITYREQUEST_H_
