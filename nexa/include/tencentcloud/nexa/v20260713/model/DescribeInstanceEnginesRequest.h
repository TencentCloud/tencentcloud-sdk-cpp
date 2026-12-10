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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_DESCRIBEINSTANCEENGINESREQUEST_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_DESCRIBEINSTANCEENGINESREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Nexa
    {
        namespace V20260713
        {
            namespace Model
            {
                /**
                * DescribeInstanceEngines请求参数结构体
                */
                class DescribeInstanceEnginesRequest : public AbstractModel
                {
                public:
                    DescribeInstanceEnginesRequest();
                    ~DescribeInstanceEnginesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>实例ID</p>
                     * @return InstanceId <p>实例ID</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>实例ID</p>
                     * @param _instanceId <p>实例ID</p>
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>引擎类型筛选，区分大小写。取值：Nexa-数据库引擎、Analysis-分析引擎、Search-搜索引擎。不传返回全部引擎。不支持按 WideTable 筛选，传其他值返回 InvalidParameterValue</p>
                     * @return EngineType <p>引擎类型筛选，区分大小写。取值：Nexa-数据库引擎、Analysis-分析引擎、Search-搜索引擎。不传返回全部引擎。不支持按 WideTable 筛选，传其他值返回 InvalidParameterValue</p>
                     * 
                     */
                    std::string GetEngineType() const;

                    /**
                     * 设置<p>引擎类型筛选，区分大小写。取值：Nexa-数据库引擎、Analysis-分析引擎、Search-搜索引擎。不传返回全部引擎。不支持按 WideTable 筛选，传其他值返回 InvalidParameterValue</p>
                     * @param _engineType <p>引擎类型筛选，区分大小写。取值：Nexa-数据库引擎、Analysis-分析引擎、Search-搜索引擎。不传返回全部引擎。不支持按 WideTable 筛选，传其他值返回 InvalidParameterValue</p>
                     * 
                     */
                    void SetEngineType(const std::string& _engineType);

                    /**
                     * 判断参数 EngineType 是否已赋值
                     * @return EngineType 是否已赋值
                     * 
                     */
                    bool EngineTypeHasBeenSet() const;

                private:

                    /**
                     * <p>实例ID</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>引擎类型筛选，区分大小写。取值：Nexa-数据库引擎、Analysis-分析引擎、Search-搜索引擎。不传返回全部引擎。不支持按 WideTable 筛选，传其他值返回 InvalidParameterValue</p>
                     */
                    std::string m_engineType;
                    bool m_engineTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_DESCRIBEINSTANCEENGINESREQUEST_H_
