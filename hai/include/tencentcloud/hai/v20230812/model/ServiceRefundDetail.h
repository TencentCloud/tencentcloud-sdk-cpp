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

#ifndef TENCENTCLOUD_HAI_V20230812_MODEL_SERVICEREFUNDDETAIL_H_
#define TENCENTCLOUD_HAI_V20230812_MODEL_SERVICEREFUNDDETAIL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Hai
    {
        namespace V20230812
        {
            namespace Model
            {
                /**
                * 销毁服务退款信息
                */
                class ServiceRefundDetail : public AbstractModel
                {
                public:
                    ServiceRefundDetail();
                    ~ServiceRefundDetail() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>服务ID</p>
                     * @return ServiceId <p>服务ID</p>
                     * 
                     */
                    std::string GetServiceId() const;

                    /**
                     * 设置<p>服务ID</p>
                     * @param _serviceId <p>服务ID</p>
                     * 
                     */
                    void SetServiceId(const std::string& _serviceId);

                    /**
                     * 判断参数 ServiceId 是否已赋值
                     * @return ServiceId 是否已赋值
                     * 
                     */
                    bool ServiceIdHasBeenSet() const;

                    /**
                     * 获取<p>退款金额（元）</p>
                     * @return Refunds <p>退款金额（元）</p>
                     * 
                     */
                    double GetRefunds() const;

                    /**
                     * 设置<p>退款金额（元）</p>
                     * @param _refunds <p>退款金额（元）</p>
                     * 
                     */
                    void SetRefunds(const double& _refunds);

                    /**
                     * 判断参数 Refunds 是否已赋值
                     * @return Refunds 是否已赋值
                     * 
                     */
                    bool RefundsHasBeenSet() const;

                    /**
                     * 获取<p>价格计算详情（计费公式）</p>
                     * @return PriceDetail <p>价格计算详情（计费公式）</p>
                     * 
                     */
                    std::string GetPriceDetail() const;

                    /**
                     * 设置<p>价格计算详情（计费公式）</p>
                     * @param _priceDetail <p>价格计算详情（计费公式）</p>
                     * 
                     */
                    void SetPriceDetail(const std::string& _priceDetail);

                    /**
                     * 判断参数 PriceDetail 是否已赋值
                     * @return PriceDetail 是否已赋值
                     * 
                     */
                    bool PriceDetailHasBeenSet() const;

                private:

                    /**
                     * <p>服务ID</p>
                     */
                    std::string m_serviceId;
                    bool m_serviceIdHasBeenSet;

                    /**
                     * <p>退款金额（元）</p>
                     */
                    double m_refunds;
                    bool m_refundsHasBeenSet;

                    /**
                     * <p>价格计算详情（计费公式）</p>
                     */
                    std::string m_priceDetail;
                    bool m_priceDetailHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_HAI_V20230812_MODEL_SERVICEREFUNDDETAIL_H_
