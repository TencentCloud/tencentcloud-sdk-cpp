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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_VERSIONINFO_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_VERSIONINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Nexa
    {
        namespace V20260713
        {
            namespace Model
            {
                /**
                * <p>VersionInfo 版本信息</p>
                */
                class VersionInfo : public AbstractModel
                {
                public:
                    VersionInfo();
                    ~VersionInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>内核版本号，可直接作为创建实例的 KernelVersion 参数传入</p>
                     * @return Version <p>内核版本号，可直接作为创建实例的 KernelVersion 参数传入</p>
                     * 
                     */
                    std::string GetVersion() const;

                    /**
                     * 设置<p>内核版本号，可直接作为创建实例的 KernelVersion 参数传入</p>
                     * @param _version <p>内核版本号，可直接作为创建实例的 KernelVersion 参数传入</p>
                     * 
                     */
                    void SetVersion(const std::string& _version);

                    /**
                     * 判断参数 Version 是否已赋值
                     * @return Version 是否已赋值
                     * 
                     */
                    bool VersionHasBeenSet() const;

                    /**
                     * 获取<p>版本标签。取值：stable-稳定版，beta-测试版</p>
                     * @return Tag <p>版本标签。取值：stable-稳定版，beta-测试版</p>
                     * 
                     */
                    std::string GetTag() const;

                    /**
                     * 设置<p>版本标签。取值：stable-稳定版，beta-测试版</p>
                     * @param _tag <p>版本标签。取值：stable-稳定版，beta-测试版</p>
                     * 
                     */
                    void SetTag(const std::string& _tag);

                    /**
                     * 判断参数 Tag 是否已赋值
                     * @return Tag 是否已赋值
                     * 
                     */
                    bool TagHasBeenSet() const;

                    /**
                     * 获取<p>版本发布时间，格式 YYYY-MM-DD HH:mm:ss；未记录时为空字符串</p>
                     * @return ReleaseTime <p>版本发布时间，格式 YYYY-MM-DD HH:mm:ss；未记录时为空字符串</p>
                     * 
                     */
                    std::string GetReleaseTime() const;

                    /**
                     * 设置<p>版本发布时间，格式 YYYY-MM-DD HH:mm:ss；未记录时为空字符串</p>
                     * @param _releaseTime <p>版本发布时间，格式 YYYY-MM-DD HH:mm:ss；未记录时为空字符串</p>
                     * 
                     */
                    void SetReleaseTime(const std::string& _releaseTime);

                    /**
                     * 判断参数 ReleaseTime 是否已赋值
                     * @return ReleaseTime 是否已赋值
                     * 
                     */
                    bool ReleaseTimeHasBeenSet() const;

                private:

                    /**
                     * <p>内核版本号，可直接作为创建实例的 KernelVersion 参数传入</p>
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                    /**
                     * <p>版本标签。取值：stable-稳定版，beta-测试版</p>
                     */
                    std::string m_tag;
                    bool m_tagHasBeenSet;

                    /**
                     * <p>版本发布时间，格式 YYYY-MM-DD HH:mm:ss；未记录时为空字符串</p>
                     */
                    std::string m_releaseTime;
                    bool m_releaseTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_VERSIONINFO_H_
