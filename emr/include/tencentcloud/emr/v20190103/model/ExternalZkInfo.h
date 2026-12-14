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

#ifndef TENCENTCLOUD_EMR_V20190103_MODEL_EXTERNALZKINFO_H_
#define TENCENTCLOUD_EMR_V20190103_MODEL_EXTERNALZKINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Emr
    {
        namespace V20190103
        {
            namespace Model
            {
                /**
                * 外部zk信息
                */
                class ExternalZkInfo : public AbstractModel
                {
                public:
                    ExternalZkInfo();
                    ~ExternalZkInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>是否依赖外部</p>
                     * @return Depend <p>是否依赖外部</p>
                     * 
                     */
                    bool GetDepend() const;

                    /**
                     * 设置<p>是否依赖外部</p>
                     * @param _depend <p>是否依赖外部</p>
                     * 
                     */
                    void SetDepend(const bool& _depend);

                    /**
                     * 判断参数 Depend 是否已赋值
                     * @return Depend 是否已赋值
                     * 
                     */
                    bool DependHasBeenSet() const;

                    /**
                     * 获取<p>主机ip端口</p>
                     * @return Hosts <p>主机ip端口</p>
                     * 
                     */
                    std::vector<std::string> GetHosts() const;

                    /**
                     * 设置<p>主机ip端口</p>
                     * @param _hosts <p>主机ip端口</p>
                     * 
                     */
                    void SetHosts(const std::vector<std::string>& _hosts);

                    /**
                     * 判断参数 Hosts 是否已赋值
                     * @return Hosts 是否已赋值
                     * 
                     */
                    bool HostsHasBeenSet() const;

                private:

                    /**
                     * <p>是否依赖外部</p>
                     */
                    bool m_depend;
                    bool m_dependHasBeenSet;

                    /**
                     * <p>主机ip端口</p>
                     */
                    std::vector<std::string> m_hosts;
                    bool m_hostsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_EMR_V20190103_MODEL_EXTERNALZKINFO_H_
