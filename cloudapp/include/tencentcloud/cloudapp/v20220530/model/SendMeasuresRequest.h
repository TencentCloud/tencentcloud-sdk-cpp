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

#ifndef TENCENTCLOUD_CLOUDAPP_V20220530_MODEL_SENDMEASURESREQUEST_H_
#define TENCENTCLOUD_CLOUDAPP_V20220530_MODEL_SENDMEASURESREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cloudapp/v20220530/model/DosageData.h>


namespace TencentCloud
{
    namespace Cloudapp
    {
        namespace V20220530
        {
            namespace Model
            {
                /**
                * SendMeasures请求参数结构体
                */
                class SendMeasuresRequest : public AbstractModel
                {
                public:
                    SendMeasuresRequest();
                    ~SendMeasuresRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>云应用实例 ID</p>
                     * @return CloudappId <p>云应用实例 ID</p>
                     * 
                     */
                    std::string GetCloudappId() const;

                    /**
                     * 设置<p>云应用实例 ID</p>
                     * @param _cloudappId <p>云应用实例 ID</p>
                     * 
                     */
                    void SetCloudappId(const std::string& _cloudappId);

                    /**
                     * 判断参数 CloudappId 是否已赋值
                     * @return CloudappId 是否已赋值
                     * 
                     */
                    bool CloudappIdHasBeenSet() const;

                    /**
                     * 获取<p>用量推送时间</p>
                     * @return ReportDate <p>用量推送时间</p>
                     * 
                     */
                    std::string GetReportDate() const;

                    /**
                     * 设置<p>用量推送时间</p>
                     * @param _reportDate <p>用量推送时间</p>
                     * 
                     */
                    void SetReportDate(const std::string& _reportDate);

                    /**
                     * 判断参数 ReportDate 是否已赋值
                     * @return ReportDate 是否已赋值
                     * 
                     */
                    bool ReportDateHasBeenSet() const;

                    /**
                     * 获取<p>用量明细列表</p>
                     * @return DosageList <p>用量明细列表</p>
                     * 
                     */
                    std::vector<DosageData> GetDosageList() const;

                    /**
                     * 设置<p>用量明细列表</p>
                     * @param _dosageList <p>用量明细列表</p>
                     * 
                     */
                    void SetDosageList(const std::vector<DosageData>& _dosageList);

                    /**
                     * 判断参数 DosageList 是否已赋值
                     * @return DosageList 是否已赋值
                     * 
                     */
                    bool DosageListHasBeenSet() const;

                    /**
                     * 获取<p>用量推送参数，取值为云应用商品后付费项定义的推量参数（ID）</p>
                     * @return DosageType <p>用量推送参数，取值为云应用商品后付费项定义的推量参数（ID）</p>
                     * 
                     */
                    std::string GetDosageType() const;

                    /**
                     * 设置<p>用量推送参数，取值为云应用商品后付费项定义的推量参数（ID）</p>
                     * @param _dosageType <p>用量推送参数，取值为云应用商品后付费项定义的推量参数（ID）</p>
                     * 
                     */
                    void SetDosageType(const std::string& _dosageType);

                    /**
                     * 判断参数 DosageType 是否已赋值
                     * @return DosageType 是否已赋值
                     * 
                     */
                    bool DosageTypeHasBeenSet() const;

                private:

                    /**
                     * <p>云应用实例 ID</p>
                     */
                    std::string m_cloudappId;
                    bool m_cloudappIdHasBeenSet;

                    /**
                     * <p>用量推送时间</p>
                     */
                    std::string m_reportDate;
                    bool m_reportDateHasBeenSet;

                    /**
                     * <p>用量明细列表</p>
                     */
                    std::vector<DosageData> m_dosageList;
                    bool m_dosageListHasBeenSet;

                    /**
                     * <p>用量推送参数，取值为云应用商品后付费项定义的推量参数（ID）</p>
                     */
                    std::string m_dosageType;
                    bool m_dosageTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLOUDAPP_V20220530_MODEL_SENDMEASURESREQUEST_H_
