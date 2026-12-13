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

#ifndef TENCENTCLOUD_SSM_V20190923_MODEL_SECRETACCOUNT_H_
#define TENCENTCLOUD_SSM_V20190923_MODEL_SECRETACCOUNT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 凭据账户信息
                */
                class SecretAccount : public AbstractModel
                {
                public:
                    SecretAccount();
                    ~SecretAccount() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>凭据拥有者账号的主账号 UIN。</p>
                     * @return AccountUin <p>凭据拥有者账号的主账号 UIN。</p>
                     * 
                     */
                    std::string GetAccountUin() const;

                    /**
                     * 设置<p>凭据拥有者账号的主账号 UIN。</p>
                     * @param _accountUin <p>凭据拥有者账号的主账号 UIN。</p>
                     * 
                     */
                    void SetAccountUin(const std::string& _accountUin);

                    /**
                     * 判断参数 AccountUin 是否已赋值
                     * @return AccountUin 是否已赋值
                     * 
                     */
                    bool AccountUinHasBeenSet() const;

                    /**
                     * 获取<p>凭据拥有者账号的名称。</p><p>拥有者为请求者本人（单账号场景）时，没有名称数据来源，返回空字符串。</p>
                     * @return AccountName <p>凭据拥有者账号的名称。</p><p>拥有者为请求者本人（单账号场景）时，没有名称数据来源，返回空字符串。</p>
                     * 
                     */
                    std::string GetAccountName() const;

                    /**
                     * 设置<p>凭据拥有者账号的名称。</p><p>拥有者为请求者本人（单账号场景）时，没有名称数据来源，返回空字符串。</p>
                     * @param _accountName <p>凭据拥有者账号的名称。</p><p>拥有者为请求者本人（单账号场景）时，没有名称数据来源，返回空字符串。</p>
                     * 
                     */
                    void SetAccountName(const std::string& _accountName);

                    /**
                     * 判断参数 AccountName 是否已赋值
                     * @return AccountName 是否已赋值
                     * 
                     */
                    bool AccountNameHasBeenSet() const;

                    /**
                     * 获取<p>凭据拥有者账号的 AppID。</p>
                     * @return AccountAppID <p>凭据拥有者账号的 AppID。</p>
                     * 
                     */
                    std::string GetAccountAppID() const;

                    /**
                     * 设置<p>凭据拥有者账号的 AppID。</p>
                     * @param _accountAppID <p>凭据拥有者账号的 AppID。</p>
                     * 
                     */
                    void SetAccountAppID(const std::string& _accountAppID);

                    /**
                     * 判断参数 AccountAppID 是否已赋值
                     * @return AccountAppID 是否已赋值
                     * 
                     */
                    bool AccountAppIDHasBeenSet() const;

                private:

                    /**
                     * <p>凭据拥有者账号的主账号 UIN。</p>
                     */
                    std::string m_accountUin;
                    bool m_accountUinHasBeenSet;

                    /**
                     * <p>凭据拥有者账号的名称。</p><p>拥有者为请求者本人（单账号场景）时，没有名称数据来源，返回空字符串。</p>
                     */
                    std::string m_accountName;
                    bool m_accountNameHasBeenSet;

                    /**
                     * <p>凭据拥有者账号的 AppID。</p>
                     */
                    std::string m_accountAppID;
                    bool m_accountAppIDHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SSM_V20190923_MODEL_SECRETACCOUNT_H_
