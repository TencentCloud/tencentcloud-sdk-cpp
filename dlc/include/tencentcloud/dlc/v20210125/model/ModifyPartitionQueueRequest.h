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

#ifndef TENCENTCLOUD_DLC_V20210125_MODEL_MODIFYPARTITIONQUEUEREQUEST_H_
#define TENCENTCLOUD_DLC_V20210125_MODEL_MODIFYPARTITIONQUEUEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dlc/v20210125/model/ResourceUsage.h>


namespace TencentCloud
{
    namespace Dlc
    {
        namespace V20210125
        {
            namespace Model
            {
                /**
                * ModifyPartitionQueue请求参数结构体
                */
                class ModifyPartitionQueueRequest : public AbstractModel
                {
                public:
                    ModifyPartitionQueueRequest();
                    ~ModifyPartitionQueueRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>资源队列ID</p>
                     * @return Id <p>资源队列ID</p>
                     * 
                     */
                    int64_t GetId() const;

                    /**
                     * 设置<p>资源队列ID</p>
                     * @param _id <p>资源队列ID</p>
                     * 
                     */
                    void SetId(const int64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>分区编码</p>
                     * @return PartitionCode <p>分区编码</p>
                     * 
                     */
                    std::string GetPartitionCode() const;

                    /**
                     * 设置<p>分区编码</p>
                     * @param _partitionCode <p>分区编码</p>
                     * 
                     */
                    void SetPartitionCode(const std::string& _partitionCode);

                    /**
                     * 判断参数 PartitionCode 是否已赋值
                     * @return PartitionCode 是否已赋值
                     * 
                     */
                    bool PartitionCodeHasBeenSet() const;

                    /**
                     * 获取<p>队列编码（不可变 code）：可选。传入时作为与 Id 定位记录的一致性校验键，传入值必须与队列当前 QueueName 一致，不参与更新；携带混合弹性参数（HybridElasticEnabled 或 MaxElasticCu）时必传，否则返回 InvalidParameterValue.QueueNameRequiredForHybridElastic</p>
                     * @return QueueName <p>队列编码（不可变 code）：可选。传入时作为与 Id 定位记录的一致性校验键，传入值必须与队列当前 QueueName 一致，不参与更新；携带混合弹性参数（HybridElasticEnabled 或 MaxElasticCu）时必传，否则返回 InvalidParameterValue.QueueNameRequiredForHybridElastic</p>
                     * 
                     */
                    std::string GetQueueName() const;

                    /**
                     * 设置<p>队列编码（不可变 code）：可选。传入时作为与 Id 定位记录的一致性校验键，传入值必须与队列当前 QueueName 一致，不参与更新；携带混合弹性参数（HybridElasticEnabled 或 MaxElasticCu）时必传，否则返回 InvalidParameterValue.QueueNameRequiredForHybridElastic</p>
                     * @param _queueName <p>队列编码（不可变 code）：可选。传入时作为与 Id 定位记录的一致性校验键，传入值必须与队列当前 QueueName 一致，不参与更新；携带混合弹性参数（HybridElasticEnabled 或 MaxElasticCu）时必传，否则返回 InvalidParameterValue.QueueNameRequiredForHybridElastic</p>
                     * 
                     */
                    void SetQueueName(const std::string& _queueName);

                    /**
                     * 判断参数 QueueName 是否已赋值
                     * @return QueueName 是否已赋值
                     * 
                     */
                    bool QueueNameHasBeenSet() const;

                    /**
                     * 获取<p>队列别名（显示名）：透传时更新，未透传时保持不变。可与其它队列重复</p>
                     * @return Alias <p>队列别名（显示名）：透传时更新，未透传时保持不变。可与其它队列重复</p>
                     * 
                     */
                    std::string GetAlias() const;

                    /**
                     * 设置<p>队列别名（显示名）：透传时更新，未透传时保持不变。可与其它队列重复</p>
                     * @param _alias <p>队列别名（显示名）：透传时更新，未透传时保持不变。可与其它队列重复</p>
                     * 
                     */
                    void SetAlias(const std::string& _alias);

                    /**
                     * 判断参数 Alias 是否已赋值
                     * @return Alias 是否已赋值
                     * 
                     */
                    bool AliasHasBeenSet() const;

                    /**
                     * 获取<p>队列描述</p>
                     * @return Description <p>队列描述</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>队列描述</p>
                     * @param _description <p>队列描述</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>资源规格列表，定义队列的资源类型及大小范围。条件必填：修改配额或队列类型时必传；仅修改弹性上限（只传 MaxElasticCu）时可省略</p>
                     * @return ResourceUsages <p>资源规格列表，定义队列的资源类型及大小范围。条件必填：修改配额或队列类型时必传；仅修改弹性上限（只传 MaxElasticCu）时可省略</p>
                     * 
                     */
                    std::vector<ResourceUsage> GetResourceUsages() const;

                    /**
                     * 设置<p>资源规格列表，定义队列的资源类型及大小范围。条件必填：修改配额或队列类型时必传；仅修改弹性上限（只传 MaxElasticCu）时可省略</p>
                     * @param _resourceUsages <p>资源规格列表，定义队列的资源类型及大小范围。条件必填：修改配额或队列类型时必传；仅修改弹性上限（只传 MaxElasticCu）时可省略</p>
                     * 
                     */
                    void SetResourceUsages(const std::vector<ResourceUsage>& _resourceUsages);

                    /**
                     * 判断参数 ResourceUsages 是否已赋值
                     * @return ResourceUsages 是否已赋值
                     * 
                     */
                    bool ResourceUsagesHasBeenSet() const;

                    /**
                     * 获取<p>队列类型：1-独占型，2-共享型。条件必填：修改配额或队列类型时必传；仅修改弹性上限（只传 MaxElasticCu）时可省略</p>
                     * @return QueueType <p>队列类型：1-独占型，2-共享型。条件必填：修改配额或队列类型时必传；仅修改弹性上限（只传 MaxElasticCu）时可省略</p>
                     * 
                     */
                    int64_t GetQueueType() const;

                    /**
                     * 设置<p>队列类型：1-独占型，2-共享型。条件必填：修改配额或队列类型时必传；仅修改弹性上限（只传 MaxElasticCu）时可省略</p>
                     * @param _queueType <p>队列类型：1-独占型，2-共享型。条件必填：修改配额或队列类型时必传；仅修改弹性上限（只传 MaxElasticCu）时可省略</p>
                     * 
                     */
                    void SetQueueType(const int64_t& _queueType);

                    /**
                     * 判断参数 QueueType 是否已赋值
                     * @return QueueType 是否已赋值
                     * 
                     */
                    bool QueueTypeHasBeenSet() const;

                    /**
                     * 获取<p>队列混合弹性上限（CU，可选）：HybridElasticEnabled=true（开通）时必传；只传本字段（不传开关）时仅已开通混合弹性的队列允许修改。须大于 0、为采购对齐单元的整数倍且不超过全局护栏 hybrid_elastic_max_cu。仅传 MaxElasticCu（不传 QueueType / ResourceUsages / HybridElasticEnabled）时只更新上限，不触发队列配额刷新；已有弹性量高于新上限时不会被立即缩减，由后续缩容决策自然回落</p>
                     * @return MaxElasticCu <p>队列混合弹性上限（CU，可选）：HybridElasticEnabled=true（开通）时必传；只传本字段（不传开关）时仅已开通混合弹性的队列允许修改。须大于 0、为采购对齐单元的整数倍且不超过全局护栏 hybrid_elastic_max_cu。仅传 MaxElasticCu（不传 QueueType / ResourceUsages / HybridElasticEnabled）时只更新上限，不触发队列配额刷新；已有弹性量高于新上限时不会被立即缩减，由后续缩容决策自然回落</p>
                     * 
                     */
                    int64_t GetMaxElasticCu() const;

                    /**
                     * 设置<p>队列混合弹性上限（CU，可选）：HybridElasticEnabled=true（开通）时必传；只传本字段（不传开关）时仅已开通混合弹性的队列允许修改。须大于 0、为采购对齐单元的整数倍且不超过全局护栏 hybrid_elastic_max_cu。仅传 MaxElasticCu（不传 QueueType / ResourceUsages / HybridElasticEnabled）时只更新上限，不触发队列配额刷新；已有弹性量高于新上限时不会被立即缩减，由后续缩容决策自然回落</p>
                     * @param _maxElasticCu <p>队列混合弹性上限（CU，可选）：HybridElasticEnabled=true（开通）时必传；只传本字段（不传开关）时仅已开通混合弹性的队列允许修改。须大于 0、为采购对齐单元的整数倍且不超过全局护栏 hybrid_elastic_max_cu。仅传 MaxElasticCu（不传 QueueType / ResourceUsages / HybridElasticEnabled）时只更新上限，不触发队列配额刷新；已有弹性量高于新上限时不会被立即缩减，由后续缩容决策自然回落</p>
                     * 
                     */
                    void SetMaxElasticCu(const int64_t& _maxElasticCu);

                    /**
                     * 判断参数 MaxElasticCu 是否已赋值
                     * @return MaxElasticCu 是否已赋值
                     * 
                     */
                    bool MaxElasticCuHasBeenSet() const;

                    /**
                     * 获取<p>混合弹性开关（可选）：true=开通混合弹性（须同时传 MaxElasticCu；身份已存在直接生效，否则首开下单，ON 状态队列幂等更新上限）；false=关闭（停止该队列的扩容信号，已有弹性量与机器由缩容自然回落，计量上报不受影响；待回调状态拒绝）。开关操作必须是纯弹性请求：不得与 QueueType / ResourceUsages / Alias / Description 同传。仅独占型非 default 队列允许携带混合弹性参数</p>
                     * @return HybridElasticEnabled <p>混合弹性开关（可选）：true=开通混合弹性（须同时传 MaxElasticCu；身份已存在直接生效，否则首开下单，ON 状态队列幂等更新上限）；false=关闭（停止该队列的扩容信号，已有弹性量与机器由缩容自然回落，计量上报不受影响；待回调状态拒绝）。开关操作必须是纯弹性请求：不得与 QueueType / ResourceUsages / Alias / Description 同传。仅独占型非 default 队列允许携带混合弹性参数</p>
                     * 
                     */
                    bool GetHybridElasticEnabled() const;

                    /**
                     * 设置<p>混合弹性开关（可选）：true=开通混合弹性（须同时传 MaxElasticCu；身份已存在直接生效，否则首开下单，ON 状态队列幂等更新上限）；false=关闭（停止该队列的扩容信号，已有弹性量与机器由缩容自然回落，计量上报不受影响；待回调状态拒绝）。开关操作必须是纯弹性请求：不得与 QueueType / ResourceUsages / Alias / Description 同传。仅独占型非 default 队列允许携带混合弹性参数</p>
                     * @param _hybridElasticEnabled <p>混合弹性开关（可选）：true=开通混合弹性（须同时传 MaxElasticCu；身份已存在直接生效，否则首开下单，ON 状态队列幂等更新上限）；false=关闭（停止该队列的扩容信号，已有弹性量与机器由缩容自然回落，计量上报不受影响；待回调状态拒绝）。开关操作必须是纯弹性请求：不得与 QueueType / ResourceUsages / Alias / Description 同传。仅独占型非 default 队列允许携带混合弹性参数</p>
                     * 
                     */
                    void SetHybridElasticEnabled(const bool& _hybridElasticEnabled);

                    /**
                     * 判断参数 HybridElasticEnabled 是否已赋值
                     * @return HybridElasticEnabled 是否已赋值
                     * 
                     */
                    bool HybridElasticEnabledHasBeenSet() const;

                private:

                    /**
                     * <p>资源队列ID</p>
                     */
                    int64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>分区编码</p>
                     */
                    std::string m_partitionCode;
                    bool m_partitionCodeHasBeenSet;

                    /**
                     * <p>队列编码（不可变 code）：可选。传入时作为与 Id 定位记录的一致性校验键，传入值必须与队列当前 QueueName 一致，不参与更新；携带混合弹性参数（HybridElasticEnabled 或 MaxElasticCu）时必传，否则返回 InvalidParameterValue.QueueNameRequiredForHybridElastic</p>
                     */
                    std::string m_queueName;
                    bool m_queueNameHasBeenSet;

                    /**
                     * <p>队列别名（显示名）：透传时更新，未透传时保持不变。可与其它队列重复</p>
                     */
                    std::string m_alias;
                    bool m_aliasHasBeenSet;

                    /**
                     * <p>队列描述</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>资源规格列表，定义队列的资源类型及大小范围。条件必填：修改配额或队列类型时必传；仅修改弹性上限（只传 MaxElasticCu）时可省略</p>
                     */
                    std::vector<ResourceUsage> m_resourceUsages;
                    bool m_resourceUsagesHasBeenSet;

                    /**
                     * <p>队列类型：1-独占型，2-共享型。条件必填：修改配额或队列类型时必传；仅修改弹性上限（只传 MaxElasticCu）时可省略</p>
                     */
                    int64_t m_queueType;
                    bool m_queueTypeHasBeenSet;

                    /**
                     * <p>队列混合弹性上限（CU，可选）：HybridElasticEnabled=true（开通）时必传；只传本字段（不传开关）时仅已开通混合弹性的队列允许修改。须大于 0、为采购对齐单元的整数倍且不超过全局护栏 hybrid_elastic_max_cu。仅传 MaxElasticCu（不传 QueueType / ResourceUsages / HybridElasticEnabled）时只更新上限，不触发队列配额刷新；已有弹性量高于新上限时不会被立即缩减，由后续缩容决策自然回落</p>
                     */
                    int64_t m_maxElasticCu;
                    bool m_maxElasticCuHasBeenSet;

                    /**
                     * <p>混合弹性开关（可选）：true=开通混合弹性（须同时传 MaxElasticCu；身份已存在直接生效，否则首开下单，ON 状态队列幂等更新上限）；false=关闭（停止该队列的扩容信号，已有弹性量与机器由缩容自然回落，计量上报不受影响；待回调状态拒绝）。开关操作必须是纯弹性请求：不得与 QueueType / ResourceUsages / Alias / Description 同传。仅独占型非 default 队列允许携带混合弹性参数</p>
                     */
                    bool m_hybridElasticEnabled;
                    bool m_hybridElasticEnabledHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DLC_V20210125_MODEL_MODIFYPARTITIONQUEUEREQUEST_H_
