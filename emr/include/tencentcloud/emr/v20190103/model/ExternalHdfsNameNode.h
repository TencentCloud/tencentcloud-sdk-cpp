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

#ifndef TENCENTCLOUD_EMR_V20190103_MODEL_EXTERNALHDFSNAMENODE_H_
#define TENCENTCLOUD_EMR_V20190103_MODEL_EXTERNALHDFSNAMENODE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Emr
    {
        namespace V20190103
        {
            namespace Model
            {
                /**
                * 外部hdfs信息
                */
                class ExternalHdfsNameNode : public AbstractModel
                {
                public:
                    ExternalHdfsNameNode();
                    ~ExternalHdfsNameNode() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>namenode名称</p>
                     * @return Name <p>namenode名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>namenode名称</p>
                     * @param _name <p>namenode名称</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>rpc地址</p>
                     * @return RpcAddress <p>rpc地址</p>
                     * 
                     */
                    std::string GetRpcAddress() const;

                    /**
                     * 设置<p>rpc地址</p>
                     * @param _rpcAddress <p>rpc地址</p>
                     * 
                     */
                    void SetRpcAddress(const std::string& _rpcAddress);

                    /**
                     * 判断参数 RpcAddress 是否已赋值
                     * @return RpcAddress 是否已赋值
                     * 
                     */
                    bool RpcAddressHasBeenSet() const;

                    /**
                     * 获取<p>http地址</p>
                     * @return HttpAddress <p>http地址</p>
                     * 
                     */
                    std::string GetHttpAddress() const;

                    /**
                     * 设置<p>http地址</p>
                     * @param _httpAddress <p>http地址</p>
                     * 
                     */
                    void SetHttpAddress(const std::string& _httpAddress);

                    /**
                     * 判断参数 HttpAddress 是否已赋值
                     * @return HttpAddress 是否已赋值
                     * 
                     */
                    bool HttpAddressHasBeenSet() const;

                private:

                    /**
                     * <p>namenode名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>rpc地址</p>
                     */
                    std::string m_rpcAddress;
                    bool m_rpcAddressHasBeenSet;

                    /**
                     * <p>http地址</p>
                     */
                    std::string m_httpAddress;
                    bool m_httpAddressHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_EMR_V20190103_MODEL_EXTERNALHDFSNAMENODE_H_
