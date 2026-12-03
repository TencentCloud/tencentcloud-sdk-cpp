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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONMODELIDENTITY_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONMODELIDENTITY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 模型对比中的模型身份；供应商、模型名称、版本、卡型四个字段按原值共同确定一个模型
                */
                class ComparisonModelIdentity : public AbstractModel
                {
                public:
                    ComparisonModelIdentity();
                    ~ComparisonModelIdentity() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取供应商名称，取基线中保存的快照，不读取配置管理中的模型当前值
                     * @return SupplierName 供应商名称，取基线中保存的快照，不读取配置管理中的模型当前值
                     * 
                     */
                    std::string GetSupplierName() const;

                    /**
                     * 设置供应商名称，取基线中保存的快照，不读取配置管理中的模型当前值
                     * @param _supplierName 供应商名称，取基线中保存的快照，不读取配置管理中的模型当前值
                     * 
                     */
                    void SetSupplierName(const std::string& _supplierName);

                    /**
                     * 判断参数 SupplierName 是否已赋值
                     * @return SupplierName 是否已赋值
                     * 
                     */
                    bool SupplierNameHasBeenSet() const;

                    /**
                     * 获取模型名称
                     * @return ModelName 模型名称
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置模型名称
                     * @param _modelName 模型名称
                     * 
                     */
                    void SetModelName(const std::string& _modelName);

                    /**
                     * 判断参数 ModelName 是否已赋值
                     * @return ModelName 是否已赋值
                     * 
                     */
                    bool ModelNameHasBeenSet() const;

                    /**
                     * 获取模型版本，历史基线为空时按空值参与匹配，不与非空值合并
                     * @return Version 模型版本，历史基线为空时按空值参与匹配，不与非空值合并
                     * 
                     */
                    std::string GetVersion() const;

                    /**
                     * 设置模型版本，历史基线为空时按空值参与匹配，不与非空值合并
                     * @param _version 模型版本，历史基线为空时按空值参与匹配，不与非空值合并
                     * 
                     */
                    void SetVersion(const std::string& _version);

                    /**
                     * 判断参数 Version 是否已赋值
                     * @return Version 是否已赋值
                     * 
                     */
                    bool VersionHasBeenSet() const;

                    /**
                     * 获取模型卡型，历史基线为空时按空值参与匹配，不与非空值合并
                     * @return GPUType 模型卡型，历史基线为空时按空值参与匹配，不与非空值合并
                     * 
                     */
                    std::string GetGPUType() const;

                    /**
                     * 设置模型卡型，历史基线为空时按空值参与匹配，不与非空值合并
                     * @param _gPUType 模型卡型，历史基线为空时按空值参与匹配，不与非空值合并
                     * 
                     */
                    void SetGPUType(const std::string& _gPUType);

                    /**
                     * 判断参数 GPUType 是否已赋值
                     * @return GPUType 是否已赋值
                     * 
                     */
                    bool GPUTypeHasBeenSet() const;

                private:

                    /**
                     * 供应商名称，取基线中保存的快照，不读取配置管理中的模型当前值
                     */
                    std::string m_supplierName;
                    bool m_supplierNameHasBeenSet;

                    /**
                     * 模型名称
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * 模型版本，历史基线为空时按空值参与匹配，不与非空值合并
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                    /**
                     * 模型卡型，历史基线为空时按空值参与匹配，不与非空值合并
                     */
                    std::string m_gPUType;
                    bool m_gPUTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_COMPARISONMODELIDENTITY_H_
