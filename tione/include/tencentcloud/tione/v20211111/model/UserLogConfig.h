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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_USERLOGCONFIG_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_USERLOGCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/CrossAccountConfig.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 跨账号 CLS 拉取的公共配置（PullMode / 账号配置 / 地域）
                */
                class UserLogConfig : public AbstractModel
                {
                public:
                    UserLogConfig();
                    ~UserLogConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取拉取模式
                     * @return PullMode 拉取模式
                     * 
                     */
                    std::string GetPullMode() const;

                    /**
                     * 设置拉取模式
                     * @param _pullMode 拉取模式
                     * 
                     */
                    void SetPullMode(const std::string& _pullMode);

                    /**
                     * 判断参数 PullMode 是否已赋值
                     * @return PullMode 是否已赋值
                     * 
                     */
                    bool PullModeHasBeenSet() const;

                    /**
                     * 获取跨账号拉取配置 【后端校验】 PullMode == `CROSS_ACCOUNT` 时必填
                     * @return CrossAccountConfig 跨账号拉取配置 【后端校验】 PullMode == `CROSS_ACCOUNT` 时必填
                     * 
                     */
                    CrossAccountConfig GetCrossAccountConfig() const;

                    /**
                     * 设置跨账号拉取配置 【后端校验】 PullMode == `CROSS_ACCOUNT` 时必填
                     * @param _crossAccountConfig 跨账号拉取配置 【后端校验】 PullMode == `CROSS_ACCOUNT` 时必填
                     * 
                     */
                    void SetCrossAccountConfig(const CrossAccountConfig& _crossAccountConfig);

                    /**
                     * 判断参数 CrossAccountConfig 是否已赋值
                     * @return CrossAccountConfig 是否已赋值
                     * 
                     */
                    bool CrossAccountConfigHasBeenSet() const;

                    /**
                     * 获取跨账号拉取的 CLS 地域
                     * @return Region 跨账号拉取的 CLS 地域
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置跨账号拉取的 CLS 地域
                     * @param _region 跨账号拉取的 CLS 地域
                     * 
                     */
                    void SetRegion(const std::string& _region);

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                private:

                    /**
                     * 拉取模式
                     */
                    std::string m_pullMode;
                    bool m_pullModeHasBeenSet;

                    /**
                     * 跨账号拉取配置 【后端校验】 PullMode == `CROSS_ACCOUNT` 时必填
                     */
                    CrossAccountConfig m_crossAccountConfig;
                    bool m_crossAccountConfigHasBeenSet;

                    /**
                     * 跨账号拉取的 CLS 地域
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_USERLOGCONFIG_H_
