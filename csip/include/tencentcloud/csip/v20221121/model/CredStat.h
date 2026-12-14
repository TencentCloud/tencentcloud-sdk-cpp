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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_CREDSTAT_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_CREDSTAT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * 资产凭据统计（按凭据指纹去重的凭据组数）
                */
                class CredStat : public AbstractModel
                {
                public:
                    CredStat();
                    ~CredStat() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>未托管的凭据组数（按凭据指纹去重）</p>
                     * @return LocalCount <p>未托管的凭据组数（按凭据指纹去重）</p>
                     * 
                     */
                    int64_t GetLocalCount() const;

                    /**
                     * 设置<p>未托管的凭据组数（按凭据指纹去重）</p>
                     * @param _localCount <p>未托管的凭据组数（按凭据指纹去重）</p>
                     * 
                     */
                    void SetLocalCount(const int64_t& _localCount);

                    /**
                     * 判断参数 LocalCount 是否已赋值
                     * @return LocalCount 是否已赋值
                     * 
                     */
                    bool LocalCountHasBeenSet() const;

                    /**
                     * 获取<p>已托管的凭据组数（按凭据指纹去重）</p>
                     * @return EscrowCount <p>已托管的凭据组数（按凭据指纹去重）</p>
                     * 
                     */
                    int64_t GetEscrowCount() const;

                    /**
                     * 设置<p>已托管的凭据组数（按凭据指纹去重）</p>
                     * @param _escrowCount <p>已托管的凭据组数（按凭据指纹去重）</p>
                     * 
                     */
                    void SetEscrowCount(const int64_t& _escrowCount);

                    /**
                     * 判断参数 EscrowCount 是否已赋值
                     * @return EscrowCount 是否已赋值
                     * 
                     */
                    bool EscrowCountHasBeenSet() const;

                private:

                    /**
                     * <p>未托管的凭据组数（按凭据指纹去重）</p>
                     */
                    int64_t m_localCount;
                    bool m_localCountHasBeenSet;

                    /**
                     * <p>已托管的凭据组数（按凭据指纹去重）</p>
                     */
                    int64_t m_escrowCount;
                    bool m_escrowCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_CREDSTAT_H_
