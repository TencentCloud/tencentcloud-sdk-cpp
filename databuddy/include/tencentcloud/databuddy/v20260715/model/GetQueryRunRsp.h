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
                     * 获取执行内容
                     * @return Content 执行内容
                     * 
                     */
                    std::string GetContent() const;

                    /**
                     * 设置执行内容
                     * @param _content 执行内容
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
                     * 获取执行耗时(毫秒)
                     * @return CostTime 执行耗时(毫秒)
                     * 
                     */
                    std::string GetCostTime() const;

                    /**
                     * 设置执行耗时(毫秒)
                     * @param _costTime 执行耗时(毫秒)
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
                     * 获取执行开始时间
                     * @return CreateTime 执行开始时间
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置执行开始时间
                     * @param _createTime 执行开始时间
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
                     * 获取Dashboard 配置
                     * @return DashBoardConf Dashboard 配置
                     * 
                     */
                    std::string GetDashBoardConf() const;

                    /**
                     * 设置Dashboard 配置
                     * @param _dashBoardConf Dashboard 配置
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
                     * 获取结果数据
                     * @return Data 结果数据
                     * 
                     */
                    std::string GetData() const;

                    /**
                     * 设置结果数据
                     * @param _data 结果数据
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
                     * 获取结果文件路径
                     * @return ResultFilePath 结果文件路径
                     * 
                     */
                    std::string GetResultFilePath() const;

                    /**
                     * 设置结果文件路径
                     * @param _resultFilePath 结果文件路径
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
                     * 获取结果字段列表
                     * @return ResultSchema 结果字段列表
                     * 
                     */
                    std::vector<QueryResultColumn> GetResultSchema() const;

                    /**
                     * 设置结果字段列表
                     * @param _resultSchema 结果字段列表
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
                     * 获取结果总行数
                     * @return TotalCount 结果总行数
                     * 
                     */
                    std::string GetTotalCount() const;

                    /**
                     * 设置结果总行数
                     * @param _totalCount 结果总行数
                     * 
                     */
                    void SetTotalCount(const std::string& _totalCount);

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                private:

                    /**
                     * 执行内容
                     */
                    std::string m_content;
                    bool m_contentHasBeenSet;

                    /**
                     * 执行耗时(毫秒)
                     */
                    std::string m_costTime;
                    bool m_costTimeHasBeenSet;

                    /**
                     * 执行开始时间
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * Dashboard 配置
                     */
                    std::string m_dashBoardConf;
                    bool m_dashBoardConfHasBeenSet;

                    /**
                     * 结果数据
                     */
                    std::string m_data;
                    bool m_dataHasBeenSet;

                    /**
                     * 结果文件路径
                     */
                    std::string m_resultFilePath;
                    bool m_resultFilePathHasBeenSet;

                    /**
                     * 结果字段列表
                     */
                    std::vector<QueryResultColumn> m_resultSchema;
                    bool m_resultSchemaHasBeenSet;

                    /**
                     * 结果总行数
                     */
                    std::string m_totalCount;
                    bool m_totalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETQUERYRUNRSP_H_
