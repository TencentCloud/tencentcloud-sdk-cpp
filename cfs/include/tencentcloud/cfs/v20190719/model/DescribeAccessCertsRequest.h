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

#ifndef TENCENTCLOUD_CFS_V20190719_MODEL_DESCRIBEACCESSCERTSREQUEST_H_
#define TENCENTCLOUD_CFS_V20190719_MODEL_DESCRIBEACCESSCERTSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cfs
    {
        namespace V20190719
        {
            namespace Model
            {
                /**
                * DescribeAccessCerts请求参数结构体
                */
                class DescribeAccessCertsRequest : public AbstractModel
                {
                public:
                    DescribeAccessCertsRequest();
                    ~DescribeAccessCertsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>访问凭证描述</p>
                     * @return CertDesc <p>访问凭证描述</p>
                     * 
                     */
                    std::string GetCertDesc() const;

                    /**
                     * 设置<p>访问凭证描述</p>
                     * @param _certDesc <p>访问凭证描述</p>
                     * 
                     */
                    void SetCertDesc(const std::string& _certDesc);

                    /**
                     * 判断参数 CertDesc 是否已赋值
                     * @return CertDesc 是否已赋值
                     * 
                     */
                    bool CertDescHasBeenSet() const;

                    /**
                     * 获取<p>访问凭证ID列表</p>
                     * @return CertIds <p>访问凭证ID列表</p>
                     * 
                     */
                    std::vector<std::string> GetCertIds() const;

                    /**
                     * 设置<p>访问凭证ID列表</p>
                     * @param _certIds <p>访问凭证ID列表</p>
                     * 
                     */
                    void SetCertIds(const std::vector<std::string>& _certIds);

                    /**
                     * 判断参数 CertIds 是否已赋值
                     * @return CertIds 是否已赋值
                     * 
                     */
                    bool CertIdsHasBeenSet() const;

                    /**
                     * 获取<p>起始位置</p>
                     * @return Offset <p>起始位置</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>起始位置</p>
                     * @param _offset <p>起始位置</p>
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
                     * 获取<p>长度</p>
                     * @return Limit <p>长度</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>长度</p>
                     * @param _limit <p>长度</p>
                     * 
                     */
                    void SetLimit(const uint64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                private:

                    /**
                     * <p>访问凭证描述</p>
                     */
                    std::string m_certDesc;
                    bool m_certDescHasBeenSet;

                    /**
                     * <p>访问凭证ID列表</p>
                     */
                    std::vector<std::string> m_certIds;
                    bool m_certIdsHasBeenSet;

                    /**
                     * <p>起始位置</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>长度</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CFS_V20190719_MODEL_DESCRIBEACCESSCERTSREQUEST_H_
