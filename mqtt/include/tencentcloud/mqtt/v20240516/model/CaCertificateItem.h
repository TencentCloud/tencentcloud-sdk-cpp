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

#ifndef TENCENTCLOUD_MQTT_V20240516_MODEL_CACERTIFICATEITEM_H_
#define TENCENTCLOUD_MQTT_V20240516_MODEL_CACERTIFICATEITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Mqtt
    {
        namespace V20240516
        {
            namespace Model
            {
                /**
                * CA证书信息
                */
                class CaCertificateItem : public AbstractModel
                {
                public:
                    CaCertificateItem();
                    ~CaCertificateItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>证书的公用名(Common Name)</p>
                     * @return CaCn <p>证书的公用名(Common Name)</p>
                     * 
                     */
                    std::string GetCaCn() const;

                    /**
                     * 设置<p>证书的公用名(Common Name)</p>
                     * @param _caCn <p>证书的公用名(Common Name)</p>
                     * 
                     */
                    void SetCaCn(const std::string& _caCn);

                    /**
                     * 判断参数 CaCn 是否已赋值
                     * @return CaCn 是否已赋值
                     * 
                     */
                    bool CaCnHasBeenSet() const;

                    /**
                     * 获取<p>证书内容</p>
                     * @return CaCertificate <p>证书内容</p>
                     * 
                     */
                    std::string GetCaCertificate() const;

                    /**
                     * 设置<p>证书内容</p>
                     * @param _caCertificate <p>证书内容</p>
                     * 
                     */
                    void SetCaCertificate(const std::string& _caCertificate);

                    /**
                     * 判断参数 CaCertificate 是否已赋值
                     * @return CaCertificate 是否已赋值
                     * 
                     */
                    bool CaCertificateHasBeenSet() const;

                    /**
                     * 获取<p>CA证书ID号</p>
                     * @return CaSn <p>CA证书ID号</p>
                     * 
                     */
                    std::string GetCaSn() const;

                    /**
                     * 设置<p>CA证书ID号</p>
                     * @param _caSn <p>CA证书ID号</p>
                     * 
                     */
                    void SetCaSn(const std::string& _caSn);

                    /**
                     * 判断参数 CaSn 是否已赋值
                     * @return CaSn 是否已赋值
                     * 
                     */
                    bool CaSnHasBeenSet() const;

                    /**
                     * 获取<p>证书格式，当前仅支持 PEM 格式</p>
                     * @return Format <p>证书格式，当前仅支持 PEM 格式</p>
                     * 
                     */
                    std::string GetFormat() const;

                    /**
                     * 设置<p>证书格式，当前仅支持 PEM 格式</p>
                     * @param _format <p>证书格式，当前仅支持 PEM 格式</p>
                     * 
                     */
                    void SetFormat(const std::string& _format);

                    /**
                     * 判断参数 Format 是否已赋值
                     * @return Format 是否已赋值
                     * 
                     */
                    bool FormatHasBeenSet() const;

                    /**
                     * 获取<p>验证证书内容</p>
                     * @return VerificationCertificate <p>验证证书内容</p>
                     * 
                     */
                    std::string GetVerificationCertificate() const;

                    /**
                     * 设置<p>验证证书内容</p>
                     * @param _verificationCertificate <p>验证证书内容</p>
                     * 
                     */
                    void SetVerificationCertificate(const std::string& _verificationCertificate);

                    /**
                     * 判断参数 VerificationCertificate 是否已赋值
                     * @return VerificationCertificate 是否已赋值
                     * 
                     */
                    bool VerificationCertificateHasBeenSet() const;

                    /**
                     * 获取<p>CA证书的状态<br>    ACTIVE：激活<br>    INACTIVE：未激活<br>    REVOKED：吊销<br>    PENDING_ACTIVATION：注册待激活</p>
                     * @return Status <p>CA证书的状态<br>    ACTIVE：激活<br>    INACTIVE：未激活<br>    REVOKED：吊销<br>    PENDING_ACTIVATION：注册待激活</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>CA证书的状态<br>    ACTIVE：激活<br>    INACTIVE：未激活<br>    REVOKED：吊销<br>    PENDING_ACTIVATION：注册待激活</p>
                     * @param _status <p>CA证书的状态<br>    ACTIVE：激活<br>    INACTIVE：未激活<br>    REVOKED：吊销<br>    PENDING_ACTIVATION：注册待激活</p>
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
                     * 获取<p>上次激活时间，毫秒级时间戳 。</p>
                     * @return LastActivationTime <p>上次激活时间，毫秒级时间戳 。</p>
                     * 
                     */
                    int64_t GetLastActivationTime() const;

                    /**
                     * 设置<p>上次激活时间，毫秒级时间戳 。</p>
                     * @param _lastActivationTime <p>上次激活时间，毫秒级时间戳 。</p>
                     * 
                     */
                    void SetLastActivationTime(const int64_t& _lastActivationTime);

                    /**
                     * 判断参数 LastActivationTime 是否已赋值
                     * @return LastActivationTime 是否已赋值
                     * 
                     */
                    bool LastActivationTimeHasBeenSet() const;

                    /**
                     * 获取<p>创建时间，毫秒级时间戳 。</p>
                     * @return CreatedTime <p>创建时间，毫秒级时间戳 。</p>
                     * 
                     */
                    int64_t GetCreatedTime() const;

                    /**
                     * 设置<p>创建时间，毫秒级时间戳 。</p>
                     * @param _createdTime <p>创建时间，毫秒级时间戳 。</p>
                     * 
                     */
                    void SetCreatedTime(const int64_t& _createdTime);

                    /**
                     * 判断参数 CreatedTime 是否已赋值
                     * @return CreatedTime 是否已赋值
                     * 
                     */
                    bool CreatedTimeHasBeenSet() const;

                    /**
                     * 获取<p>更新时间，毫秒级时间戳 。</p>
                     * @return UpdateTime <p>更新时间，毫秒级时间戳 。</p>
                     * 
                     */
                    int64_t GetUpdateTime() const;

                    /**
                     * 设置<p>更新时间，毫秒级时间戳 。</p>
                     * @param _updateTime <p>更新时间，毫秒级时间戳 。</p>
                     * 
                     */
                    void SetUpdateTime(const int64_t& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>上次去激活时间，毫秒级时间戳 。</p>
                     * @return LastInactivationTime <p>上次去激活时间，毫秒级时间戳 。</p>
                     * 
                     */
                    int64_t GetLastInactivationTime() const;

                    /**
                     * 设置<p>上次去激活时间，毫秒级时间戳 。</p>
                     * @param _lastInactivationTime <p>上次去激活时间，毫秒级时间戳 。</p>
                     * 
                     */
                    void SetLastInactivationTime(const int64_t& _lastInactivationTime);

                    /**
                     * 判断参数 LastInactivationTime 是否已赋值
                     * @return LastInactivationTime 是否已赋值
                     * 
                     */
                    bool LastInactivationTimeHasBeenSet() const;

                    /**
                     * 获取<p>Ca证书颁发者CN</p>
                     * @return CaIssuerCn <p>Ca证书颁发者CN</p>
                     * 
                     */
                    std::string GetCaIssuerCn() const;

                    /**
                     * 设置<p>Ca证书颁发者CN</p>
                     * @param _caIssuerCn <p>Ca证书颁发者CN</p>
                     * 
                     */
                    void SetCaIssuerCn(const std::string& _caIssuerCn);

                    /**
                     * 判断参数 CaIssuerCn 是否已赋值
                     * @return CaIssuerCn 是否已赋值
                     * 
                     */
                    bool CaIssuerCnHasBeenSet() const;

                    /**
                     * 获取<p>生效时间，毫秒级时间戳 。</p>
                     * @return NotBeforeTime <p>生效时间，毫秒级时间戳 。</p>
                     * 
                     */
                    int64_t GetNotBeforeTime() const;

                    /**
                     * 设置<p>生效时间，毫秒级时间戳 。</p>
                     * @param _notBeforeTime <p>生效时间，毫秒级时间戳 。</p>
                     * 
                     */
                    void SetNotBeforeTime(const int64_t& _notBeforeTime);

                    /**
                     * 判断参数 NotBeforeTime 是否已赋值
                     * @return NotBeforeTime 是否已赋值
                     * 
                     */
                    bool NotBeforeTimeHasBeenSet() const;

                    /**
                     * 获取<p>失效时间，毫秒级时间戳 。</p>
                     * @return NotAfterTime <p>失效时间，毫秒级时间戳 。</p>
                     * 
                     */
                    int64_t GetNotAfterTime() const;

                    /**
                     * 设置<p>失效时间，毫秒级时间戳 。</p>
                     * @param _notAfterTime <p>失效时间，毫秒级时间戳 。</p>
                     * 
                     */
                    void SetNotAfterTime(const int64_t& _notAfterTime);

                    /**
                     * 判断参数 NotAfterTime 是否已赋值
                     * @return NotAfterTime 是否已赋值
                     * 
                     */
                    bool NotAfterTimeHasBeenSet() const;

                private:

                    /**
                     * <p>证书的公用名(Common Name)</p>
                     */
                    std::string m_caCn;
                    bool m_caCnHasBeenSet;

                    /**
                     * <p>证书内容</p>
                     */
                    std::string m_caCertificate;
                    bool m_caCertificateHasBeenSet;

                    /**
                     * <p>CA证书ID号</p>
                     */
                    std::string m_caSn;
                    bool m_caSnHasBeenSet;

                    /**
                     * <p>证书格式，当前仅支持 PEM 格式</p>
                     */
                    std::string m_format;
                    bool m_formatHasBeenSet;

                    /**
                     * <p>验证证书内容</p>
                     */
                    std::string m_verificationCertificate;
                    bool m_verificationCertificateHasBeenSet;

                    /**
                     * <p>CA证书的状态<br>    ACTIVE：激活<br>    INACTIVE：未激活<br>    REVOKED：吊销<br>    PENDING_ACTIVATION：注册待激活</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>上次激活时间，毫秒级时间戳 。</p>
                     */
                    int64_t m_lastActivationTime;
                    bool m_lastActivationTimeHasBeenSet;

                    /**
                     * <p>创建时间，毫秒级时间戳 。</p>
                     */
                    int64_t m_createdTime;
                    bool m_createdTimeHasBeenSet;

                    /**
                     * <p>更新时间，毫秒级时间戳 。</p>
                     */
                    int64_t m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>上次去激活时间，毫秒级时间戳 。</p>
                     */
                    int64_t m_lastInactivationTime;
                    bool m_lastInactivationTimeHasBeenSet;

                    /**
                     * <p>Ca证书颁发者CN</p>
                     */
                    std::string m_caIssuerCn;
                    bool m_caIssuerCnHasBeenSet;

                    /**
                     * <p>生效时间，毫秒级时间戳 。</p>
                     */
                    int64_t m_notBeforeTime;
                    bool m_notBeforeTimeHasBeenSet;

                    /**
                     * <p>失效时间，毫秒级时间戳 。</p>
                     */
                    int64_t m_notAfterTime;
                    bool m_notAfterTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MQTT_V20240516_MODEL_CACERTIFICATEITEM_H_
