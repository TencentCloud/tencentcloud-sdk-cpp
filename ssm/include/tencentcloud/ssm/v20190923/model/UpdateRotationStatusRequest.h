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

#ifndef TENCENTCLOUD_SSM_V20190923_MODEL_UPDATEROTATIONSTATUSREQUEST_H_
#define TENCENTCLOUD_SSM_V20190923_MODEL_UPDATEROTATIONSTATUSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ssm
    {
        namespace V20190923
        {
            namespace Model
            {
                /**
                * UpdateRotationStatus请求参数结构体
                */
                class UpdateRotationStatusRequest : public AbstractModel
                {
                public:
                    UpdateRotationStatusRequest();
                    ~UpdateRotationStatusRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>云产品凭据名称。</p>
                     * @return SecretName <p>云产品凭据名称。</p>
                     * 
                     */
                    std::string GetSecretName() const;

                    /**
                     * 设置<p>云产品凭据名称。</p>
                     * @param _secretName <p>云产品凭据名称。</p>
                     * 
                     */
                    void SetSecretName(const std::string& _secretName);

                    /**
                     * 判断参数 SecretName 是否已赋值
                     * @return SecretName 是否已赋值
                     * 
                     */
                    bool SecretNameHasBeenSet() const;

                    /**
                     * 获取<p>是否开启轮转。</p><p>枚举值：</p><ul><li>true： 开启轮转</li><li>false： 禁止轮转</li></ul>
                     * @return EnableRotation <p>是否开启轮转。</p><p>枚举值：</p><ul><li>true： 开启轮转</li><li>false： 禁止轮转</li></ul>
                     * 
                     */
                    bool GetEnableRotation() const;

                    /**
                     * 设置<p>是否开启轮转。</p><p>枚举值：</p><ul><li>true： 开启轮转</li><li>false： 禁止轮转</li></ul>
                     * @param _enableRotation <p>是否开启轮转。</p><p>枚举值：</p><ul><li>true： 开启轮转</li><li>false： 禁止轮转</li></ul>
                     * 
                     */
                    void SetEnableRotation(const bool& _enableRotation);

                    /**
                     * 判断参数 EnableRotation 是否已赋值
                     * @return EnableRotation 是否已赋值
                     * 
                     */
                    bool EnableRotationHasBeenSet() const;

                    /**
                     * 获取<p>轮转周期，以天为单位。开启轮转时需传入符合该凭据类型要求的周期。</p>
                     * @return Frequency <p>轮转周期，以天为单位。开启轮转时需传入符合该凭据类型要求的周期。</p>
                     * 
                     */
                    int64_t GetFrequency() const;

                    /**
                     * 设置<p>轮转周期，以天为单位。开启轮转时需传入符合该凭据类型要求的周期。</p>
                     * @param _frequency <p>轮转周期，以天为单位。开启轮转时需传入符合该凭据类型要求的周期。</p>
                     * 
                     */
                    void SetFrequency(const int64_t& _frequency);

                    /**
                     * 判断参数 Frequency 是否已赋值
                     * @return Frequency 是否已赋值
                     * 
                     */
                    bool FrequencyHasBeenSet() const;

                    /**
                     * 获取<p>用户设置的期望开始轮转时间。开启轮转时，不填则使用当前时间。</p><p>参数格式：YYYY-MM-DD hh:mm:ss</p><p>入参限制：传入时须晚于当前时间。</p>
                     * @return RotationBeginTime <p>用户设置的期望开始轮转时间。开启轮转时，不填则使用当前时间。</p><p>参数格式：YYYY-MM-DD hh:mm:ss</p><p>入参限制：传入时须晚于当前时间。</p>
                     * 
                     */
                    std::string GetRotationBeginTime() const;

                    /**
                     * 设置<p>用户设置的期望开始轮转时间。开启轮转时，不填则使用当前时间。</p><p>参数格式：YYYY-MM-DD hh:mm:ss</p><p>入参限制：传入时须晚于当前时间。</p>
                     * @param _rotationBeginTime <p>用户设置的期望开始轮转时间。开启轮转时，不填则使用当前时间。</p><p>参数格式：YYYY-MM-DD hh:mm:ss</p><p>入参限制：传入时须晚于当前时间。</p>
                     * 
                     */
                    void SetRotationBeginTime(const std::string& _rotationBeginTime);

                    /**
                     * 判断参数 RotationBeginTime 是否已赋值
                     * @return RotationBeginTime 是否已赋值
                     * 
                     */
                    bool RotationBeginTimeHasBeenSet() const;

                    /**
                     * 获取<p>凭据所属腾讯云主账号 UIN。</p><p>参数格式：十进制主账号 UIN 字符串。</p><p>不传或传入当前账号 UIN 时，操作当前账号的凭据；操作其他账号的凭据时，需满足相应的账号关系、角色和权限要求。</p>
                     * @return OwnerUin <p>凭据所属腾讯云主账号 UIN。</p><p>参数格式：十进制主账号 UIN 字符串。</p><p>不传或传入当前账号 UIN 时，操作当前账号的凭据；操作其他账号的凭据时，需满足相应的账号关系、角色和权限要求。</p>
                     * 
                     */
                    std::string GetOwnerUin() const;

                    /**
                     * 设置<p>凭据所属腾讯云主账号 UIN。</p><p>参数格式：十进制主账号 UIN 字符串。</p><p>不传或传入当前账号 UIN 时，操作当前账号的凭据；操作其他账号的凭据时，需满足相应的账号关系、角色和权限要求。</p>
                     * @param _ownerUin <p>凭据所属腾讯云主账号 UIN。</p><p>参数格式：十进制主账号 UIN 字符串。</p><p>不传或传入当前账号 UIN 时，操作当前账号的凭据；操作其他账号的凭据时，需满足相应的账号关系、角色和权限要求。</p>
                     * 
                     */
                    void SetOwnerUin(const std::string& _ownerUin);

                    /**
                     * 判断参数 OwnerUin 是否已赋值
                     * @return OwnerUin 是否已赋值
                     * 
                     */
                    bool OwnerUinHasBeenSet() const;

                private:

                    /**
                     * <p>云产品凭据名称。</p>
                     */
                    std::string m_secretName;
                    bool m_secretNameHasBeenSet;

                    /**
                     * <p>是否开启轮转。</p><p>枚举值：</p><ul><li>true： 开启轮转</li><li>false： 禁止轮转</li></ul>
                     */
                    bool m_enableRotation;
                    bool m_enableRotationHasBeenSet;

                    /**
                     * <p>轮转周期，以天为单位。开启轮转时需传入符合该凭据类型要求的周期。</p>
                     */
                    int64_t m_frequency;
                    bool m_frequencyHasBeenSet;

                    /**
                     * <p>用户设置的期望开始轮转时间。开启轮转时，不填则使用当前时间。</p><p>参数格式：YYYY-MM-DD hh:mm:ss</p><p>入参限制：传入时须晚于当前时间。</p>
                     */
                    std::string m_rotationBeginTime;
                    bool m_rotationBeginTimeHasBeenSet;

                    /**
                     * <p>凭据所属腾讯云主账号 UIN。</p><p>参数格式：十进制主账号 UIN 字符串。</p><p>不传或传入当前账号 UIN 时，操作当前账号的凭据；操作其他账号的凭据时，需满足相应的账号关系、角色和权限要求。</p>
                     */
                    std::string m_ownerUin;
                    bool m_ownerUinHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SSM_V20190923_MODEL_UPDATEROTATIONSTATUSREQUEST_H_
