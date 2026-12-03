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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONOUTPUT_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONOUTPUT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/CosPathInfo.h>
#include <tencentcloud/tione/v20211111/model/GooseFS.h>
#include <tencentcloud/tione/v20211111/model/GooseFSx.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 大模型评测输出配置
                */
                class EvaluationOutput : public AbstractModel
                {
                public:
                    EvaluationOutput();
                    ~EvaluationOutput() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>输出配置的类型，例如<br>&quot;&quot;: CFS<br>&quot;PUBLIC_DATA_SOURCE&quot;: 数据源<br>&quot;GOOSEFSX&quot;: GooseFSx<br>&quot;COS&quot;: COS</p>
                     * @return Type <p>输出配置的类型，例如<br>&quot;&quot;: CFS<br>&quot;PUBLIC_DATA_SOURCE&quot;: 数据源<br>&quot;GOOSEFSX&quot;: GooseFSx<br>&quot;COS&quot;: COS</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>输出配置的类型，例如<br>&quot;&quot;: CFS<br>&quot;PUBLIC_DATA_SOURCE&quot;: 数据源<br>&quot;GOOSEFSX&quot;: GooseFSx<br>&quot;COS&quot;: COS</p>
                     * @param _type <p>输出配置的类型，例如<br>&quot;&quot;: CFS<br>&quot;PUBLIC_DATA_SOURCE&quot;: 数据源<br>&quot;GOOSEFSX&quot;: GooseFSx<br>&quot;COS&quot;: COS</p>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>相关输出底层配置的ID</p>
                     * @return Id <p>相关输出底层配置的ID</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>相关输出底层配置的ID</p>
                     * @param _id <p>相关输出底层配置的ID</p>
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>相关输出底层配置的路径</p>
                     * @return Path <p>相关输出底层配置的路径</p>
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置<p>相关输出底层配置的路径</p>
                     * @param _path <p>相关输出底层配置的路径</p>
                     * 
                     */
                    void SetPath(const std::string& _path);

                    /**
                     * 判断参数 Path 是否已赋值
                     * @return Path 是否已赋值
                     * 
                     */
                    bool PathHasBeenSet() const;

                    /**
                     * 获取<p>当Type填COS时，填写本字段</p>
                     * @return CosPathInfo <p>当Type填COS时，填写本字段</p>
                     * 
                     */
                    CosPathInfo GetCosPathInfo() const;

                    /**
                     * 设置<p>当Type填COS时，填写本字段</p>
                     * @param _cosPathInfo <p>当Type填COS时，填写本字段</p>
                     * 
                     */
                    void SetCosPathInfo(const CosPathInfo& _cosPathInfo);

                    /**
                     * 判断参数 CosPathInfo 是否已赋值
                     * @return CosPathInfo 是否已赋值
                     * 
                     */
                    bool CosPathInfoHasBeenSet() const;

                    /**
                     * 获取<p>GooseFS配置</p>
                     * @return GooseFSSource <p>GooseFS配置</p>
                     * 
                     */
                    GooseFS GetGooseFSSource() const;

                    /**
                     * 设置<p>GooseFS配置</p>
                     * @param _gooseFSSource <p>GooseFS配置</p>
                     * 
                     */
                    void SetGooseFSSource(const GooseFS& _gooseFSSource);

                    /**
                     * 判断参数 GooseFSSource 是否已赋值
                     * @return GooseFSSource 是否已赋值
                     * 
                     */
                    bool GooseFSSourceHasBeenSet() const;

                    /**
                     * 获取GooseFSx 配置
                     * @return GooseFSx GooseFSx 配置
                     * 
                     */
                    GooseFSx GetGooseFSx() const;

                    /**
                     * 设置GooseFSx 配置
                     * @param _gooseFSx GooseFSx 配置
                     * 
                     */
                    void SetGooseFSx(const GooseFSx& _gooseFSx);

                    /**
                     * 判断参数 GooseFSx 是否已赋值
                     * @return GooseFSx 是否已赋值
                     * 
                     */
                    bool GooseFSxHasBeenSet() const;

                    /**
                     * 获取GooseFSx 客户端集群 ID，输出到公有数据源且底层为 GooseFSx 时填写
                     * @return GooseFSxClientClusterId GooseFSx 客户端集群 ID，输出到公有数据源且底层为 GooseFSx 时填写
                     * 
                     */
                    std::string GetGooseFSxClientClusterId() const;

                    /**
                     * 设置GooseFSx 客户端集群 ID，输出到公有数据源且底层为 GooseFSx 时填写
                     * @param _gooseFSxClientClusterId GooseFSx 客户端集群 ID，输出到公有数据源且底层为 GooseFSx 时填写
                     * 
                     */
                    void SetGooseFSxClientClusterId(const std::string& _gooseFSxClientClusterId);

                    /**
                     * 判断参数 GooseFSxClientClusterId 是否已赋值
                     * @return GooseFSxClientClusterId 是否已赋值
                     * 
                     */
                    bool GooseFSxClientClusterIdHasBeenSet() const;

                private:

                    /**
                     * <p>输出配置的类型，例如<br>&quot;&quot;: CFS<br>&quot;PUBLIC_DATA_SOURCE&quot;: 数据源<br>&quot;GOOSEFSX&quot;: GooseFSx<br>&quot;COS&quot;: COS</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>相关输出底层配置的ID</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>相关输出底层配置的路径</p>
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>当Type填COS时，填写本字段</p>
                     */
                    CosPathInfo m_cosPathInfo;
                    bool m_cosPathInfoHasBeenSet;

                    /**
                     * <p>GooseFS配置</p>
                     */
                    GooseFS m_gooseFSSource;
                    bool m_gooseFSSourceHasBeenSet;

                    /**
                     * GooseFSx 配置
                     */
                    GooseFSx m_gooseFSx;
                    bool m_gooseFSxHasBeenSet;

                    /**
                     * GooseFSx 客户端集群 ID，输出到公有数据源且底层为 GooseFSx 时填写
                     */
                    std::string m_gooseFSxClientClusterId;
                    bool m_gooseFSxClientClusterIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONOUTPUT_H_
