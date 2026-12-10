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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETQUERYRUNRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETQUERYRUNRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/QueryResultColumn.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 获取SQL脚本运行记录结果返回
                */
                class GetQueryRunRsp : public AbstractModel
                {
                public:
                    GetQueryRunRsp();
                    ~GetQueryRunRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>执行内容</p>
                     * @return Content <p>执行内容</p>
                     * 
                     */
                    std::string GetContent() const;

                    /**
                     * 设置<p>执行内容</p>
                     * @param _content <p>执行内容</p>
                     * 
                     */
                    void SetContent(const std::string& _content);

                    /**
                     * 判断参数 Content 是否已赋值
                     * @return Content 是否已赋值
                     * 
                     */
                    bool ContentHasBeenSet() const;

                    /**
                     * 获取<p>执行耗时(毫秒)</p>
                     * @return CostTime <p>执行耗时(毫秒)</p>
                     * 
                     */
                    std::string GetCostTime() const;

                    /**
                     * 设置<p>执行耗时(毫秒)</p>
                     * @param _costTime <p>执行耗时(毫秒)</p>
                     * 
                     */
                    void SetCostTime(const std::string& _costTime);

                    /**
                     * 判断参数 CostTime 是否已赋值
                     * @return CostTime 是否已赋值
                     * 
                     */
                    bool CostTimeHasBeenSet() const;

                    /**
                     * 获取<p>执行开始时间</p>
                     * @return CreateTime <p>执行开始时间</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>执行开始时间</p>
                     * @param _createTime <p>执行开始时间</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Dashboard 配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DashBoardConf <p>Dashboard 配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDashBoardConf() const;

                    /**
                     * 设置<p>Dashboard 配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dashBoardConf <p>Dashboard 配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDashBoardConf(const std::string& _dashBoardConf);

                    /**
                     * 判断参数 DashBoardConf 是否已赋值
                     * @return DashBoardConf 是否已赋值
                     * 
                     */
                    bool DashBoardConfHasBeenSet() const;

                    /**
                     * 获取<p>结果数据</p>
                     * @return Data <p>结果数据</p>
                     * 
                     */
                    std::string GetData() const;

                    /**
                     * 设置<p>结果数据</p>
                     * @param _data <p>结果数据</p>
                     * 
                     */
                    void SetData(const std::string& _data);

                    /**
                     * 判断参数 Data 是否已赋值
                     * @return Data 是否已赋值
                     * 
                     */
                    bool DataHasBeenSet() const;

                    /**
                     * 获取<p>结果文件路径</p>
                     * @return ResultFilePath <p>结果文件路径</p>
                     * 
                     */
                    std::string GetResultFilePath() const;

                    /**
                     * 设置<p>结果文件路径</p>
                     * @param _resultFilePath <p>结果文件路径</p>
                     * 
                     */
                    void SetResultFilePath(const std::string& _resultFilePath);

                    /**
                     * 判断参数 ResultFilePath 是否已赋值
                     * @return ResultFilePath 是否已赋值
                     * 
                     */
                    bool ResultFilePathHasBeenSet() const;

                    /**
                     * 获取<p>结果字段列表</p>
                     * @return ResultSchema <p>结果字段列表</p>
                     * 
                     */
                    std::vector<QueryResultColumn> GetResultSchema() const;

                    /**
                     * 设置<p>结果字段列表</p>
                     * @param _resultSchema <p>结果字段列表</p>
                     * 
                     */
                    void SetResultSchema(const std::vector<QueryResultColumn>& _resultSchema);

                    /**
                     * 判断参数 ResultSchema 是否已赋值
                     * @return ResultSchema 是否已赋值
                     * 
                     */
                    bool ResultSchemaHasBeenSet() const;

                    /**
                     * 获取<p>结果总行数</p>
                     * @return TotalCount <p>结果总行数</p>
                     * 
                     */
                    std::string GetTotalCount() const;

                    /**
                     * 设置<p>结果总行数</p>
                     * @param _totalCount <p>结果总行数</p>
                     * 
                     */
                    void SetTotalCount(const std::string& _totalCount);

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取<p>Dashboard 配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DashboardConf <p>Dashboard 配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetDashboardConf() const;

                    /**
                     * 设置<p>Dashboard 配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dashboardConf <p>Dashboard 配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDashboardConf(const std::string& _dashboardConf);

                    /**
                     * 判断参数 DashboardConf 是否已赋值
                     * @return DashboardConf 是否已赋值
                     * 
                     */
                    bool DashboardConfHasBeenSet() const;

                private:

                    /**
                     * <p>执行内容</p>
                     */
                    std::string m_content;
                    bool m_contentHasBeenSet;

                    /**
                     * <p>执行耗时(毫秒)</p>
                     */
                    std::string m_costTime;
                    bool m_costTimeHasBeenSet;

                    /**
                     * <p>执行开始时间</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Dashboard 配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dashBoardConf;
                    bool m_dashBoardConfHasBeenSet;

                    /**
                     * <p>结果数据</p>
                     */
                    std::string m_data;
                    bool m_dataHasBeenSet;

                    /**
                     * <p>结果文件路径</p>
                     */
                    std::string m_resultFilePath;
                    bool m_resultFilePathHasBeenSet;

                    /**
                     * <p>结果字段列表</p>
                     */
                    std::vector<QueryResultColumn> m_resultSchema;
                    bool m_resultSchemaHasBeenSet;

                    /**
                     * <p>结果总行数</p>
                     */
                    std::string m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>Dashboard 配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_dashboardConf;
                    bool m_dashboardConfHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETQUERYRUNRSP_H_
