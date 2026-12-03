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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALMODELINFO_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALMODELINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/UserBriefInfo.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 待评测模型服务的模型配置（名称、版本、卡型）
                */
                class EvalModelInfo : public AbstractModel
                {
                public:
                    EvalModelInfo();
                    ~EvalModelInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取模型名称
                     * @return Name 模型名称
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置模型名称
                     * @param _name 模型名称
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
                     * 获取模型版本
                     * @return Version 模型版本
                     * 
                     */
                    std::string GetVersion() const;

                    /**
                     * 设置模型版本
                     * @param _version 模型版本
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
                     * 获取模型部署使用的卡型
                     * @return GPUType 模型部署使用的卡型
                     * 
                     */
                    std::string GetGPUType() const;

                    /**
                     * 设置模型部署使用的卡型
                     * @param _gPUType 模型部署使用的卡型
                     * 
                     */
                    void SetGPUType(const std::string& _gPUType);

                    /**
                     * 判断参数 GPUType 是否已赋值
                     * @return GPUType 是否已赋值
                     * 
                     */
                    bool GPUTypeHasBeenSet() const;

                    /**
                     * 获取模型描述
                     * @return Description 模型描述
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置模型描述
                     * @param _description 模型描述
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取创建响应和查询响应返回；单独修改模型时必填
                     * @return ModelInfoId 创建响应和查询响应返回；单独修改模型时必填
                     * 
                     */
                    std::string GetModelInfoId() const;

                    /**
                     * 设置创建响应和查询响应返回；单独修改模型时必填
                     * @param _modelInfoId 创建响应和查询响应返回；单独修改模型时必填
                     * 
                     */
                    void SetModelInfoId(const std::string& _modelInfoId);

                    /**
                     * 判断参数 ModelInfoId 是否已赋值
                     * @return ModelInfoId 是否已赋值
                     * 
                     */
                    bool ModelInfoIdHasBeenSet() const;

                    /**
                     * 获取查询响应返回；单独修改模型时用于校验所属供应商
                     * @return SupplierId 查询响应返回；单独修改模型时用于校验所属供应商
                     * 
                     */
                    std::string GetSupplierId() const;

                    /**
                     * 设置查询响应返回；单独修改模型时用于校验所属供应商
                     * @param _supplierId 查询响应返回；单独修改模型时用于校验所属供应商
                     * 
                     */
                    void SetSupplierId(const std::string& _supplierId);

                    /**
                     * 判断参数 SupplierId 是否已赋值
                     * @return SupplierId 是否已赋值
                     * 
                     */
                    bool SupplierIdHasBeenSet() const;

                    /**
                     * 获取创建者
                     * @return Creator 创建者
                     * 
                     */
                    UserBriefInfo GetCreator() const;

                    /**
                     * 设置创建者
                     * @param _creator 创建者
                     * 
                     */
                    void SetCreator(const UserBriefInfo& _creator);

                    /**
                     * 判断参数 Creator 是否已赋值
                     * @return Creator 是否已赋值
                     * 
                     */
                    bool CreatorHasBeenSet() const;

                    /**
                     * 获取更新时间
                     * @return UpdateTime 更新时间
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置更新时间
                     * @param _updateTime 更新时间
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取创建时间
                     * @return CreateTime 创建时间
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置创建时间
                     * @param _createTime 创建时间
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                private:

                    /**
                     * 模型名称
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 模型版本
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                    /**
                     * 模型部署使用的卡型
                     */
                    std::string m_gPUType;
                    bool m_gPUTypeHasBeenSet;

                    /**
                     * 模型描述
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * 创建响应和查询响应返回；单独修改模型时必填
                     */
                    std::string m_modelInfoId;
                    bool m_modelInfoIdHasBeenSet;

                    /**
                     * 查询响应返回；单独修改模型时用于校验所属供应商
                     */
                    std::string m_supplierId;
                    bool m_supplierIdHasBeenSet;

                    /**
                     * 创建者
                     */
                    UserBriefInfo m_creator;
                    bool m_creatorHasBeenSet;

                    /**
                     * 更新时间
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * 创建时间
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALMODELINFO_H_
