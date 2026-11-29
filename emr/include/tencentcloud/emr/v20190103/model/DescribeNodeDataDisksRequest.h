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

#ifndef TENCENTCLOUD_EMR_V20190103_MODEL_DESCRIBENODEDATADISKSREQUEST_H_
#define TENCENTCLOUD_EMR_V20190103_MODEL_DESCRIBENODEDATADISKSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/emr/v20190103/model/Filters.h>


namespace TencentCloud
{
    namespace Emr
    {
        namespace V20190103
        {
            namespace Model
            {
                /**
                * DescribeNodeDataDisks请求参数结构体
                */
                class DescribeNodeDataDisksRequest : public AbstractModel
                {
                public:
                    DescribeNodeDataDisksRequest();
                    ~DescribeNodeDataDisksRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>EMR集群实例ID</p>
                     * @return InstanceId <p>EMR集群实例ID</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>EMR集群实例ID</p>
                     * @param _instanceId <p>EMR集群实例ID</p>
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
                     * 获取<p>节点CVM实例Id列表</p>
                     * @return CvmInstanceIds <p>节点CVM实例Id列表</p>
                     * 
                     */
                    std::vector<std::string> GetCvmInstanceIds() const;

                    /**
                     * 设置<p>节点CVM实例Id列表</p>
                     * @param _cvmInstanceIds <p>节点CVM实例Id列表</p>
                     * 
                     */
                    void SetCvmInstanceIds(const std::vector<std::string>& _cvmInstanceIds);

                    /**
                     * 判断参数 CvmInstanceIds 是否已赋值
                     * @return CvmInstanceIds 是否已赋值
                     * 
                     */
                    bool CvmInstanceIdsHasBeenSet() const;

                    /**
                     * 获取<p>查询云盘的过滤条件</p>
                     * @return Filters <p>查询云盘的过滤条件</p>
                     * 
                     */
                    std::vector<Filters> GetFilters() const;

                    /**
                     * 设置<p>查询云盘的过滤条件</p>
                     * @param _filters <p>查询云盘的过滤条件</p>
                     * 
                     */
                    void SetFilters(const std::vector<Filters>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>模糊搜索</p>
                     * @return InnerSearch <p>模糊搜索</p>
                     * 
                     */
                    std::string GetInnerSearch() const;

                    /**
                     * 设置<p>模糊搜索</p>
                     * @param _innerSearch <p>模糊搜索</p>
                     * 
                     */
                    void SetInnerSearch(const std::string& _innerSearch);

                    /**
                     * 判断参数 InnerSearch 是否已赋值
                     * @return InnerSearch 是否已赋值
                     * 
                     */
                    bool InnerSearchHasBeenSet() const;

                    /**
                     * 获取<p>每页返回数量，默认值为100，最大值为100。</p>
                     * @return Limit <p>每页返回数量，默认值为100，最大值为100。</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>每页返回数量，默认值为100，最大值为100。</p>
                     * @param _limit <p>每页返回数量，默认值为100，最大值为100。</p>
                     * 
                     */
                    void SetLimit(const uint64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>数据偏移值</p>
                     * @return Offset <p>数据偏移值</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>数据偏移值</p>
                     * @param _offset <p>数据偏移值</p>
                     * 
                     */
                    void SetOffset(const uint64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取<p>场景值：<br>ModifyDiskExtraPerformance ：调整数据盘额外性能</p>
                     * @return Scene <p>场景值：<br>ModifyDiskExtraPerformance ：调整数据盘额外性能</p>
                     * 
                     */
                    std::string GetScene() const;

                    /**
                     * 设置<p>场景值：<br>ModifyDiskExtraPerformance ：调整数据盘额外性能</p>
                     * @param _scene <p>场景值：<br>ModifyDiskExtraPerformance ：调整数据盘额外性能</p>
                     * 
                     */
                    void SetScene(const std::string& _scene);

                    /**
                     * 判断参数 Scene 是否已赋值
                     * @return Scene 是否已赋值
                     * 
                     */
                    bool SceneHasBeenSet() const;

                private:

                    /**
                     * <p>EMR集群实例ID</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>节点CVM实例Id列表</p>
                     */
                    std::vector<std::string> m_cvmInstanceIds;
                    bool m_cvmInstanceIdsHasBeenSet;

                    /**
                     * <p>查询云盘的过滤条件</p>
                     */
                    std::vector<Filters> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>模糊搜索</p>
                     */
                    std::string m_innerSearch;
                    bool m_innerSearchHasBeenSet;

                    /**
                     * <p>每页返回数量，默认值为100，最大值为100。</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>数据偏移值</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>场景值：<br>ModifyDiskExtraPerformance ：调整数据盘额外性能</p>
                     */
                    std::string m_scene;
                    bool m_sceneHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_EMR_V20190103_MODEL_DESCRIBENODEDATADISKSREQUEST_H_
