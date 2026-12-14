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

#ifndef TENCENTCLOUD_BH_V20230418_MODEL_LOGINEVENT_H_
#define TENCENTCLOUD_BH_V20230418_MODEL_LOGINEVENT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Bh
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 登录日志
                */
                class LoginEvent : public AbstractModel
                {
                public:
                    LoginEvent();
                    ~LoginEvent() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>用户名</p>
                     * @return UserName <p>用户名</p>
                     * 
                     */
                    std::string GetUserName() const;

                    /**
                     * 设置<p>用户名</p>
                     * @param _userName <p>用户名</p>
                     * 
                     */
                    void SetUserName(const std::string& _userName);

                    /**
                     * 判断参数 UserName 是否已赋值
                     * @return UserName 是否已赋值
                     * 
                     */
                    bool UserNameHasBeenSet() const;

                    /**
                     * 获取<p>姓名</p>
                     * @return RealName <p>姓名</p>
                     * 
                     */
                    std::string GetRealName() const;

                    /**
                     * 设置<p>姓名</p>
                     * @param _realName <p>姓名</p>
                     * 
                     */
                    void SetRealName(const std::string& _realName);

                    /**
                     * 判断参数 RealName 是否已赋值
                     * @return RealName 是否已赋值
                     * 
                     */
                    bool RealNameHasBeenSet() const;

                    /**
                     * 获取<p>操作时间</p>
                     * @return Time <p>操作时间</p>
                     * 
                     */
                    std::string GetTime() const;

                    /**
                     * 设置<p>操作时间</p>
                     * @param _time <p>操作时间</p>
                     * 
                     */
                    void SetTime(const std::string& _time);

                    /**
                     * 判断参数 Time 是否已赋值
                     * @return Time 是否已赋值
                     * 
                     */
                    bool TimeHasBeenSet() const;

                    /**
                     * 获取<p>来源IP</p>
                     * @return SourceIp <p>来源IP</p>
                     * 
                     */
                    std::string GetSourceIp() const;

                    /**
                     * 设置<p>来源IP</p>
                     * @param _sourceIp <p>来源IP</p>
                     * 
                     */
                    void SetSourceIp(const std::string& _sourceIp);

                    /**
                     * 判断参数 SourceIp 是否已赋值
                     * @return SourceIp 是否已赋值
                     * 
                     */
                    bool SourceIpHasBeenSet() const;

                    /**
                     * 获取<p>登录入口：1-字符界面,2-图形界面，3-web页面, 4-API</p>
                     * @return Entry <p>登录入口：1-字符界面,2-图形界面，3-web页面, 4-API</p>
                     * 
                     */
                    uint64_t GetEntry() const;

                    /**
                     * 设置<p>登录入口：1-字符界面,2-图形界面，3-web页面, 4-API</p>
                     * @param _entry <p>登录入口：1-字符界面,2-图形界面，3-web页面, 4-API</p>
                     * 
                     */
                    void SetEntry(const uint64_t& _entry);

                    /**
                     * 判断参数 Entry 是否已赋值
                     * @return Entry 是否已赋值
                     * 
                     */
                    bool EntryHasBeenSet() const;

                    /**
                     * 获取<p>操作结果</p><p>枚举值：</p><ul><li>1： 成功</li><li>2： 失败</li><li>3： 失败（账号已锁定）</li></ul>
                     * @return Result <p>操作结果</p><p>枚举值：</p><ul><li>1： 成功</li><li>2： 失败</li><li>3： 失败（账号已锁定）</li></ul>
                     * 
                     */
                    uint64_t GetResult() const;

                    /**
                     * 设置<p>操作结果</p><p>枚举值：</p><ul><li>1： 成功</li><li>2： 失败</li><li>3： 失败（账号已锁定）</li></ul>
                     * @param _result <p>操作结果</p><p>枚举值：</p><ul><li>1： 成功</li><li>2： 失败</li><li>3： 失败（账号已锁定）</li></ul>
                     * 
                     */
                    void SetResult(const uint64_t& _result);

                    /**
                     * 判断参数 Result 是否已赋值
                     * @return Result 是否已赋值
                     * 
                     */
                    bool ResultHasBeenSet() const;

                private:

                    /**
                     * <p>用户名</p>
                     */
                    std::string m_userName;
                    bool m_userNameHasBeenSet;

                    /**
                     * <p>姓名</p>
                     */
                    std::string m_realName;
                    bool m_realNameHasBeenSet;

                    /**
                     * <p>操作时间</p>
                     */
                    std::string m_time;
                    bool m_timeHasBeenSet;

                    /**
                     * <p>来源IP</p>
                     */
                    std::string m_sourceIp;
                    bool m_sourceIpHasBeenSet;

                    /**
                     * <p>登录入口：1-字符界面,2-图形界面，3-web页面, 4-API</p>
                     */
                    uint64_t m_entry;
                    bool m_entryHasBeenSet;

                    /**
                     * <p>操作结果</p><p>枚举值：</p><ul><li>1： 成功</li><li>2： 失败</li><li>3： 失败（账号已锁定）</li></ul>
                     */
                    uint64_t m_result;
                    bool m_resultHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_BH_V20230418_MODEL_LOGINEVENT_H_
