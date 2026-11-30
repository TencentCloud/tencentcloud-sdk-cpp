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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBEMODELCAPABILITYLISTREQUEST_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBEMODELCAPABILITYLISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tokenhub/v20260322/model/RequestFilter.h>
#include <tencentcloud/tokenhub/v20260322/model/RequestSort.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * DescribeModelCapabilityList请求参数结构体
                */
                class DescribeModelCapabilityListRequest : public AbstractModel
                {
                public:
                    DescribeModelCapabilityListRequest();
                    ~DescribeModelCapabilityListRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>API 来源。取值：Model（模型广场）、ApiKey（推理服务）。默认值为 Model。</p>
                     * @return Source <p>API 来源。取值：Model（模型广场）、ApiKey（推理服务）。默认值为 Model。</p>
                     * 
                     */
                    std::string GetSource() const;

                    /**
                     * 设置<p>API 来源。取值：Model（模型广场）、ApiKey（推理服务）。默认值为 Model。</p>
                     * @param _source <p>API 来源。取值：Model（模型广场）、ApiKey（推理服务）。默认值为 Model。</p>
                     * 
                     */
                    void SetSource(const std::string& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                    /**
                     * 获取<p>模型 ID，不传则查询所有能力，传入则查询指定模型的能力。可通过 DescribeModelList 接口获取。</p>
                     * @return ModelId <p>模型 ID，不传则查询所有能力，传入则查询指定模型的能力。可通过 DescribeModelList 接口获取。</p>
                     * 
                     */
                    std::string GetModelId() const;

                    /**
                     * 设置<p>模型 ID，不传则查询所有能力，传入则查询指定模型的能力。可通过 DescribeModelList 接口获取。</p>
                     * @param _modelId <p>模型 ID，不传则查询所有能力，传入则查询指定模型的能力。可通过 DescribeModelList 接口获取。</p>
                     * 
                     */
                    void SetModelId(const std::string& _modelId);

                    /**
                     * 判断参数 ModelId 是否已赋值
                     * @return ModelId 是否已赋值
                     * 
                     */
                    bool ModelIdHasBeenSet() const;

                    /**
                     * 获取<p>返回数量，默认为 20，最大值为 100。</p>
                     * @return Limit <p>返回数量，默认为 20，最大值为 100。</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>返回数量，默认为 20，最大值为 100。</p>
                     * @param _limit <p>返回数量，默认为 20，最大值为 100。</p>
                     * 
                     */
                    void SetLimit(const int64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>偏移量，默认为 0。</p>
                     * @return Offset <p>偏移量，默认为 0。</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>偏移量，默认为 0。</p>
                     * @param _offset <p>偏移量，默认为 0。</p>
                     * 
                     */
                    void SetOffset(const int64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取<p>过滤条件列表。支持的过滤字段：CapabilityName。</p>
                     * @return Filters <p>过滤条件列表。支持的过滤字段：CapabilityName。</p>
                     * 
                     */
                    std::vector<RequestFilter> GetFilters() const;

                    /**
                     * 设置<p>过滤条件列表。支持的过滤字段：CapabilityName。</p>
                     * @param _filters <p>过滤条件列表。支持的过滤字段：CapabilityName。</p>
                     * 
                     */
                    void SetFilters(const std::vector<RequestFilter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>排序条件列表。</p>
                     * @return Sorts <p>排序条件列表。</p>
                     * 
                     */
                    std::vector<RequestSort> GetSorts() const;

                    /**
                     * 设置<p>排序条件列表。</p>
                     * @param _sorts <p>排序条件列表。</p>
                     * 
                     */
                    void SetSorts(const std::vector<RequestSort>& _sorts);

                    /**
                     * 判断参数 Sorts 是否已赋值
                     * @return Sorts 是否已赋值
                     * 
                     */
                    bool SortsHasBeenSet() const;

                private:

                    /**
                     * <p>API 来源。取值：Model（模型广场）、ApiKey（推理服务）。默认值为 Model。</p>
                     */
                    std::string m_source;
                    bool m_sourceHasBeenSet;

                    /**
                     * <p>模型 ID，不传则查询所有能力，传入则查询指定模型的能力。可通过 DescribeModelList 接口获取。</p>
                     */
                    std::string m_modelId;
                    bool m_modelIdHasBeenSet;

                    /**
                     * <p>返回数量，默认为 20，最大值为 100。</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>偏移量，默认为 0。</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>过滤条件列表。支持的过滤字段：CapabilityName。</p>
                     */
                    std::vector<RequestFilter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>排序条件列表。</p>
                     */
                    std::vector<RequestSort> m_sorts;
                    bool m_sortsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBEMODELCAPABILITYLISTREQUEST_H_
