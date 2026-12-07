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

#ifndef TENCENTCLOUD_DTS_V20211206_MODEL_CREATESUBSCRIBEREQUEST_H_
#define TENCENTCLOUD_DTS_V20211206_MODEL_CREATESUBSCRIBEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dts/v20211206/model/TagItem.h>


namespace TencentCloud
{
    namespace Dts
    {
        namespace V20211206
        {
            namespace Model
            {
                /**
                * CreateSubscribe请求参数结构体
                */
                class CreateSubscribeRequest : public AbstractModel
                {
                public:
                    CreateSubscribeRequest();
                    ~CreateSubscribeRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>订阅的数据库类型，目前支持 cynosdbmysql(tdsql-c mysql版),mariadb,mongodb,mysql,percona,tdpg(tdsql postgresql版),tdsqlpercona(tdsql mysql版)</p>
                     * @return Product <p>订阅的数据库类型，目前支持 cynosdbmysql(tdsql-c mysql版),mariadb,mongodb,mysql,percona,tdpg(tdsql postgresql版),tdsqlpercona(tdsql mysql版)</p>
                     * 
                     */
                    std::string GetProduct() const;

                    /**
                     * 设置<p>订阅的数据库类型，目前支持 cynosdbmysql(tdsql-c mysql版),mariadb,mongodb,mysql,percona,tdpg(tdsql postgresql版),tdsqlpercona(tdsql mysql版)</p>
                     * @param _product <p>订阅的数据库类型，目前支持 cynosdbmysql(tdsql-c mysql版),mariadb,mongodb,mysql,percona,tdpg(tdsql postgresql版),tdsqlpercona(tdsql mysql版)</p>
                     * 
                     */
                    void SetProduct(const std::string& _product);

                    /**
                     * 判断参数 Product 是否已赋值
                     * @return Product 是否已赋值
                     * 
                     */
                    bool ProductHasBeenSet() const;

                    /**
                     * 获取<p>付费方式，枚举值：0-包年包月，1-按量计费</p>
                     * @return PayType <p>付费方式，枚举值：0-包年包月，1-按量计费</p>
                     * 
                     */
                    int64_t GetPayType() const;

                    /**
                     * 设置<p>付费方式，枚举值：0-包年包月，1-按量计费</p>
                     * @param _payType <p>付费方式，枚举值：0-包年包月，1-按量计费</p>
                     * 
                     */
                    void SetPayType(const int64_t& _payType);

                    /**
                     * 判断参数 PayType 是否已赋值
                     * @return PayType 是否已赋值
                     * 
                     */
                    bool PayTypeHasBeenSet() const;

                    /**
                     * 获取<p>购买时长。当 payType 为包年包月时，该项需要填，单位为月，最小值为 1，最大值为 120。不填默认1</p>
                     * @return Duration <p>购买时长。当 payType 为包年包月时，该项需要填，单位为月，最小值为 1，最大值为 120。不填默认1</p>
                     * 
                     */
                    int64_t GetDuration() const;

                    /**
                     * 设置<p>购买时长。当 payType 为包年包月时，该项需要填，单位为月，最小值为 1，最大值为 120。不填默认1</p>
                     * @param _duration <p>购买时长。当 payType 为包年包月时，该项需要填，单位为月，最小值为 1，最大值为 120。不填默认1</p>
                     * 
                     */
                    void SetDuration(const int64_t& _duration);

                    /**
                     * 判断参数 Duration 是否已赋值
                     * @return Duration 是否已赋值
                     * 
                     */
                    bool DurationHasBeenSet() const;

                    /**
                     * 获取<p>是否自动续费。当 payType 为包年包月时，该项需要填。枚举值：0-不自动续费，1-自动续费。默认不自动续费。按量计费设置该标识无效。</p>
                     * @return AutoRenew <p>是否自动续费。当 payType 为包年包月时，该项需要填。枚举值：0-不自动续费，1-自动续费。默认不自动续费。按量计费设置该标识无效。</p>
                     * 
                     */
                    int64_t GetAutoRenew() const;

                    /**
                     * 设置<p>是否自动续费。当 payType 为包年包月时，该项需要填。枚举值：0-不自动续费，1-自动续费。默认不自动续费。按量计费设置该标识无效。</p>
                     * @param _autoRenew <p>是否自动续费。当 payType 为包年包月时，该项需要填。枚举值：0-不自动续费，1-自动续费。默认不自动续费。按量计费设置该标识无效。</p>
                     * 
                     */
                    void SetAutoRenew(const int64_t& _autoRenew);

