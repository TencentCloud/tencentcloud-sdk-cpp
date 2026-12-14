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

#ifndef TENCENTCLOUD_BH_V20230418_MODEL_BINDDEVICEACCOUNTKUBECONFIGREQUEST_H_
#define TENCENTCLOUD_BH_V20230418_MODEL_BINDDEVICEACCOUNTKUBECONFIGREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * BindDeviceAccountKubeconfig请求参数结构体
                */
                class BindDeviceAccountKubeconfigRequest : public AbstractModel
                {
                public:
                    BindDeviceAccountKubeconfigRequest();
                    ~BindDeviceAccountKubeconfigRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>容器账号Id</p>
                     * @return Id <p>容器账号Id</p>
                     * 
                     */
                    uint64_t GetId() const;

                    /**
                     * 设置<p>容器账号Id</p>
                     * @param _id <p>容器账号Id</p>
                     * 
                     */
                    void SetId(const uint64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>容器账号凭据</p>
                     * @return Kubeconfig <p>容器账号凭据</p>
                     * 
                     */
                    std::string GetKubeconfig() const;

                    /**
                     * 设置<p>容器账号凭据</p>
                     * @param _kubeconfig <p>容器账号凭据</p>
                     * 
                     */
                    void SetKubeconfig(const std::string& _kubeconfig);

                    /**
                     * 判断参数 Kubeconfig 是否已赋值
                     * @return Kubeconfig 是否已赋值
                     * 
                     */
                    bool KubeconfigHasBeenSet() const;

                    /**
                     * 获取<p>托管维度（未使用）</p>
                     * @return ManageDimension <p>托管维度（未使用）</p>
                     * 
                     */
                    uint64_t GetManageDimension() const;

                    /**
                     * 设置<p>托管维度（未使用）</p>
                     * @param _manageDimension <p>托管维度（未使用）</p>
                     * 
                     */
                    void SetManageDimension(const uint64_t& _manageDimension);

                    /**
                     * 判断参数 ManageDimension 是否已赋值
                     * @return ManageDimension 是否已赋值
                     * 
                     */
                    bool ManageDimensionHasBeenSet() const;

                private:

                    /**
                     * <p>容器账号Id</p>
                     */
                    uint64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>容器账号凭据</p>
                     */
                    std::string m_kubeconfig;
                    bool m_kubeconfigHasBeenSet;

                    /**
                     * <p>托管维度（未使用）</p>
                     */
                    uint64_t m_manageDimension;
                    bool m_manageDimensionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_BH_V20230418_MODEL_BINDDEVICEACCOUNTKUBECONFIGREQUEST_H_
