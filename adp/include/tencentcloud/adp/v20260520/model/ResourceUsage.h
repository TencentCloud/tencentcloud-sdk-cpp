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

#ifndef TENCENTCLOUD_ADP_V20260520_MODEL_RESOURCEUSAGE_H_
#define TENCENTCLOUD_ADP_V20260520_MODEL_RESOURCEUSAGE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Adp
    {
        namespace V20260520
        {
            namespace Model
            {
                /**
                * 单项计费资源的配额与用量
                */
                class ResourceUsage : public AbstractModel
                {
                public:
                    ResourceUsage();
                    ~ResourceUsage() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>最近7天即将到期的额度</p><p>单位：无</p><p>默认值：0</p>
                     * @return ExpiringQuota <p>最近7天即将到期的额度</p><p>单位：无</p><p>默认值：0</p>
                     * 
                     */
                    double GetExpiringQuota() const;

                    /**
                     * 设置<p>最近7天即将到期的额度</p><p>单位：无</p><p>默认值：0</p>
                     * @param _expiringQuota <p>最近7天即将到期的额度</p><p>单位：无</p><p>默认值：0</p>
                     * 
                     */
                    void SetExpiringQuota(const double& _expiringQuota);

                    /**
                     * 判断参数 ExpiringQuota 是否已赋值
                     * @return ExpiringQuota 是否已赋值
                     * 
                     */
                    bool ExpiringQuotaHasBeenSet() const;

                    /**
                     * 获取<p>配额上限；未购买时为 0；IsUnlimited 为 true 时该值无意义</p>
                     * @return Quota <p>配额上限；未购买时为 0；IsUnlimited 为 true 时该值无意义</p>
                     * 
                     */
                    double GetQuota() const;

                    /**
                     * 设置<p>配额上限；未购买时为 0；IsUnlimited 为 true 时该值无意义</p>
                     * @param _quota <p>配额上限；未购买时为 0；IsUnlimited 为 true 时该值无意义</p>
                     * 
                     */
                    void SetQuota(const double& _quota);

                    /**
                     * 判断参数 Quota 是否已赋值
                     * @return Quota 是否已赋值
                     * 
                     */
                    bool QuotaHasBeenSet() const;

                    /**
                     * 获取<p>计量单位，同时决定 Quota/Used 的取值范围；枚举值：RESOURCE_UNIT_COUNT(1) 个、RESOURCE_UNIT_BYTE(2) 字节、RESOURCE_UNIT_PU(3) PU（仅此单位允许小数）、RESOURCE_UNIT_QPM(4) 次/分钟、RESOURCE_UNIT_TPM(5) token/分钟、RESOURCE_UNIT_CONCURRENCY(6) 并发路数、RESOURCE_UNIT_COMPUTE_UNIT(7) 计算单元</p><table><tbody><tr><td>枚举项</td><td>枚举值</td><td>描述</td></tr><tr><td>RESOURCE_UNIT_UNSPECIFIED</td><td>0</td><td>未指定</td></tr><tr><td>RESOURCE_UNIT_COUNT</td><td>1</td><td>个（成员、空间、应用、共享知识库数量等）</td></tr><tr><td>RESOURCE_UNIT_BYTE</td><td>2</td><td>字节（知识库容量、云盘容量）</td></tr><tr><td>RESOURCE_UNIT_PU</td><td>3</td><td>PU</td></tr><tr><td>RESOURCE_UNIT_QPM</td><td>4</td><td>次/分钟（应用接口 QPM）</td></tr><tr><td>RESOURCE_UNIT_TPM</td><td>5</td><td>token/分钟（专属 TPM）</td></tr><tr><td>RESOURCE_UNIT_CONCURRENCY</td><td>6</td><td>并发路数（专属并发）</td></tr><tr><td>RESOURCE_UNIT_COMPUTE_UNIT</td><td>7</td><td>计算单元（专属算力）</td></tr></tbody></table>
                     * @return Unit <p>计量单位，同时决定 Quota/Used 的取值范围；枚举值：RESOURCE_UNIT_COUNT(1) 个、RESOURCE_UNIT_BYTE(2) 字节、RESOURCE_UNIT_PU(3) PU（仅此单位允许小数）、RESOURCE_UNIT_QPM(4) 次/分钟、RESOURCE_UNIT_TPM(5) token/分钟、RESOURCE_UNIT_CONCURRENCY(6) 并发路数、RESOURCE_UNIT_COMPUTE_UNIT(7) 计算单元</p><table><tbody><tr><td>枚举项</td><td>枚举值</td><td>描述</td></tr><tr><td>RESOURCE_UNIT_UNSPECIFIED</td><td>0</td><td>未指定</td></tr><tr><td>RESOURCE_UNIT_COUNT</td><td>1</td><td>个（成员、空间、应用、共享知识库数量等）</td></tr><tr><td>RESOURCE_UNIT_BYTE</td><td>2</td><td>字节（知识库容量、云盘容量）</td></tr><tr><td>RESOURCE_UNIT_PU</td><td>3</td><td>PU</td></tr><tr><td>RESOURCE_UNIT_QPM</td><td>4</td><td>次/分钟（应用接口 QPM）</td></tr><tr><td>RESOURCE_UNIT_TPM</td><td>5</td><td>token/分钟（专属 TPM）</td></tr><tr><td>RESOURCE_UNIT_CONCURRENCY</td><td>6</td><td>并发路数（专属并发）</td></tr><tr><td>RESOURCE_UNIT_COMPUTE_UNIT</td><td>7</td><td>计算单元（专属算力）</td></tr></tbody></table>
                     * 
                     */
                    int64_t GetUnit() const;

                    /**
                     * 设置<p>计量单位，同时决定 Quota/Used 的取值范围；枚举值：RESOURCE_UNIT_COUNT(1) 个、RESOURCE_UNIT_BYTE(2) 字节、RESOURCE_UNIT_PU(3) PU（仅此单位允许小数）、RESOURCE_UNIT_QPM(4) 次/分钟、RESOURCE_UNIT_TPM(5) token/分钟、RESOURCE_UNIT_CONCURRENCY(6) 并发路数、RESOURCE_UNIT_COMPUTE_UNIT(7) 计算单元</p><table><tbody><tr><td>枚举项</td><td>枚举值</td><td>描述</td></tr><tr><td>RESOURCE_UNIT_UNSPECIFIED</td><td>0</td><td>未指定</td></tr><tr><td>RESOURCE_UNIT_COUNT</td><td>1</td><td>个（成员、空间、应用、共享知识库数量等）</td></tr><tr><td>RESOURCE_UNIT_BYTE</td><td>2</td><td>字节（知识库容量、云盘容量）</td></tr><tr><td>RESOURCE_UNIT_PU</td><td>3</td><td>PU</td></tr><tr><td>RESOURCE_UNIT_QPM</td><td>4</td><td>次/分钟（应用接口 QPM）</td></tr><tr><td>RESOURCE_UNIT_TPM</td><td>5</td><td>token/分钟（专属 TPM）</td></tr><tr><td>RESOURCE_UNIT_CONCURRENCY</td><td>6</td><td>并发路数（专属并发）</td></tr><tr><td>RESOURCE_UNIT_COMPUTE_UNIT</td><td>7</td><td>计算单元（专属算力）</td></tr></tbody></table>
                     * @param _unit <p>计量单位，同时决定 Quota/Used 的取值范围；枚举值：RESOURCE_UNIT_COUNT(1) 个、RESOURCE_UNIT_BYTE(2) 字节、RESOURCE_UNIT_PU(3) PU（仅此单位允许小数）、RESOURCE_UNIT_QPM(4) 次/分钟、RESOURCE_UNIT_TPM(5) token/分钟、RESOURCE_UNIT_CONCURRENCY(6) 并发路数、RESOURCE_UNIT_COMPUTE_UNIT(7) 计算单元</p><table><tbody><tr><td>枚举项</td><td>枚举值</td><td>描述</td></tr><tr><td>RESOURCE_UNIT_UNSPECIFIED</td><td>0</td><td>未指定</td></tr><tr><td>RESOURCE_UNIT_COUNT</td><td>1</td><td>个（成员、空间、应用、共享知识库数量等）</td></tr><tr><td>RESOURCE_UNIT_BYTE</td><td>2</td><td>字节（知识库容量、云盘容量）</td></tr><tr><td>RESOURCE_UNIT_PU</td><td>3</td><td>PU</td></tr><tr><td>RESOURCE_UNIT_QPM</td><td>4</td><td>次/分钟（应用接口 QPM）</td></tr><tr><td>RESOURCE_UNIT_TPM</td><td>5</td><td>token/分钟（专属 TPM）</td></tr><tr><td>RESOURCE_UNIT_CONCURRENCY</td><td>6</td><td>并发路数（专属并发）</td></tr><tr><td>RESOURCE_UNIT_COMPUTE_UNIT</td><td>7</td><td>计算单元（专属算力）</td></tr></tbody></table>
                     * 
                     */
                    void SetUnit(const int64_t& _unit);

                    /**
                     * 判断参数 Unit 是否已赋值
                     * @return Unit 是否已赋值
                     * 
                     */
                    bool UnitHasBeenSet() const;

                    /**
                     * 获取<p>已用量；规格型资源（专属并发/专属 TPM/专属算力/应用接口 QPM）无用量概念，恒为 -1</p>
                     * @return Used <p>已用量；规格型资源（专属并发/专属 TPM/专属算力/应用接口 QPM）无用量概念，恒为 -1</p>
                     * 
                     */
                    double GetUsed() const;

                    /**
                     * 设置<p>已用量；规格型资源（专属并发/专属 TPM/专属算力/应用接口 QPM）无用量概念，恒为 -1</p>
                     * @param _used <p>已用量；规格型资源（专属并发/专属 TPM/专属算力/应用接口 QPM）无用量概念，恒为 -1</p>
                     * 
                     */
                    void SetUsed(const double& _used);

                    /**
                     * 判断参数 Used 是否已赋值
                     * @return Used 是否已赋值
                     * 
                     */
                    bool UsedHasBeenSet() const;

                    /**
                     * 获取<p>计费资源类型</p><p>枚举值：</p><ul><li>1： 套餐包</li><li>2： PU（资源包 PU / PU 扩容包）</li><li>3： 空间数量（工作空间扩容包）</li><li>4： 成员数量（坐席包，基础账号）</li><li>5： 知识库存储容量（知识库扩容包）</li><li>6： 共享知识库数量（知识库数量扩容包）</li><li>7： 应用数量（应用数量扩容包）</li><li>8：  云盘存储容量（云盘容量扩容包）</li><li>9： 应用接口 QPM（应用接口 QPM 并发扩容包）</li><li>10： 专属并发（规格型，无用量）</li><li>11：  专属 TPM（规格型，无用量）</li><li>12： 专属算力/计算单元（规格型，无用量）</li></ul>
                     * @return ResourceType <p>计费资源类型</p><p>枚举值：</p><ul><li>1： 套餐包</li><li>2： PU（资源包 PU / PU 扩容包）</li><li>3： 空间数量（工作空间扩容包）</li><li>4： 成员数量（坐席包，基础账号）</li><li>5： 知识库存储容量（知识库扩容包）</li><li>6： 共享知识库数量（知识库数量扩容包）</li><li>7： 应用数量（应用数量扩容包）</li><li>8：  云盘存储容量（云盘容量扩容包）</li><li>9： 应用接口 QPM（应用接口 QPM 并发扩容包）</li><li>10： 专属并发（规格型，无用量）</li><li>11：  专属 TPM（规格型，无用量）</li><li>12： 专属算力/计算单元（规格型，无用量）</li></ul>
                     * 
                     */
                    uint64_t GetResourceType() const;

                    /**
                     * 设置<p>计费资源类型</p><p>枚举值：</p><ul><li>1： 套餐包</li><li>2： PU（资源包 PU / PU 扩容包）</li><li>3： 空间数量（工作空间扩容包）</li><li>4： 成员数量（坐席包，基础账号）</li><li>5： 知识库存储容量（知识库扩容包）</li><li>6： 共享知识库数量（知识库数量扩容包）</li><li>7： 应用数量（应用数量扩容包）</li><li>8：  云盘存储容量（云盘容量扩容包）</li><li>9： 应用接口 QPM（应用接口 QPM 并发扩容包）</li><li>10： 专属并发（规格型，无用量）</li><li>11：  专属 TPM（规格型，无用量）</li><li>12： 专属算力/计算单元（规格型，无用量）</li></ul>
                     * @param _resourceType <p>计费资源类型</p><p>枚举值：</p><ul><li>1： 套餐包</li><li>2： PU（资源包 PU / PU 扩容包）</li><li>3： 空间数量（工作空间扩容包）</li><li>4： 成员数量（坐席包，基础账号）</li><li>5： 知识库存储容量（知识库扩容包）</li><li>6： 共享知识库数量（知识库数量扩容包）</li><li>7： 应用数量（应用数量扩容包）</li><li>8：  云盘存储容量（云盘容量扩容包）</li><li>9： 应用接口 QPM（应用接口 QPM 并发扩容包）</li><li>10： 专属并发（规格型，无用量）</li><li>11：  专属 TPM（规格型，无用量）</li><li>12： 专属算力/计算单元（规格型，无用量）</li></ul>
                     * 
                     */
                    void SetResourceType(const uint64_t& _resourceType);

                    /**
                     * 判断参数 ResourceType 是否已赋值
                     * @return ResourceType 是否已赋值
                     * 
                     */
                    bool ResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>赠送额度</p><p>单位：无</p><p>默认值：0</p><p>单位：无</p>
                     * @return SendQuota <p>赠送额度</p><p>单位：无</p><p>默认值：0</p><p>单位：无</p>
                     * 
                     */
                    double GetSendQuota() const;

                    /**
                     * 设置<p>赠送额度</p><p>单位：无</p><p>默认值：0</p><p>单位：无</p>
                     * @param _sendQuota <p>赠送额度</p><p>单位：无</p><p>默认值：0</p><p>单位：无</p>
                     * 
                     */
                    void SetSendQuota(const double& _sendQuota);

                    /**
                     * 判断参数 SendQuota 是否已赋值
                     * @return SendQuota 是否已赋值
                     * 
                     */
                    bool SendQuotaHasBeenSet() const;

                    /**
                     * 获取<p>套餐包额度</p><p>单位：无</p><p>默认值：0</p>
                     * @return PlanQuota <p>套餐包额度</p><p>单位：无</p><p>默认值：0</p>
                     * 
                     */
                    double GetPlanQuota() const;

                    /**
                     * 设置<p>套餐包额度</p><p>单位：无</p><p>默认值：0</p>
                     * @param _planQuota <p>套餐包额度</p><p>单位：无</p><p>默认值：0</p>
                     * 
                     */
                    void SetPlanQuota(const double& _planQuota);

                    /**
                     * 判断参数 PlanQuota 是否已赋值
                     * @return PlanQuota 是否已赋值
                     * 
                     */
                    bool PlanQuotaHasBeenSet() const;

                private:

                    /**
                     * <p>最近7天即将到期的额度</p><p>单位：无</p><p>默认值：0</p>
                     */
                    double m_expiringQuota;
                    bool m_expiringQuotaHasBeenSet;

                    /**
                     * <p>配额上限；未购买时为 0；IsUnlimited 为 true 时该值无意义</p>
                     */
                    double m_quota;
                    bool m_quotaHasBeenSet;

                    /**
                     * <p>计量单位，同时决定 Quota/Used 的取值范围；枚举值：RESOURCE_UNIT_COUNT(1) 个、RESOURCE_UNIT_BYTE(2) 字节、RESOURCE_UNIT_PU(3) PU（仅此单位允许小数）、RESOURCE_UNIT_QPM(4) 次/分钟、RESOURCE_UNIT_TPM(5) token/分钟、RESOURCE_UNIT_CONCURRENCY(6) 并发路数、RESOURCE_UNIT_COMPUTE_UNIT(7) 计算单元</p><table><tbody><tr><td>枚举项</td><td>枚举值</td><td>描述</td></tr><tr><td>RESOURCE_UNIT_UNSPECIFIED</td><td>0</td><td>未指定</td></tr><tr><td>RESOURCE_UNIT_COUNT</td><td>1</td><td>个（成员、空间、应用、共享知识库数量等）</td></tr><tr><td>RESOURCE_UNIT_BYTE</td><td>2</td><td>字节（知识库容量、云盘容量）</td></tr><tr><td>RESOURCE_UNIT_PU</td><td>3</td><td>PU</td></tr><tr><td>RESOURCE_UNIT_QPM</td><td>4</td><td>次/分钟（应用接口 QPM）</td></tr><tr><td>RESOURCE_UNIT_TPM</td><td>5</td><td>token/分钟（专属 TPM）</td></tr><tr><td>RESOURCE_UNIT_CONCURRENCY</td><td>6</td><td>并发路数（专属并发）</td></tr><tr><td>RESOURCE_UNIT_COMPUTE_UNIT</td><td>7</td><td>计算单元（专属算力）</td></tr></tbody></table>
                     */
                    int64_t m_unit;
                    bool m_unitHasBeenSet;

                    /**
                     * <p>已用量；规格型资源（专属并发/专属 TPM/专属算力/应用接口 QPM）无用量概念，恒为 -1</p>
                     */
                    double m_used;
                    bool m_usedHasBeenSet;

                    /**
                     * <p>计费资源类型</p><p>枚举值：</p><ul><li>1： 套餐包</li><li>2： PU（资源包 PU / PU 扩容包）</li><li>3： 空间数量（工作空间扩容包）</li><li>4： 成员数量（坐席包，基础账号）</li><li>5： 知识库存储容量（知识库扩容包）</li><li>6： 共享知识库数量（知识库数量扩容包）</li><li>7： 应用数量（应用数量扩容包）</li><li>8：  云盘存储容量（云盘容量扩容包）</li><li>9： 应用接口 QPM（应用接口 QPM 并发扩容包）</li><li>10： 专属并发（规格型，无用量）</li><li>11：  专属 TPM（规格型，无用量）</li><li>12： 专属算力/计算单元（规格型，无用量）</li></ul>
                     */
                    uint64_t m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>赠送额度</p><p>单位：无</p><p>默认值：0</p><p>单位：无</p>
                     */
                    double m_sendQuota;
                    bool m_sendQuotaHasBeenSet;

                    /**
                     * <p>套餐包额度</p><p>单位：无</p><p>默认值：0</p>
                     */
                    double m_planQuota;
                    bool m_planQuotaHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ADP_V20260520_MODEL_RESOURCEUSAGE_H_
