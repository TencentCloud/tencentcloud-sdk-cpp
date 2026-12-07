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

#ifndef TENCENTCLOUD_CLB_V20180317_MODEL_REGENERATEKEYSREQUEST_H_
#define TENCENTCLOUD_CLB_V20180317_MODEL_REGENERATEKEYSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Clb
    {
        namespace V20180317
        {
            namespace Model
            {
                /**
                * RegenerateKeys请求参数结构体
                */
                class RegenerateKeysRequest : public AbstractModel
                {
                public:
                    RegenerateKeysRequest();
                    ~RegenerateKeysRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>模型路由实例ID</p>
                     * @return ModelRouterId <p>模型路由实例ID</p>
                     * 
                     */
                    std::string GetModelRouterId() const;

                    /**
                     * 设置<p>模型路由实例ID</p>
                     * @param _modelRouterId <p>模型路由实例ID</p>
                     * 
                     */
                    void SetModelRouterId(const std::string& _modelRouterId);

                    /**
                     * 判断参数 ModelRouterId 是否已赋值
                     * @return ModelRouterId 是否已赋值
                     * 
                     */
                    bool ModelRouterIdHasBeenSet() const;

                    /**
                     * 获取<p>Key的ID列表</p>
                     * @return KeyIds <p>Key的ID列表</p>
                     * 
                     */
                    std::vector<std::string> GetKeyIds() const;

                    /**
                     * 设置<p>Key的ID列表</p>
                     * @param _keyIds <p>Key的ID列表</p>
                     * 
                     */
                    void SetKeyIds(const std::vector<std::string>& _keyIds);

                    /**
                     * 判断参数 KeyIds 是否已赋值
                     * @return KeyIds 是否已赋值
                     * 
                     */
                    bool KeyIdsHasBeenSet() const;

                    /**
                     * 获取<p>旧Key到期时间</p><p>取值范围：[0, 720]</p><p>单位：小时</p>
                     * @return OldKeyRetentionPeriod <p>旧Key到期时间</p><p>取值范围：[0, 720]</p><p>单位：小时</p>
                     * 
                     */
                    uint64_t GetOldKeyRetentionPeriod() const;

                    /**
                     * 设置<p>旧Key到期时间</p><p>取值范围：[0, 720]</p><p>单位：小时</p>
                     * @param _oldKeyRetentionPeriod <p>旧Key到期时间</p><p>取值范围：[0, 720]</p><p>单位：小时</p>
                     * 
                     */
                    void SetOldKeyRetentionPeriod(const uint64_t& _oldKeyRetentionPeriod);

                    /**
                     * 判断参数 OldKeyRetentionPeriod 是否已赋值
                     * @return OldKeyRetentionPeriod 是否已赋值
                     * 
                     */
                    bool OldKeyRetentionPeriodHasBeenSet() const;

                private:

                    /**
                     * <p>模型路由实例ID</p>
                     */
                    std::string m_modelRouterId;
                    bool m_modelRouterIdHasBeenSet;

                    /**
                     * <p>Key的ID列表</p>
                     */
                    std::vector<std::string> m_keyIds;
                    bool m_keyIdsHasBeenSet;

                    /**
                     * <p>旧Key到期时间</p><p>取值范围：[0, 720]</p><p>单位：小时</p>
                     */
                    uint64_t m_oldKeyRetentionPeriod;
                    bool m_oldKeyRetentionPeriodHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLB_V20180317_MODEL_REGENERATEKEYSREQUEST_H_
