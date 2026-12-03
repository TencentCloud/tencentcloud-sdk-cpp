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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONMOUNTSPEC_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONMOUNTSPEC_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/PublicDataSourceFS.h>
#include <tencentcloud/tione/v20211111/model/GooseFSx.h>
#include <tencentcloud/tione/v20211111/model/DataSetConfig.h>
#include <tencentcloud/tione/v20211111/model/CosPathInfo.h>
#include <tencentcloud/tione/v20211111/model/GooseFS.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 评测挂载路径配置
                */
                class EvaluationMountSpec : public AbstractModel
                {
                public:
                    EvaluationMountSpec();
                    ~EvaluationMountSpec() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>挂载路径</p>
                     * @return MappingPath <p>挂载路径</p>
                     * 
                     */
                    std::string GetMappingPath() const;

                    /**
                     * 设置<p>挂载路径</p>
                     * @param _mappingPath <p>挂载路径</p>
                     * 
                     */
                    void SetMappingPath(const std::string& _mappingPath);

                    /**
                     * 判断参数 MappingPath 是否已赋值
                     * @return MappingPath 是否已赋值
                     * 
                     */
                    bool MappingPathHasBeenSet() const;

                    /**
                     * 获取<p>类型</p>
                     * @return Type <p>类型</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>类型</p>
                     * @param _type <p>类型</p>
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
                     * 获取<p>数据源</p>
                     * @return PublicDataSource <p>数据源</p>
                     * 
                     */
                    PublicDataSourceFS GetPublicDataSource() const;

                    /**
                     * 设置<p>数据源</p>
                     * @param _publicDataSource <p>数据源</p>
                     * 
                     */
                    void SetPublicDataSource(const PublicDataSourceFS& _publicDataSource);

                    /**
                     * 判断参数 PublicDataSource 是否已赋值
                     * @return PublicDataSource 是否已赋值
                     * 
                     */
                    bool PublicDataSourceHasBeenSet() const;

                    /**
                     * 获取<p>GooseFSx配置</p>
                     * @return GooseFSx <p>GooseFSx配置</p>
                     * 
                     */
                    GooseFSx GetGooseFSx() const;

                    /**
                     * 设置<p>GooseFSx配置</p>
                     * @param _gooseFSx <p>GooseFSx配置</p>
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
                     * 获取<p>数据集配置</p>
                     * @return PublicDataset <p>数据集配置</p>
                     * 
                     */
                    DataSetConfig GetPublicDataset() const;

                    /**
                     * 设置<p>数据集配置</p>
                     * @param _publicDataset <p>数据集配置</p>
                     * 
                     */
                    void SetPublicDataset(const DataSetConfig& _publicDataset);

                    /**
                     * 判断参数 PublicDataset 是否已赋值
                     * @return PublicDataset 是否已赋值
                     * 
                     */
                    bool PublicDatasetHasBeenSet() const;

                    /**
                     * 获取<p>COS配置</p>
                     * @return CosPathInfo <p>COS配置</p>
                     * 
                     */
                    CosPathInfo GetCosPathInfo() const;

                    /**
                     * 设置<p>COS配置</p>
                     * @param _cosPathInfo <p>COS配置</p>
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
                     * 获取<p>用于 PublicDataset 和 PublicDataSource 中底层为 GooseFSx 的情况</p>
                     * @return GooseFSxClientClusterId <p>用于 PublicDataset 和 PublicDataSource 中底层为 GooseFSx 的情况</p>
                     * 
                     */
                    std::string GetGooseFSxClientClusterId() const;

                    /**
                     * 设置<p>用于 PublicDataset 和 PublicDataSource 中底层为 GooseFSx 的情况</p>
                     * @param _gooseFSxClientClusterId <p>用于 PublicDataset 和 PublicDataSource 中底层为 GooseFSx 的情况</p>
                     * 
                     */
                    void SetGooseFSxClientClusterId(const std::string& _gooseFSxClientClusterId);

                    /**
                     * 判断参数 GooseFSxClientClusterId 是否已赋值
                     * @return GooseFSxClientClusterId 是否已赋值
                     * 
                     */
                    bool GooseFSxClientClusterIdHasBeenSet() const;

                    /**
                     * 获取<p>是否只读</p>
                     * @return ReadOnly <p>是否只读</p>
                     * 
                     */
                    bool GetReadOnly() const;

                    /**
                     * 设置<p>是否只读</p>
                     * @param _readOnly <p>是否只读</p>
                     * 
                     */
                    void SetReadOnly(const bool& _readOnly);

                    /**
                     * 判断参数 ReadOnly 是否已赋值
                     * @return ReadOnly 是否已赋值
                     * 
                     */
                    bool ReadOnlyHasBeenSet() const;

                private:

                    /**
                     * <p>挂载路径</p>
                     */
                    std::string m_mappingPath;
                    bool m_mappingPathHasBeenSet;

                    /**
                     * <p>类型</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>数据源</p>
                     */
                    PublicDataSourceFS m_publicDataSource;
                    bool m_publicDataSourceHasBeenSet;

                    /**
                     * <p>GooseFSx配置</p>
                     */
                    GooseFSx m_gooseFSx;
                    bool m_gooseFSxHasBeenSet;

                    /**
                     * <p>数据集配置</p>
                     */
                    DataSetConfig m_publicDataset;
                    bool m_publicDatasetHasBeenSet;

                    /**
                     * <p>COS配置</p>
                     */
                    CosPathInfo m_cosPathInfo;
                    bool m_cosPathInfoHasBeenSet;

                    /**
                     * <p>GooseFS配置</p>
                     */
                    GooseFS m_gooseFSSource;
                    bool m_gooseFSSourceHasBeenSet;

                    /**
                     * <p>用于 PublicDataset 和 PublicDataSource 中底层为 GooseFSx 的情况</p>
                     */
                    std::string m_gooseFSxClientClusterId;
                    bool m_gooseFSxClientClusterIdHasBeenSet;

                    /**
                     * <p>是否只读</p>
                     */
                    bool m_readOnly;
                    bool m_readOnlyHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONMOUNTSPEC_H_
