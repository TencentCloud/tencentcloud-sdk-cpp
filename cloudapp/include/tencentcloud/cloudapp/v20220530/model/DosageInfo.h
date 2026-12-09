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

#ifndef TENCENTCLOUD_CLOUDAPP_V20220530_MODEL_DOSAGEINFO_H_
#define TENCENTCLOUD_CLOUDAPP_V20220530_MODEL_DOSAGEINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cloudapp
    {
        namespace V20220530
        {
            namespace Model
            {
                /**
                * 按量计费开通信息
                */
                class DosageInfo : public AbstractModel
                {
                public:
                    DosageInfo();
                    ~DosageInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>推量参数</p>
                     * @return DosageType <p>推量参数</p>
                     * 
                     */
                    std::string GetDosageType() const;

                    /**
                     * 设置<p>推量参数</p>
                     * @param _dosageType <p>推量参数</p>
                     * 
                     */
                    void SetDosageType(const std::string& _dosageType);

                    /**
                     * 判断参数 DosageType 是否已赋值
                     * @return DosageType 是否已赋值
                     * 
                     */
                    bool DosageTypeHasBeenSet() const;

                    /**
                     * 获取<p>按量计费项状态</p>
                     * @return Status <p>按量计费项状态</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>按量计费项状态</p>
                     * @param _status <p>按量计费项状态</p>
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
                     * 获取<p>按量计费项激活时间</p><p>参数格式：2025-11-28T18:10:00+08:00</p>
                     * @return ActivationDate <p>按量计费项激活时间</p><p>参数格式：2025-11-28T18:10:00+08:00</p>
                     * 
                     */
                    std::string GetActivationDate() const;

                    /**
                     * 设置<p>按量计费项激活时间</p><p>参数格式：2025-11-28T18:10:00+08:00</p>
                     * @param _activationDate <p>按量计费项激活时间</p><p>参数格式：2025-11-28T18:10:00+08:00</p>
                     * 
                     */
                    void SetActivationDate(const std::string& _activationDate);

                    /**
                     * 判断参数 ActivationDate 是否已赋值
                     * @return ActivationDate 是否已赋值
                     * 
                     */
                    bool ActivationDateHasBeenSet() const;

                    /**
                     * 获取<p>按量计费项失活时间</p><p>参数格式：2025-11-28T18:10:00+08:00</p>
                     * @return DeactivationDate <p>按量计费项失活时间</p><p>参数格式：2025-11-28T18:10:00+08:00</p>
                     * 
                     */
                    std::string GetDeactivationDate() const;

                    /**
                     * 设置<p>按量计费项失活时间</p><p>参数格式：2025-11-28T18:10:00+08:00</p>
                     * @param _deactivationDate <p>按量计费项失活时间</p><p>参数格式：2025-11-28T18:10:00+08:00</p>
                     * 
                     */
                    void SetDeactivationDate(const std::string& _deactivationDate);

                    /**
                     * 判断参数 DeactivationDate 是否已赋值
                     * @return DeactivationDate 是否已赋值
                     * 
                     */
                    bool DeactivationDateHasBeenSet() const;

                private:

                    /**
                     * <p>推量参数</p>
                     */
                    std::string m_dosageType;
                    bool m_dosageTypeHasBeenSet;

                    /**
                     * <p>按量计费项状态</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>按量计费项激活时间</p><p>参数格式：2025-11-28T18:10:00+08:00</p>
                     */
                    std::string m_activationDate;
                    bool m_activationDateHasBeenSet;

                    /**
                     * <p>按量计费项失活时间</p><p>参数格式：2025-11-28T18:10:00+08:00</p>
                     */
                    std::string m_deactivationDate;
                    bool m_deactivationDateHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLOUDAPP_V20220530_MODEL_DOSAGEINFO_H_
