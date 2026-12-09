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

#ifndef TENCENTCLOUD_OCEANUS_V20190422_MODEL_FETCHSQLGATEWAYSTATEMENTRESULTREQUEST_H_
#define TENCENTCLOUD_OCEANUS_V20190422_MODEL_FETCHSQLGATEWAYSTATEMENTRESULTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Oceanus
    {
        namespace V20190422
        {
            namespace Model
            {
                /**
                * FetchSqlGatewayStatementResult请求参数结构体
                */
                class FetchSqlGatewayStatementResultRequest : public AbstractModel
                {
                public:
                    FetchSqlGatewayStatementResultRequest();
                    ~FetchSqlGatewayStatementResultRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>集群ID</p>
                     * @return ClusterId <p>集群ID</p>
                     * 
                     */
                    std::string GetClusterId() const;

                    /**
                     * 设置<p>集群ID</p>
                     * @param _clusterId <p>集群ID</p>
                     * 
                     */
                    void SetClusterId(const std::string& _clusterId);

                    /**
                     * 判断参数 ClusterId 是否已赋值
                     * @return ClusterId 是否已赋值
                     * 
                     */
                    bool ClusterIdHasBeenSet() const;

                    /**
                     * 获取<p>Sql Gateway会话ID</p>
                     * @return SessionId <p>Sql Gateway会话ID</p>
                     * 
                     */
                    std::string GetSessionId() const;

                    /**
                     * 设置<p>Sql Gateway会话ID</p>
                     * @param _sessionId <p>Sql Gateway会话ID</p>
                     * 
                     */
                    void SetSessionId(const std::string& _sessionId);

                    /**
                     * 判断参数 SessionId 是否已赋值
                     * @return SessionId 是否已赋值
                     * 
                     */
                    bool SessionIdHasBeenSet() const;

                    /**
                     * 获取<p>sql的查询id</p>
                     * @return OperationHandleId <p>sql的查询id</p>
                     * 
                     */
                    std::string GetOperationHandleId() const;

                    /**
                     * 设置<p>sql的查询id</p>
                     * @param _operationHandleId <p>sql的查询id</p>
                     * 
                     */
                    void SetOperationHandleId(const std::string& _operationHandleId);

                    /**
                     * 判断参数 OperationHandleId 是否已赋值
                     * @return OperationHandleId 是否已赋值
                     * 
                     */
                    bool OperationHandleIdHasBeenSet() const;

                    /**
                     * 获取<p>下一条结果的获取url，首次获取执行结果时可以为空，当获取下一批查询结果时需要传递</p>
                     * @return ResultUri <p>下一条结果的获取url，首次获取执行结果时可以为空，当获取下一批查询结果时需要传递</p>
                     * 
                     */
                    std::string GetResultUri() const;

                    /**
                     * 设置<p>下一条结果的获取url，首次获取执行结果时可以为空，当获取下一批查询结果时需要传递</p>
                     * @param _resultUri <p>下一条结果的获取url，首次获取执行结果时可以为空，当获取下一批查询结果时需要传递</p>
                     * 
                     */
                    void SetResultUri(const std::string& _resultUri);

                    /**
                     * 判断参数 ResultUri 是否已赋值
                     * @return ResultUri 是否已赋值
                     * 
                     */
                    bool ResultUriHasBeenSet() const;

                    /**
                     * 获取<p>flink version</p>
                     * @return FlinkVersion <p>flink version</p>
                     * 
                     */
                    std::string GetFlinkVersion() const;

                    /**
                     * 设置<p>flink version</p>
                     * @param _flinkVersion <p>flink version</p>
                     * 
                     */
                    void SetFlinkVersion(const std::string& _flinkVersion);

                    /**
                     * 判断参数 FlinkVersion 是否已赋值
                     * @return FlinkVersion 是否已赋值
                     * 
                     */
                    bool FlinkVersionHasBeenSet() const;

                private:

                    /**
                     * <p>集群ID</p>
                     */
                    std::string m_clusterId;
                    bool m_clusterIdHasBeenSet;

                    /**
                     * <p>Sql Gateway会话ID</p>
                     */
                    std::string m_sessionId;
                    bool m_sessionIdHasBeenSet;

                    /**
                     * <p>sql的查询id</p>
                     */
                    std::string m_operationHandleId;
                    bool m_operationHandleIdHasBeenSet;

                    /**
                     * <p>下一条结果的获取url，首次获取执行结果时可以为空，当获取下一批查询结果时需要传递</p>
                     */
                    std::string m_resultUri;
                    bool m_resultUriHasBeenSet;

                    /**
                     * <p>flink version</p>
                     */
                    std::string m_flinkVersion;
                    bool m_flinkVersionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCEANUS_V20190422_MODEL_FETCHSQLGATEWAYSTATEMENTRESULTREQUEST_H_
