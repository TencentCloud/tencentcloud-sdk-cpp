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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_DELETEAUTHUSERREQUEST_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_DELETEAUTHUSERREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tcb
    {
        namespace V20180608
        {
            namespace Model
            {
                /**
                * DeleteAuthUser请求参数结构体
                */
                class DeleteAuthUserRequest : public AbstractModel
                {
                public:
                    DeleteAuthUserRequest();
                    ~DeleteAuthUserRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>环境id</p>
                     * @return EnvId <p>环境id</p>
                     * 
                     */
                    std::string GetEnvId() const;

                    /**
                     * 设置<p>环境id</p>
                     * @param _envId <p>环境id</p>
                     * 
                     */
                    void SetEnvId(const std::string& _envId);

                    /**
                     * 判断参数 EnvId 是否已赋值
                     * @return EnvId 是否已赋值
                     * 
                     */
                    bool EnvIdHasBeenSet() const;

                    /**
                     * 获取<p>单个用户UUID(与Ids二选一)</p>
                     * @return Id <p>单个用户UUID(与Ids二选一)</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>单个用户UUID(与Ids二选一)</p>
                     * @param _id <p>单个用户UUID(与Ids二选一)</p>
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>批量用户UUID(与Id二选一)。最多支持 100 个。</p>
                     * @return Ids <p>批量用户UUID(与Id二选一)。最多支持 100 个。</p>
                     * 
                     */
                    std::vector<std::string> GetIds() const;

                    /**
                     * 设置<p>批量用户UUID(与Id二选一)。最多支持 100 个。</p>
                     * @param _ids <p>批量用户UUID(与Id二选一)。最多支持 100 个。</p>
                     * 
                     */
                    void SetIds(const std::vector<std::string>& _ids);

                    /**
                     * 判断参数 Ids 是否已赋值
                     * @return Ids 是否已赋值
                     * 
                     */
                    bool IdsHasBeenSet() const;

                    /**
                     * 获取<p>是否软删除(保留用户行，清凭证)</p>
                     * @return ShouldSoftDelete <p>是否软删除(保留用户行，清凭证)</p>
                     * 
                     */
                    bool GetShouldSoftDelete() const;

                    /**
                     * 设置<p>是否软删除(保留用户行，清凭证)</p>
                     * @param _shouldSoftDelete <p>是否软删除(保留用户行，清凭证)</p>
                     * 
                     */
                    void SetShouldSoftDelete(const bool& _shouldSoftDelete);

                    /**
                     * 判断参数 ShouldSoftDelete 是否已赋值
                     * @return ShouldSoftDelete 是否已赋值
                     * 
                     */
                    bool ShouldSoftDeleteHasBeenSet() const;

                private:

                    /**
                     * <p>环境id</p>
                     */
                    std::string m_envId;
                    bool m_envIdHasBeenSet;

                    /**
                     * <p>单个用户UUID(与Ids二选一)</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>批量用户UUID(与Id二选一)。最多支持 100 个。</p>
                     */
                    std::vector<std::string> m_ids;
                    bool m_idsHasBeenSet;

                    /**
                     * <p>是否软删除(保留用户行，清凭证)</p>
                     */
                    bool m_shouldSoftDelete;
                    bool m_shouldSoftDeleteHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_DELETEAUTHUSERREQUEST_H_
