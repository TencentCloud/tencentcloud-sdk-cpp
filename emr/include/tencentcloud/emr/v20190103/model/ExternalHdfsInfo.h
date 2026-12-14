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

#ifndef TENCENTCLOUD_EMR_V20190103_MODEL_EXTERNALHDFSINFO_H_
#define TENCENTCLOUD_EMR_V20190103_MODEL_EXTERNALHDFSINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/emr/v20190103/model/ExternalHdfsNameNode.h>


namespace TencentCloud
{
    namespace Emr
    {
        namespace V20190103
        {
            namespace Model
            {
                /**
                * 外部HDFS信息
                */
                class ExternalHdfsInfo : public AbstractModel
                {
                public:
                    ExternalHdfsInfo();
                    ~ExternalHdfsInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>是否依赖外部</p>
                     * @return Depend <p>是否依赖外部</p>
                     * 
                     */
                    bool GetDepend() const;

                    /**
                     * 设置<p>是否依赖外部</p>
                     * @param _depend <p>是否依赖外部</p>
                     * 
                     */
                    void SetDepend(const bool& _depend);

                    /**
                     * 判断参数 Depend 是否已赋值
                     * @return Depend 是否已赋值
                     * 
                     */
                    bool DependHasBeenSet() const;

                    /**
                     * 获取<p>namenode服务id</p>
                     * @return NameService <p>namenode服务id</p>
                     * 
                     */
                    std::string GetNameService() const;

                    /**
                     * 设置<p>namenode服务id</p>
                     * @param _nameService <p>namenode服务id</p>
                     * 
                     */
                    void SetNameService(const std::string& _nameService);

                    /**
                     * 判断参数 NameService 是否已赋值
                     * @return NameService 是否已赋值
                     * 
                     */
                    bool NameServiceHasBeenSet() const;

                    /**
                     * 获取<p>namenode地址</p>
                     * @return NameNodes <p>namenode地址</p>
                     * 
                     */
                    std::vector<ExternalHdfsNameNode> GetNameNodes() const;

                    /**
                     * 设置<p>namenode地址</p>
                     * @param _nameNodes <p>namenode地址</p>
                     * 
                     */
                    void SetNameNodes(const std::vector<ExternalHdfsNameNode>& _nameNodes);

                    /**
                     * 判断参数 NameNodes 是否已赋值
                     * @return NameNodes 是否已赋值
                     * 
                     */
                    bool NameNodesHasBeenSet() const;

                private:

                    /**
                     * <p>是否依赖外部</p>
                     */
                    bool m_depend;
                    bool m_dependHasBeenSet;

                    /**
                     * <p>namenode服务id</p>
                     */
                    std::string m_nameService;
                    bool m_nameServiceHasBeenSet;

                    /**
                     * <p>namenode地址</p>
                     */
                    std::vector<ExternalHdfsNameNode> m_nameNodes;
                    bool m_nameNodesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_EMR_V20190103_MODEL_EXTERNALHDFSINFO_H_
