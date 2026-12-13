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

#ifndef TENCENTCLOUD_CLOUDHSM_V20191112_MODEL_INQUIRYPRICEBUYVSMREQUEST_H_
#define TENCENTCLOUD_CLOUDHSM_V20191112_MODEL_INQUIRYPRICEBUYVSMREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cloudhsm
    {
        namespace V20191112
        {
            namespace Model
            {
                /**
                * InquiryPriceBuyVsm请求参数结构体
                */
                class InquiryPriceBuyVsmRequest : public AbstractModel
                {
                public:
                    InquiryPriceBuyVsmRequest();
                    ~InquiryPriceBuyVsmRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>需购买实例的数量</p>
                     * @return GoodsNum <p>需购买实例的数量</p>
                     * 
                     */
                    int64_t GetGoodsNum() const;

                    /**
                     * 设置<p>需购买实例的数量</p>
                     * @param _goodsNum <p>需购买实例的数量</p>
                     * 
                     */
                    void SetGoodsNum(const int64_t& _goodsNum);

                    /**
                     * 判断参数 GoodsNum 是否已赋值
                     * @return GoodsNum 是否已赋值
                     * 
                     */
                    bool GoodsNumHasBeenSet() const;

                    /**
                     * 获取<p>付费模式：0表示按需计费/后付费，1表示预付费</p>
                     * @return PayMode <p>付费模式：0表示按需计费/后付费，1表示预付费</p>
                     * 
                     */
                    int64_t GetPayMode() const;

                    /**
                     * 设置<p>付费模式：0表示按需计费/后付费，1表示预付费</p>
                     * @param _payMode <p>付费模式：0表示按需计费/后付费，1表示预付费</p>
                     * 
                     */
                    void SetPayMode(const int64_t& _payMode);

                    /**
                     * 判断参数 PayMode 是否已赋值
                     * @return PayMode 是否已赋值
                     * 
                     */
                    bool PayModeHasBeenSet() const;

                    /**
                     * 获取<p>商品的时间大小，整型参数，举例：当TimeSpan为1，TimeUnit为m时，表示询价购买时长为1个月时的价格</p>
                     * @return TimeSpan <p>商品的时间大小，整型参数，举例：当TimeSpan为1，TimeUnit为m时，表示询价购买时长为1个月时的价格</p>
                     * 
                     */
                    std::string GetTimeSpan() const;

                    /**
                     * 设置<p>商品的时间大小，整型参数，举例：当TimeSpan为1，TimeUnit为m时，表示询价购买时长为1个月时的价格</p>
                     * @param _timeSpan <p>商品的时间大小，整型参数，举例：当TimeSpan为1，TimeUnit为m时，表示询价购买时长为1个月时的价格</p>
                     * 
                     */
                    void SetTimeSpan(const std::string& _timeSpan);

                    /**
                     * 判断参数 TimeSpan 是否已赋值
                     * @return TimeSpan 是否已赋值
                     * 
                     */
                    bool TimeSpanHasBeenSet() const;

                    /**
                     * 获取<p>商品的时间单位，m表示月，y表示年</p>
                     * @return TimeUnit <p>商品的时间单位，m表示月，y表示年</p>
                     * 
                     */
                    std::string GetTimeUnit() const;

                    /**
                     * 设置<p>商品的时间单位，m表示月，y表示年</p>
                     * @param _timeUnit <p>商品的时间单位，m表示月，y表示年</p>
                     * 
                     */
                    void SetTimeUnit(const std::string& _timeUnit);

                    /**
                     * 判断参数 TimeUnit 是否已赋值
                     * @return TimeUnit 是否已赋值
                     * 
                     */
                    bool TimeUnitHasBeenSet() const;

                    /**
                     * 获取<p>默认为CREATE，可选RENEW</p>
                     * @return Type <p>默认为CREATE，可选RENEW</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>默认为CREATE，可选RENEW</p>
                     * @param _type <p>默认为CREATE，可选RENEW</p>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>Hsm服务类型，可选值virtualization、physical、GHSM、EHSM、SHSM</p>
                     * @return HsmType <p>Hsm服务类型，可选值virtualization、physical、GHSM、EHSM、SHSM</p>
                     * 
                     */
                    std::string GetHsmType() const;

                    /**
                     * 设置<p>Hsm服务类型，可选值virtualization、physical、GHSM、EHSM、SHSM</p>
                     * @param _hsmType <p>Hsm服务类型，可选值virtualization、physical、GHSM、EHSM、SHSM</p>
                     * 
                     */
                    void SetHsmType(const std::string& _hsmType);

                    /**
                     * 判断参数 HsmType 是否已赋值
                     * @return HsmType 是否已赋值
                     * 
                     */
                    bool HsmTypeHasBeenSet() const;

                    /**
                     * 获取<p>货币类型，默认为CNY</p>
                     * @return Currency <p>货币类型，默认为CNY</p>
                     * 
                     */
                    std::string GetCurrency() const;

                    /**
                     * 设置<p>货币类型，默认为CNY</p>
                     * @param _currency <p>货币类型，默认为CNY</p>
                     * 
                     */
                    void SetCurrency(const std::string& _currency);

                    /**
                     * 判断参数 Currency 是否已赋值
                     * @return Currency 是否已赋值
                     * 
                     */
                    bool CurrencyHasBeenSet() const;

                private:

                    /**
                     * <p>需购买实例的数量</p>
                     */
                    int64_t m_goodsNum;
                    bool m_goodsNumHasBeenSet;

                    /**
                     * <p>付费模式：0表示按需计费/后付费，1表示预付费</p>
                     */
                    int64_t m_payMode;
                    bool m_payModeHasBeenSet;

                    /**
                     * <p>商品的时间大小，整型参数，举例：当TimeSpan为1，TimeUnit为m时，表示询价购买时长为1个月时的价格</p>
                     */
                    std::string m_timeSpan;
                    bool m_timeSpanHasBeenSet;

                    /**
                     * <p>商品的时间单位，m表示月，y表示年</p>
                     */
                    std::string m_timeUnit;
                    bool m_timeUnitHasBeenSet;

                    /**
                     * <p>默认为CREATE，可选RENEW</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>Hsm服务类型，可选值virtualization、physical、GHSM、EHSM、SHSM</p>
                     */
                    std::string m_hsmType;
                    bool m_hsmTypeHasBeenSet;

                    /**
                     * <p>货币类型，默认为CNY</p>
                     */
                    std::string m_currency;
                    bool m_currencyHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLOUDHSM_V20191112_MODEL_INQUIRYPRICEBUYVSMREQUEST_H_
