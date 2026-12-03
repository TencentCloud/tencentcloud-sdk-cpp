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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONMODELINFOLISTREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONMODELINFOLISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/Filter.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeEvaluationModelInfoList请求参数结构体
                */
                class DescribeEvaluationModelInfoListRequest : public AbstractModel
                {
                public:
                    DescribeEvaluationModelInfoListRequest();
                    ~DescribeEvaluationModelInfoListRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * @return TiProjectId <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * 
                     */
                    std::string GetTiProjectId() const;

                    /**
                     * 设置<p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * @param _tiProjectId <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * 
                     */
                    void SetTiProjectId(const std::string& _tiProjectId);

                    /**
                     * 判断参数 TiProjectId 是否已赋值
                     * @return TiProjectId 是否已赋值
                     * 
                     */
                    bool TiProjectIdHasBeenSet() const;

                    /**
                     * 获取查询视图：BY_SUPPLIER 按供应商聚合，BY_MODEL 按模型记录平铺
                     * @return Mode 查询视图：BY_SUPPLIER 按供应商聚合，BY_MODEL 按模型记录平铺
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置查询视图：BY_SUPPLIER 按供应商聚合，BY_MODEL 按模型记录平铺
                     * @param _mode 查询视图：BY_SUPPLIER 按供应商聚合，BY_MODEL 按模型记录平铺
                     * 
                     */
                    void SetMode(const std::string& _mode);

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                    /**
                     * 获取Filter.Name: - Supplier 供应商名称 - ModelName 模型名称 - SupplierId 供应商ID - ModelInfoId 模型ID
                     * @return Filters Filter.Name: - Supplier 供应商名称 - ModelName 模型名称 - SupplierId 供应商ID - ModelInfoId 模型ID
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置Filter.Name: - Supplier 供应商名称 - ModelName 模型名称 - SupplierId 供应商ID - ModelInfoId 模型ID
                     * @param _filters Filter.Name: - Supplier 供应商名称 - ModelName 模型名称 - SupplierId 供应商ID - ModelInfoId 模型ID
                     * 
                     */
                    void SetFilters(const std::vector<Filter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取分页偏移量，默认 0
                     * @return Offset 分页偏移量，默认 0
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置分页偏移量，默认 0
                     * @param _offset 分页偏移量，默认 0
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
                     * 获取分页大小，取值范围 (0, 1000]
                     * @return Limit 分页大小，取值范围 (0, 1000]
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置分页大小，取值范围 (0, 1000]
                     * @param _limit 分页大小，取值范围 (0, 1000]
                     * 
                     */
                    void SetLimit(const int64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                private:

                    /**
                     * <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                    /**
                     * 查询视图：BY_SUPPLIER 按供应商聚合，BY_MODEL 按模型记录平铺
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * Filter.Name: - Supplier 供应商名称 - ModelName 模型名称 - SupplierId 供应商ID - ModelInfoId 模型ID
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * 分页偏移量，默认 0
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * 分页大小，取值范围 (0, 1000]
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBEEVALUATIONMODELINFOLISTREQUEST_H_
