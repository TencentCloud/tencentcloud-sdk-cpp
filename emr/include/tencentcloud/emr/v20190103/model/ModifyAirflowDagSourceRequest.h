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

#ifndef TENCENTCLOUD_EMR_V20190103_MODEL_MODIFYAIRFLOWDAGSOURCEREQUEST_H_
#define TENCENTCLOUD_EMR_V20190103_MODEL_MODIFYAIRFLOWDAGSOURCEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/emr/v20190103/model/AirflowDagSourceInput.h>
#include <tencentcloud/emr/v20190103/model/AirflowGitCredentialInput.h>


namespace TencentCloud
{
    namespace Emr
    {
        namespace V20190103
        {
            namespace Model
            {
                /**
                * ModifyAirflowDagSource请求参数结构体
                */
                class ModifyAirflowDagSourceRequest : public AbstractModel
                {
                public:
                    ModifyAirflowDagSourceRequest();
                    ~ModifyAirflowDagSourceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>实例id</p>
                     * @return InstanceId <p>实例id</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>实例id</p>
                     * @param _instanceId <p>实例id</p>
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>dag目录源</p>
                     * @return DagSource <p>dag目录源</p>
                     * 
                     */
                    AirflowDagSourceInput GetDagSource() const;

                    /**
                     * 设置<p>dag目录源</p>
                     * @param _dagSource <p>dag目录源</p>
                     * 
                     */
                    void SetDagSource(const AirflowDagSourceInput& _dagSource);

                    /**
                     * 判断参数 DagSource 是否已赋值
                     * @return DagSource 是否已赋值
                     * 
                     */
                    bool DagSourceHasBeenSet() const;

                    /**
                     * 获取<p>dag目录凭证</p>
                     * @return Credential <p>dag目录凭证</p>
                     * 
                     */
                    AirflowGitCredentialInput GetCredential() const;

                    /**
                     * 设置<p>dag目录凭证</p>
                     * @param _credential <p>dag目录凭证</p>
                     * 
                     */
                    void SetCredential(const AirflowGitCredentialInput& _credential);

                    /**
                     * 判断参数 Credential 是否已赋值
                     * @return Credential 是否已赋值
                     * 
                     */
                    bool CredentialHasBeenSet() const;

                private:

                    /**
                     * <p>实例id</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>dag目录源</p>
                     */
                    AirflowDagSourceInput m_dagSource;
                    bool m_dagSourceHasBeenSet;

                    /**
                     * <p>dag目录凭证</p>
                     */
                    AirflowGitCredentialInput m_credential;
                    bool m_credentialHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_EMR_V20190103_MODEL_MODIFYAIRFLOWDAGSOURCEREQUEST_H_
