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

#ifndef TENCENTCLOUD_GOOSEFS_V20220519_MODEL_LISTCLUSTERSRESPONSE_H_
#define TENCENTCLOUD_GOOSEFS_V20220519_MODEL_LISTCLUSTERSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/goosefs/v20220519/model/ClusterInfo.h>


namespace TencentCloud
{
    namespace Goosefs
    {
        namespace V20220519
        {
            namespace Model
            {
                /**
                * ListClusters返回参数结构体
                */
                class ListClustersResponse : public AbstractModel
                {
                public:
                    ListClustersResponse();
                    ~ListClustersResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>总共的文件系统数量</p>
                     * @return TotalCount <p>总共的文件系统数量</p>
                     * 
                     */
                    uint64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取<p>集群基本字段列表</p>
                     * @return ClusterInfoList <p>集群基本字段列表</p>
                     * 
                     */
                    std::vector<ClusterInfo> GetClusterInfoList() const;

                    /**
                     * 判断参数 ClusterInfoList 是否已赋值
                     * @return ClusterInfoList 是否已赋值
                     * 
                     */
                    bool ClusterInfoListHasBeenSet() const;

                private:

                    /**
                     * <p>总共的文件系统数量</p>
                     */
                    uint64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>集群基本字段列表</p>
                     */
                    std::vector<ClusterInfo> m_clusterInfoList;
                    bool m_clusterInfoListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_GOOSEFS_V20220519_MODEL_LISTCLUSTERSRESPONSE_H_
