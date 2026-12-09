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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_DESCRIBEPLATFORMCREDITSUSAGEDETAILREQUEST_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_DESCRIBEPLATFORMCREDITSUSAGEDETAILREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tcb
    {
        namespace V20180608
        {
            namespace Model
            {
                /**
                * DescribePlatformCreditsUsageDetail请求参数结构体
                */
                class DescribePlatformCreditsUsageDetailRequest : public AbstractModel
                {
                public:
                    DescribePlatformCreditsUsageDetailRequest();
                    ~DescribePlatformCreditsUsageDetailRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>开始日期</p><p>参数格式：YYYY-MM-DD</p>
                     * @return StartDate <p>开始日期</p><p>参数格式：YYYY-MM-DD</p>
                     * 
                     */
                    std::string GetStartDate() const;

                    /**
                     * 设置<p>开始日期</p><p>参数格式：YYYY-MM-DD</p>
                     * @param _startDate <p>开始日期</p><p>参数格式：YYYY-MM-DD</p>
                     * 
                     */
                    void SetStartDate(const std::string& _startDate);

                    /**
                     * 判断参数 StartDate 是否已赋值
                     * @return StartDate 是否已赋值
                     * 
                     */
                    bool StartDateHasBeenSet() const;

                    /**
                     * 获取<p>结束日期</p><p>参数格式：YYYY-MM-DD</p>
                     * @return EndDate <p>结束日期</p><p>参数格式：YYYY-MM-DD</p>
                     * 
                     */
                    std::string GetEndDate() const;

                    /**
                     * 设置<p>结束日期</p><p>参数格式：YYYY-MM-DD</p>
                     * @param _endDate <p>结束日期</p><p>参数格式：YYYY-MM-DD</p>
                     * 
                     */
                    void SetEndDate(const std::string& _endDate);

                    /**
                     * 判断参数 EndDate 是否已赋值
                     * @return EndDate 是否已赋值
                     * 
                     */
                    bool EndDateHasBeenSet() const;

                    /**
                     * 获取<p>是否需要每日用量明细</p>
                     * @return NeedUsageDetails <p>是否需要每日用量明细</p>
                     * 
                     */
                    bool GetNeedUsageDetails() const;

                    /**
                     * 设置<p>是否需要每日用量明细</p>
                     * @param _needUsageDetails <p>是否需要每日用量明细</p>
                     * 
                     */
                    void SetNeedUsageDetails(const bool& _needUsageDetails);

                    /**
                     * 判断参数 NeedUsageDetails 是否已赋值
                     * @return NeedUsageDetails 是否已赋值
                     * 
                     */
                    bool NeedUsageDetailsHasBeenSet() const;

                    /**
                     * 获取<p>平台版套餐id</p>
                     * @return PlatformId <p>平台版套餐id</p>
                     * 
                     */
                    std::string GetPlatformId() const;

                    /**
                     * 设置<p>平台版套餐id</p>
                     * @param _platformId <p>平台版套餐id</p>
                     * 
                     */
                    void SetPlatformId(const std::string& _platformId);

                    /**
                     * 判断参数 PlatformId 是否已赋值
                     * @return PlatformId 是否已赋值
                     * 
                     */
                    bool PlatformIdHasBeenSet() const;

                    /**
                     * 获取<p>模块列表</p><p>枚举值：</p><ul><li>FLEXDB： 文档数据库</li><li>TDSQL： MYSQL数据库</li><li>SCF： 云函数</li><li>AI： 大模型</li><li>EKS： 云托管</li><li>COS： 云存储</li><li>HOSTING： 静态托管</li><li>Auth： 用户权限</li><li>APIInvocation： API调用</li><li>HTTPInvocation： HTTP调用</li><li>VM： 主机</li><li>Workflow： 工作流</li><li>Other： 其他</li><li>PostgreSQL： PostgreSQL</li><li>Token： Token</li><li>CBF： 云函数2.0</li></ul><p>若不传递该参数，默认返回所有可能存在的模块</p>
                     * @return Modules <p>模块列表</p><p>枚举值：</p><ul><li>FLEXDB： 文档数据库</li><li>TDSQL： MYSQL数据库</li><li>SCF： 云函数</li><li>AI： 大模型</li><li>EKS： 云托管</li><li>COS： 云存储</li><li>HOSTING： 静态托管</li><li>Auth： 用户权限</li><li>APIInvocation： API调用</li><li>HTTPInvocation： HTTP调用</li><li>VM： 主机</li><li>Workflow： 工作流</li><li>Other： 其他</li><li>PostgreSQL： PostgreSQL</li><li>Token： Token</li><li>CBF： 云函数2.0</li></ul><p>若不传递该参数，默认返回所有可能存在的模块</p>
                     * 
                     */
                    std::vector<std::string> GetModules() const;

                    /**
                     * 设置<p>模块列表</p><p>枚举值：</p><ul><li>FLEXDB： 文档数据库</li><li>TDSQL： MYSQL数据库</li><li>SCF： 云函数</li><li>AI： 大模型</li><li>EKS： 云托管</li><li>COS： 云存储</li><li>HOSTING： 静态托管</li><li>Auth： 用户权限</li><li>APIInvocation： API调用</li><li>HTTPInvocation： HTTP调用</li><li>VM： 主机</li><li>Workflow： 工作流</li><li>Other： 其他</li><li>PostgreSQL： PostgreSQL</li><li>Token： Token</li><li>CBF： 云函数2.0</li></ul><p>若不传递该参数，默认返回所有可能存在的模块</p>
                     * @param _modules <p>模块列表</p><p>枚举值：</p><ul><li>FLEXDB： 文档数据库</li><li>TDSQL： MYSQL数据库</li><li>SCF： 云函数</li><li>AI： 大模型</li><li>EKS： 云托管</li><li>COS： 云存储</li><li>HOSTING： 静态托管</li><li>Auth： 用户权限</li><li>APIInvocation： API调用</li><li>HTTPInvocation： HTTP调用</li><li>VM： 主机</li><li>Workflow： 工作流</li><li>Other： 其他</li><li>PostgreSQL： PostgreSQL</li><li>Token： Token</li><li>CBF： 云函数2.0</li></ul><p>若不传递该参数，默认返回所有可能存在的模块</p>
                     * 
                     */
                    void SetModules(const std::vector<std::string>& _modules);

                    /**
                     * 判断参数 Modules 是否已赋值
                     * @return Modules 是否已赋值
                     * 
                     */
                    bool ModulesHasBeenSet() const;

                    /**
                     * 获取<p>查询返回数据时间界别</p><p>枚举值：</p><ul><li>Daily： 按照天级别返回数据</li><li>Hourly： 按照小时级别返回数据</li></ul><p>默认值：Daily</p><p>部分数据按照天级别统计，无法按照小时级别返回</p>
                     * @return QueryLevel <p>查询返回数据时间界别</p><p>枚举值：</p><ul><li>Daily： 按照天级别返回数据</li><li>Hourly： 按照小时级别返回数据</li></ul><p>默认值：Daily</p><p>部分数据按照天级别统计，无法按照小时级别返回</p>
                     * 
                     */
                    std::string GetQueryLevel() const;

                    /**
                     * 设置<p>查询返回数据时间界别</p><p>枚举值：</p><ul><li>Daily： 按照天级别返回数据</li><li>Hourly： 按照小时级别返回数据</li></ul><p>默认值：Daily</p><p>部分数据按照天级别统计，无法按照小时级别返回</p>
                     * @param _queryLevel <p>查询返回数据时间界别</p><p>枚举值：</p><ul><li>Daily： 按照天级别返回数据</li><li>Hourly： 按照小时级别返回数据</li></ul><p>默认值：Daily</p><p>部分数据按照天级别统计，无法按照小时级别返回</p>
                     * 
                     */
                    void SetQueryLevel(const std::string& _queryLevel);

                    /**
                     * 判断参数 QueryLevel 是否已赋值
                     * @return QueryLevel 是否已赋值
                     * 
                     */
                    bool QueryLevelHasBeenSet() const;

                private:

                    /**
                     * <p>开始日期</p><p>参数格式：YYYY-MM-DD</p>
                     */
                    std::string m_startDate;
                    bool m_startDateHasBeenSet;

                    /**
                     * <p>结束日期</p><p>参数格式：YYYY-MM-DD</p>
                     */
                    std::string m_endDate;
                    bool m_endDateHasBeenSet;

                    /**
                     * <p>是否需要每日用量明细</p>
                     */
                    bool m_needUsageDetails;
                    bool m_needUsageDetailsHasBeenSet;

                    /**
                     * <p>平台版套餐id</p>
                     */
                    std::string m_platformId;
                    bool m_platformIdHasBeenSet;

                    /**
                     * <p>模块列表</p><p>枚举值：</p><ul><li>FLEXDB： 文档数据库</li><li>TDSQL： MYSQL数据库</li><li>SCF： 云函数</li><li>AI： 大模型</li><li>EKS： 云托管</li><li>COS： 云存储</li><li>HOSTING： 静态托管</li><li>Auth： 用户权限</li><li>APIInvocation： API调用</li><li>HTTPInvocation： HTTP调用</li><li>VM： 主机</li><li>Workflow： 工作流</li><li>Other： 其他</li><li>PostgreSQL： PostgreSQL</li><li>Token： Token</li><li>CBF： 云函数2.0</li></ul><p>若不传递该参数，默认返回所有可能存在的模块</p>
                     */
                    std::vector<std::string> m_modules;
                    bool m_modulesHasBeenSet;

                    /**
                     * <p>查询返回数据时间界别</p><p>枚举值：</p><ul><li>Daily： 按照天级别返回数据</li><li>Hourly： 按照小时级别返回数据</li></ul><p>默认值：Daily</p><p>部分数据按照天级别统计，无法按照小时级别返回</p>
                     */
                    std::string m_queryLevel;
                    bool m_queryLevelHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_DESCRIBEPLATFORMCREDITSUSAGEDETAILREQUEST_H_