                    /**
                     * 判断参数 AutoRenew 是否已赋值
                     * @return AutoRenew 是否已赋值
                     * 
                     */
                    bool AutoRenewHasBeenSet() const;

                    /**
                     * 获取<p>购买数量,默认为1，最大为10</p>
                     * @return Count <p>购买数量,默认为1，最大为10</p>
                     * 
                     */
                    int64_t GetCount() const;

                    /**
                     * 设置<p>购买数量,默认为1，最大为10</p>
                     * @param _count <p>购买数量,默认为1，最大为10</p>
                     * 
                     */
                    void SetCount(const int64_t& _count);

                    /**
                     * 判断参数 Count 是否已赋值
                     * @return Count 是否已赋值
                     * 
                     */
                    bool CountHasBeenSet() const;

                    /**
                     * 获取<p>实例资源标签</p>
                     * @return Tags <p>实例资源标签</p>
                     * 
                     */
                    std::vector<TagItem> GetTags() const;

                    /**
                     * 设置<p>实例资源标签</p>
                     * @param _tags <p>实例资源标签</p>
                     * 
                     */
                    void SetTags(const std::vector<TagItem>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>任务名，自定义，长度限制为[1,128]</p>
                     * @return Name <p>任务名，自定义，长度限制为[1,128]</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>任务名，自定义，长度限制为[1,128]</p>
                     * @param _name <p>任务名，自定义，长度限制为[1,128]</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>数据订阅版本，目前支持kafka和kafkaPro（专业版），如果不填，默认kafkaPro</p>
                     * @return SubscribeVersion <p>数据订阅版本，目前支持kafka和kafkaPro（专业版），如果不填，默认kafkaPro</p>
                     * 
                     */
                    std::string GetSubscribeVersion() const;

                    /**
                     * 设置<p>数据订阅版本，目前支持kafka和kafkaPro（专业版），如果不填，默认kafkaPro</p>
                     * @param _subscribeVersion <p>数据订阅版本，目前支持kafka和kafkaPro（专业版），如果不填，默认kafkaPro</p>
                     * 
                     */
                    void SetSubscribeVersion(const std::string& _subscribeVersion);

                    /**
                     * 判断参数 SubscribeVersion 是否已赋值
                     * @return SubscribeVersion 是否已赋值
                     * 
                     */
                    bool SubscribeVersionHasBeenSet() const;

                    /**
                     * 获取<p>订阅实例规格，当前仅支持small、medium、large</p>
                     * @return InstanceClass <p>订阅实例规格，当前仅支持small、medium、large</p>
                     * 
                     */
                    std::string GetInstanceClass() const;

                    /**
                     * 设置<p>订阅实例规格，当前仅支持small、medium、large</p>
                     * @param _instanceClass <p>订阅实例规格，当前仅支持small、medium、large</p>
                     * 
                     */
                    void SetInstanceClass(const std::string& _instanceClass);

                    /**
                     * 判断参数 InstanceClass 是否已赋值
                     * @return InstanceClass 是否已赋值
                     * 
                     */
                    bool InstanceClassHasBeenSet() const;

                    /**
                     * 获取<p>购买模式，默认为buyFirst。取值为configFirst时不产生费用，仅创建一个待支付的订阅任务并返回任务id，付费模式、时长、标签等在确认购买时再指定，仅SubscribeVersion为kafkaPro时支持。</p><p>枚举值：</p><ul><li>configFirst： 先配置后购买</li><li>buyFirst： 先购买后配置，默认值</li></ul>
                     * @return PurchaseMode <p>购买模式，默认为buyFirst。取值为configFirst时不产生费用，仅创建一个待支付的订阅任务并返回任务id，付费模式、时长、标签等在确认购买时再指定，仅SubscribeVersion为kafkaPro时支持。</p><p>枚举值：</p><ul><li>configFirst： 先配置后购买</li><li>buyFirst： 先购买后配置，默认值</li></ul>
                     * 
                     */
                    std::string GetPurchaseMode() const;

                    /**
                     * 设置<p>购买模式，默认为buyFirst。取值为configFirst时不产生费用，仅创建一个待支付的订阅任务并返回任务id，付费模式、时长、标签等在确认购买时再指定，仅SubscribeVersion为kafkaPro时支持。</p><p>枚举值：</p><ul><li>configFirst： 先配置后购买</li><li>buyFirst： 先购买后配置，默认值</li></ul>
                     * @param _purchaseMode <p>购买模式，默认为buyFirst。取值为configFirst时不产生费用，仅创建一个待支付的订阅任务并返回任务id，付费模式、时长、标签等在确认购买时再指定，仅SubscribeVersion为kafkaPro时支持。</p><p>枚举值：</p><ul><li>configFirst： 先配置后购买</li><li>buyFirst： 先购买后配置，默认值</li></ul>
                     * 
                     */
                    void SetPurchaseMode(const std::string& _purchaseMode);

                    /**
                     * 判断参数 PurchaseMode 是否已赋值
                     * @return PurchaseMode 是否已赋值
                     * 
                     */
                    bool PurchaseModeHasBeenSet() const;

                    /**
                     * 获取<p>源端实例的已购分片数，取值范围为[1,128]。源端为TDSQL MySQL版且按分片计费时必填，其他情况无需传入</p>
                     * @return SrcShardCount <p>源端实例的已购分片数，取值范围为[1,128]。源端为TDSQL MySQL版且按分片计费时必填，其他情况无需传入</p>
                     * 
                     */
                    uint64_t GetSrcShardCount() const;

                    /**
                     * 设置<p>源端实例的已购分片数，取值范围为[1,128]。源端为TDSQL MySQL版且按分片计费时必填，其他情况无需传入</p>
                     * @param _srcShardCount <p>源端实例的已购分片数，取值范围为[1,128]。源端为TDSQL MySQL版且按分片计费时必填，其他情况无需传入</p>
                     * 
                     */
                    void SetSrcShardCount(const uint64_t& _srcShardCount);

                    /**
                     * 判断参数 SrcShardCount 是否已赋值
                     * @return SrcShardCount 是否已赋值
                     * 
                     */
                    bool SrcShardCountHasBeenSet() const;

                private:

                    /**
                     * <p>订阅的数据库类型，目前支持 cynosdbmysql(tdsql-c mysql版),mariadb,mongodb,mysql,percona,tdpg(tdsql postgresql版),tdsqlpercona(tdsql mysql版)</p>
                     */
                    std::string m_product;
                    bool m_productHasBeenSet;

                    /**
                     * <p>付费方式，枚举值：0-包年包月，1-按量计费</p>
                     */
                    int64_t m_payType;
                    bool m_payTypeHasBeenSet;

                    /**
                     * <p>购买时长。当 payType 为包年包月时，该项需要填，单位为月，最小值为 1，最大值为 120。不填默认1</p>
                     */
                    int64_t m_duration;
                    bool m_durationHasBeenSet;

                    /**
                     * <p>是否自动续费。当 payType 为包年包月时，该项需要填。枚举值：0-不自动续费，1-自动续费。默认不自动续费。按量计费设置该标识无效。</p>
                     */
                    int64_t m_autoRenew;
                    bool m_autoRenewHasBeenSet;

                    /**
                     * <p>购买数量,默认为1，最大为10</p>
                     */
                    int64_t m_count;
                    bool m_countHasBeenSet;

                    /**
                     * <p>实例资源标签</p>
                     */
                    std::vector<TagItem> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>任务名，自定义，长度限制为[1,128]</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>数据订阅版本，目前支持kafka和kafkaPro（专业版），如果不填，默认kafkaPro</p>
                     */
                    std::string m_subscribeVersion;
                    bool m_subscribeVersionHasBeenSet;

                    /**
                     * <p>订阅实例规格，当前仅支持small、medium、large</p>
                     */
                    std::string m_instanceClass;
                    bool m_instanceClassHasBeenSet;

                    /**
                     * <p>购买模式，默认为buyFirst。取值为configFirst时不产生费用，仅创建一个待支付的订阅任务并返回任务id，付费模式、时长、标签等在确认购买时再指定，仅SubscribeVersion为kafkaPro时支持。</p><p>枚举值：</p><ul><li>configFirst： 先配置后购买</li><li>buyFirst： 先购买后配置，默认值</li></ul>
                     */
                    std::string m_purchaseMode;
                    bool m_purchaseModeHasBeenSet;

                    /**
                     * <p>源端实例的已购分片数，取值范围为[1,128]。源端为TDSQL MySQL版且按分片计费时必填，其他情况无需传入</p>
                     */
                    uint64_t m_srcShardCount;
                    bool m_srcShardCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DTS_V20211206_MODEL_CREATESUBSCRIBEREQUEST_H_
