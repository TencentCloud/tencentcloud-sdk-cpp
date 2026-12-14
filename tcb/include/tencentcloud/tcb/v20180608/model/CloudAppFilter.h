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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_CLOUDAPPFILTER_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_CLOUDAPPFILTER_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 云应用过滤
                */
                class CloudAppFilter : public AbstractModel
                {
                public:
                    CloudAppFilter();
                    ~CloudAppFilter() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>云应用过滤列表</p>
                     * @return ServiceNameList <p>云应用过滤列表</p>
                     * 
                     */
                    std::vector<std::string> GetServiceNameList() const;

                    /**
                     * 设置<p>云应用过滤列表</p>
                     * @param _serviceNameList <p>云应用过滤列表</p>
                     * 
                     */
                    void SetServiceNameList(const std::vector<std::string>& _serviceNameList);

                    /**
                     * 判断参数 ServiceNameList 是否已赋值
                     * @return ServiceNameList 是否已赋值
                     * 
                     */
                    bool ServiceNameListHasBeenSet() const;

                    /**
                     * 获取<p>同时过滤多种类型资源</p>
                     * @return DeployTypes <p>同时过滤多种类型资源</p>
                     * 
                     */
                    std::vector<std::string> GetDeployTypes() const;

                    /**
                     * 设置<p>同时过滤多种类型资源</p>
                     * @param _deployTypes <p>同时过滤多种类型资源</p>
                     * 
                     */
                    void SetDeployTypes(const std::vector<std::string>& _deployTypes);

                    /**
                     * 判断参数 DeployTypes 是否已赋值
                     * @return DeployTypes 是否已赋值
                     * 
                     */
                    bool DeployTypesHasBeenSet() const;

                private:

                    /**
                     * <p>云应用过滤列表</p>
                     */
                    std::vector<std::string> m_serviceNameList;
                    bool m_serviceNameListHasBeenSet;

                    /**
                     * <p>同时过滤多种类型资源</p>
                     */
                    std::vector<std::string> m_deployTypes;
                    bool m_deployTypesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_CLOUDAPPFILTER_H_
