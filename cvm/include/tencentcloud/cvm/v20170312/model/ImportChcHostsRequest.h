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

#ifndef TENCENTCLOUD_CVM_V20170312_MODEL_IMPORTCHCHOSTSREQUEST_H_
#define TENCENTCLOUD_CVM_V20170312_MODEL_IMPORTCHCHOSTSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cvm/v20170312/model/ImportChcHost.h>


namespace TencentCloud
{
    namespace Cvm
    {
        namespace V20170312
        {
            namespace Model
            {
                /**
                * ImportChcHosts请求参数结构体
                */
                class ImportChcHostsRequest : public AbstractModel
                {
                public:
                    ImportChcHostsRequest();
                    ~ImportChcHostsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>待导入的服务器信息</p><p>批量导入最多 100 台设备</p>
                     * @return ChcHosts <p>待导入的服务器信息</p><p>批量导入最多 100 台设备</p>
                     * 
                     */
                    std::vector<ImportChcHost> GetChcHosts() const;

                    /**
                     * 设置<p>待导入的服务器信息</p><p>批量导入最多 100 台设备</p>
                     * @param _chcHosts <p>待导入的服务器信息</p><p>批量导入最多 100 台设备</p>
                     * 
                     */
                    void SetChcHosts(const std::vector<ImportChcHost>& _chcHosts);

                    /**
                     * 判断参数 ChcHosts 是否已赋值
                     * @return ChcHosts 是否已赋值
                     * 
                     */
                    bool ChcHostsHasBeenSet() const;

                private:

                    /**
                     * <p>待导入的服务器信息</p><p>批量导入最多 100 台设备</p>
                     */
                    std::vector<ImportChcHost> m_chcHosts;
                    bool m_chcHostsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CVM_V20170312_MODEL_IMPORTCHCHOSTSREQUEST_H_
