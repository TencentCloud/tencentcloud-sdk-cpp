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

#ifndef TENCENTCLOUD_DTS_V20211206_MODEL_CREATESYNCJOBREQUEST_H_
#define TENCENTCLOUD_DTS_V20211206_MODEL_CREATESYNCJOBREQUEST_H_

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
                * CreateSyncJob请求参数结构体
                */
                class CreateSyncJobRequest : public AbstractModel
                {
                public:
                    CreateSyncJobRequest();
                    ~CreateSyncJobRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>源端数据库类型,如mysql,mariadb,percona,postgresql,cynosdbmysql(表示TDSQL-C MySQL),tdpg(TDSQL PostgreSQL版),tdsqlmysql,tdstore(表示TDSQL TDStore版),redis等。</p><p>枚举值：</p><ul><li>mysql： mysql类型数据库</li></ul>
                     * @return SrcDatabaseType <p>源端数据库类型,如mysql,mariadb,percona,postgresql,cynosdbmysql(表示TDSQL-C MySQL),tdpg(TDSQL PostgreSQL版),tdsqlmysql,tdstore(表示TDSQL TDStore版),redis等。</p><p>枚举值：</p><ul><li>mysql： mysql类型数据库</li></ul>
                     * 
                     */
                    std::string GetSrcDatabaseType() const;

                    /**
                     * 设置<p>源端数据库类型,如mysql,mariadb,percona,postgresql,cynosdbmysql(表示TDSQL-C MySQL),tdpg(TDSQL PostgreSQL版),tdsqlmysql,tdstore(表示TDSQL TDStore版),redis等。</p><p>枚举值：</p><ul><li>mysql： mysql类型数据库</li></ul>
                     * @param _srcDatabaseType <p>源端数据库类型,如mysql,mariadb,percona,postgresql,cynosdbmysql(表示TDSQL-C MySQL),tdpg(TDSQL PostgreSQL版),tdsqlmysql,tdstore(表示TDSQL TDStore版),redis等。</p><p>枚举值：</p><ul><li>mysql： mysql类型数据库</li></ul>
                     * 
                     */
                    void SetSrcDatabaseType(const std::string& _srcDatabaseType);

                    /**
                     * 判断参数 SrcDatabaseType 是否已赋值
                     * @return SrcDatabaseType 是否已赋值
                     * 
                     */
                    bool SrcDatabaseTypeHasBeenSet() const;

                    /**
                     * 获取<p>源端数据库所在地域,如ap-guangzhou</p>
                     * @return SrcRegion <p>源端数据库所在地域,如ap-guangzhou</p>
                     * 
                     */
                    std::string GetSrcRegion() const;

                    /**
                     * 设置<p>源端数据库所在地域,如ap-guangzhou</p>
                     * @param _srcRegion <p>源端数据库所在地域,如ap-guangzhou</p>
                     * 
                     */
                    void SetSrcRegion(const std::string& _srcRegion);

                    /**
                     * 判断参数 SrcRegion 是否已赋值
                     * @return SrcRegion 是否已赋值
                     * 
                     */
                    bool SrcRegionHasBeenSet() const;

                    /**
                     * 获取<p>目标端数据库类型,如mysql,mariadb,percona,cynosdbmysql(表示TDSQL-C MySQL),tdpg(TDSQL PostgreSQL版),tdsqlmysql,kafka,tdstore(表示TDSQL TDStore版),redis等。</p><p>枚举值：</p><ul><li>mysql： mysql类型数据库</li></ul>
                     * @return DstDatabaseType <p>目标端数据库类型,如mysql,mariadb,percona,cynosdbmysql(表示TDSQL-C MySQL),tdpg(TDSQL PostgreSQL版),tdsqlmysql,kafka,tdstore(表示TDSQL TDStore版),redis等。</p><p>枚举值：</p><ul><li>mysql： mysql类型数据库</li></ul>
                     * 
                     */
                    std::string GetDstDatabaseType() const;

                    /**
                     * 设置<p>目标端数据库类型,如mysql,mariadb,percona,cynosdbmysql(表示TDSQL-C MySQL),tdpg(TDSQL PostgreSQL版),tdsqlmysql,kafka,tdstore(表示TDSQL TDStore版),redis等。</p><p>枚举值：</p><ul><li>mysql： mysql类型数据库</li></ul>
                     * @param _dstDatabaseType <p>目标端数据库类型,如mysql,mariadb,percona,cynosdbmysql(表示TDSQL-C MySQL),tdpg(TDSQL PostgreSQL版),tdsqlmysql,kafka,tdstore(表示TDSQL TDStore版),redis等。</p><p>枚举值：</p><ul><li>mysql： mysql类型数据库</li></ul>
                     * 
                     */
                    void SetDstDatabaseType(const std::string& _dstDatabaseType);

                    /**
                     * 判断参数 DstDatabaseType 是否已赋值
                     * @return DstDatabaseType 是否已赋值
                     * 
                     */
                    bool DstDatabaseTypeHasBeenSet() const;

                    /**
                     * 获取<p>目标端数据库所在地域,如ap-guangzhou</p>
                     * @return DstRegion <p>目标端数据库所在地域,如ap-guangzhou</p>
                     * 
                     */
                    std::string GetDstRegion() const;

                    /**
                     * 设置<p>目标端数据库所在地域,如ap-guangzhou</p>
                     * @param _dstRegion <p>目标端数据库所在地域,如ap-guangzhou</p>
                     * 
                     */
                    void SetDstRegion(const std::string& _dstRegion);

                    /**
                     * 判断参数 DstRegion 是否已赋值
                     * @return DstRegion 是否已赋值
                     * 
                     */
                    bool DstRegionHasBeenSet() const;

                    /**
                     * 获取<p>付款类型, 如：PrePay(表示包年包月)、PostPay(表示按时按量)</p>
                     * @return PayMode <p>付款类型, 如：PrePay(表示包年包月)、PostPay(表示按时按量)</p>
                     * 
                     */
                    std::string GetPayMode() const;

                    /**
                     * 设置<p>付款类型, 如：PrePay(表示包年包月)、PostPay(表示按时按量)</p>
                     * @param _payMode <p>付款类型, 如：PrePay(表示包年包月)、PostPay(表示按时按量)</p>
                     * 
                     */
                    void SetPayMode(const std::string& _payMode);

                    /**
                     * 判断参数 PayMode 是否已赋值
                     * @return PayMode 是否已赋值
                     * 
                     */
                    bool PayModeHasBeenSet() const;

                    /**
                     * 获取<p>同步任务规格，Standard:标准版，目前仅支持Standard规格。</p>
                     * @return Specification <p>同步任务规格，Standard:标准版，目前仅支持Standard规格。</p>
                     * 
                     */
                    std::string GetSpecification() const;

                    /**
                     * 设置<p>同步任务规格，Standard:标准版，目前仅支持Standard规格。</p>
                     * @param _specification <p>同步任务规格，Standard:标准版，目前仅支持Standard规格。</p>
                     * 
                     */
                    void SetSpecification(const std::string& _specification);

                    /**
                     * 判断参数 Specification 是否已赋值
                     * @return Specification 是否已赋值
                     * 
                     */
                    bool SpecificationHasBeenSet() const;

                    /**
                     * 获取<p>购买时长（单位：月），当PayMode值为PrePay则此项配置有意义，默认为1月，取值范围为[1,100]</p>
                     * @return TimeSpan <p>购买时长（单位：月），当PayMode值为PrePay则此项配置有意义，默认为1月，取值范围为[1,100]</p>
                     * 
                     */
                    uint64_t GetTimeSpan() const;

                    /**
                     * 设置<p>购买时长（单位：月），当PayMode值为PrePay则此项配置有意义，默认为1月，取值范围为[1,100]</p>
                     * @param _timeSpan <p>购买时长（单位：月），当PayMode值为PrePay则此项配置有意义，默认为1月，取值范围为[1,100]</p>
                     * 
                     */
                    void SetTimeSpan(const uint64_t& _timeSpan);

                    /**
                     * 判断参数 TimeSpan 是否已赋值
                     * @return TimeSpan 是否已赋值
                     * 
                     */
                    bool TimeSpanHasBeenSet() const;

                    /**
                     * 获取<p>标签信息</p>
                     * @return Tags <p>标签信息</p>
                     * 
                     */
                    std::vector<TagItem> GetTags() const;

                    /**
                     * 设置<p>标签信息</p>
                     * @param _tags <p>标签信息</p>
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
                     * 获取<p>一次购买的同步任务数量，取值范围为[1, 10]，默认为1</p>
                     * @return Count <p>一次购买的同步任务数量，取值范围为[1, 10]，默认为1</p>
                     * 
                     */
                    uint64_t GetCount() const;

                    /**
                     * 设置<p>一次购买的同步任务数量，取值范围为[1, 10]，默认为1</p>
                     * @param _count <p>一次购买的同步任务数量，取值范围为[1, 10]，默认为1</p>
                     * 
                     */
                    void SetCount(const uint64_t& _count);

                    /**
                     * 判断参数 Count 是否已赋值
                     * @return Count 是否已赋值
                     * 
                     */
                    bool CountHasBeenSet() const;

                    /**
                     * 获取<p>自动续费标识，当PayMode值为PrePay则此项配置有意义，取值为：1（表示自动续费）、0（不自动续费，默认为此值）</p>
                     * @return AutoRenew <p>自动续费标识，当PayMode值为PrePay则此项配置有意义，取值为：1（表示自动续费）、0（不自动续费，默认为此值）</p>
                     * 
                     */
                    uint64_t GetAutoRenew() const;

                    /**
                     * 设置<p>自动续费标识，当PayMode值为PrePay则此项配置有意义，取值为：1（表示自动续费）、0（不自动续费，默认为此值）</p>
                     * @param _autoRenew <p>自动续费标识，当PayMode值为PrePay则此项配置有意义，取值为：1（表示自动续费）、0（不自动续费，默认为此值）</p>
                     * 
                     */
                    void SetAutoRenew(const uint64_t& _autoRenew);

                    /**
                     * 判断参数 AutoRenew 是否已赋值
                     * @return AutoRenew 是否已赋值
                     * 
                     */
                    bool AutoRenewHasBeenSet() const;

                    /**
                     * 获取<p>同步链路规格，如micro,small,medium,large，默认为medium</p>
                     * @return InstanceClass <p>同步链路规格，如micro,small,medium,large，默认为medium</p>
                     * 
                     */
                    std::string GetInstanceClass() const;

                    /**
                     * 设置<p>同步链路规格，如micro,small,medium,large，默认为medium</p>
                     * @param _instanceClass <p>同步链路规格，如micro,small,medium,large，默认为medium</p>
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
                     * 获取<p>同步任务名称，长度限制为[1,128]</p>
                     * @return JobName <p>同步任务名称，长度限制为[1,128]</p>
                     * 
                     */
                    std::string GetJobName() const;

                    /**
                     * 设置<p>同步任务名称，长度限制为[1,128]</p>
                     * @param _jobName <p>同步任务名称，长度限制为[1,128]</p>
                     * 
                     */
                    void SetJobName(const std::string& _jobName);

                    /**
                     * 判断参数 JobName 是否已赋值
                     * @return JobName 是否已赋值
                     * 
                     */
                    bool JobNameHasBeenSet() const;

                    /**
                     * 获取<p>同步拓扑，取值为twoWay时Count须为2，创建正向、反向两条链路，JobIds返回2个id，配置任务时传主任务id。仅支持mysql、cynosdbmysql两两组合的同地域链路。</p><p>枚举值：</p><ul><li>oneWay： 单向同步，默认值</li><li>twoWay： 双向同步</li></ul>
                     * @return SyncTopology <p>同步拓扑，取值为twoWay时Count须为2，创建正向、反向两条链路，JobIds返回2个id，配置任务时传主任务id。仅支持mysql、cynosdbmysql两两组合的同地域链路。</p><p>枚举值：</p><ul><li>oneWay： 单向同步，默认值</li><li>twoWay： 双向同步</li></ul>
                     * 
                     */
                    std::string GetSyncTopology() const;

                    /**
                     * 设置<p>同步拓扑，取值为twoWay时Count须为2，创建正向、反向两条链路，JobIds返回2个id，配置任务时传主任务id。仅支持mysql、cynosdbmysql两两组合的同地域链路。</p><p>枚举值：</p><ul><li>oneWay： 单向同步，默认值</li><li>twoWay： 双向同步</li></ul>
                     * @param _syncTopology <p>同步拓扑，取值为twoWay时Count须为2，创建正向、反向两条链路，JobIds返回2个id，配置任务时传主任务id。仅支持mysql、cynosdbmysql两两组合的同地域链路。</p><p>枚举值：</p><ul><li>oneWay： 单向同步，默认值</li><li>twoWay： 双向同步</li></ul>
                     * 
                     */
                    void SetSyncTopology(const std::string& _syncTopology);

                    /**
                     * 判断参数 SyncTopology 是否已赋值
                     * @return SyncTopology 是否已赋值
                     * 
                     */
                    bool SyncTopologyHasBeenSet() const;

                    /**
                     * 获取<p>创建类似任务的现有任务Id</p>
                     * @return ExistedJobId <p>创建类似任务的现有任务Id</p>
                     * 
                     */
                    std::string GetExistedJobId() const;

                    /**
                     * 设置<p>创建类似任务的现有任务Id</p>
                     * @param _existedJobId <p>创建类似任务的现有任务Id</p>
                     * 
                     */
                    void SetExistedJobId(const std::string& _existedJobId);

                    /**
                     * 判断参数 ExistedJobId 是否已赋值
                     * @return ExistedJobId 是否已赋值
                     * 
                     */
                    bool ExistedJobIdHasBeenSet() const;

                    /**
                     * 获取<p>购买模式，默认为buyFirst。取值为configFirst时不产生费用，仅创建一个待支付的同步任务并返回任务id，规格、付费模式、时长、标签等在确认购买时再指定。</p><p>枚举值：</p><ul><li>configFirst： 先配置后购买</li><li>buyFirst： 先购买后配置，默认值</li></ul>
                     * @return PurchaseMode <p>购买模式，默认为buyFirst。取值为configFirst时不产生费用，仅创建一个待支付的同步任务并返回任务id，规格、付费模式、时长、标签等在确认购买时再指定。</p><p>枚举值：</p><ul><li>configFirst： 先配置后购买</li><li>buyFirst： 先购买后配置，默认值</li></ul>
                     * 
                     */
                    std::string GetPurchaseMode() const;

                    /**
                     * 设置<p>购买模式，默认为buyFirst。取值为configFirst时不产生费用，仅创建一个待支付的同步任务并返回任务id，规格、付费模式、时长、标签等在确认购买时再指定。</p><p>枚举值：</p><ul><li>configFirst： 先配置后购买</li><li>buyFirst： 先购买后配置，默认值</li></ul>
                     * @param _purchaseMode <p>购买模式，默认为buyFirst。取值为configFirst时不产生费用，仅创建一个待支付的同步任务并返回任务id，规格、付费模式、时长、标签等在确认购买时再指定。</p><p>枚举值：</p><ul><li>configFirst： 先配置后购买</li><li>buyFirst： 先购买后配置，默认值</li></ul>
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
                     * <p>源端数据库类型,如mysql,mariadb,percona,postgresql,cynosdbmysql(表示TDSQL-C MySQL),tdpg(TDSQL PostgreSQL版),tdsqlmysql,tdstore(表示TDSQL TDStore版),redis等。</p><p>枚举值：</p><ul><li>mysql： mysql类型数据库</li></ul>
                     */
                    std::string m_srcDatabaseType;
                    bool m_srcDatabaseTypeHasBeenSet;

                    /**
                     * <p>源端数据库所在地域,如ap-guangzhou</p>
                     */
                    std::string m_srcRegion;
                    bool m_srcRegionHasBeenSet;

                    /**
                     * <p>目标端数据库类型,如mysql,mariadb,percona,cynosdbmysql(表示TDSQL-C MySQL),tdpg(TDSQL PostgreSQL版),tdsqlmysql,kafka,tdstore(表示TDSQL TDStore版),redis等。</p><p>枚举值：</p><ul><li>mysql： mysql类型数据库</li></ul>
                     */
                    std::string m_dstDatabaseType;
                    bool m_dstDatabaseTypeHasBeenSet;

                    /**
                     * <p>目标端数据库所在地域,如ap-guangzhou</p>
                     */
                    std::string m_dstRegion;
                    bool m_dstRegionHasBeenSet;

                    /**
                     * <p>付款类型, 如：PrePay(表示包年包月)、PostPay(表示按时按量)</p>
                     */
                    std::string m_payMode;
                    bool m_payModeHasBeenSet;

                    /**
                     * <p>同步任务规格，Standard:标准版，目前仅支持Standard规格。</p>
                     */
                    std::string m_specification;
                    bool m_specificationHasBeenSet;

                    /**
                     * <p>购买时长（单位：月），当PayMode值为PrePay则此项配置有意义，默认为1月，取值范围为[1,100]</p>
                     */
                    uint64_t m_timeSpan;
                    bool m_timeSpanHasBeenSet;

                    /**
                     * <p>标签信息</p>
                     */
                    std::vector<TagItem> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>一次购买的同步任务数量，取值范围为[1, 10]，默认为1</p>
                     */
                    uint64_t m_count;
                    bool m_countHasBeenSet;

                    /**
                     * <p>自动续费标识，当PayMode值为PrePay则此项配置有意义，取值为：1（表示自动续费）、0（不自动续费，默认为此值）</p>
                     */
                    uint64_t m_autoRenew;
                    bool m_autoRenewHasBeenSet;

                    /**
                     * <p>同步链路规格，如micro,small,medium,large，默认为medium</p>
                     */
                    std::string m_instanceClass;
                    bool m_instanceClassHasBeenSet;

                    /**
                     * <p>同步任务名称，长度限制为[1,128]</p>
                     */
                    std::string m_jobName;
                    bool m_jobNameHasBeenSet;

                    /**
                     * <p>同步拓扑，取值为twoWay时Count须为2，创建正向、反向两条链路，JobIds返回2个id，配置任务时传主任务id。仅支持mysql、cynosdbmysql两两组合的同地域链路。</p><p>枚举值：</p><ul><li>oneWay： 单向同步，默认值</li><li>twoWay： 双向同步</li></ul>
                     */
                    std::string m_syncTopology;
                    bool m_syncTopologyHasBeenSet;

                    /**
                     * <p>创建类似任务的现有任务Id</p>
                     */
                    std::string m_existedJobId;
                    bool m_existedJobIdHasBeenSet;

                    /**
                     * <p>购买模式，默认为buyFirst。取值为configFirst时不产生费用，仅创建一个待支付的同步任务并返回任务id，规格、付费模式、时长、标签等在确认购买时再指定。</p><p>枚举值：</p><ul><li>configFirst： 先配置后购买</li><li>buyFirst： 先购买后配置，默认值</li></ul>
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

#endif // !TENCENTCLOUD_DTS_V20211206_MODEL_CREATESYNCJOBREQUEST_H_
