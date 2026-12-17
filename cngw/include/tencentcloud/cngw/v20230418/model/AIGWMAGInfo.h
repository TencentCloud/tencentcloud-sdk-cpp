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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMAGINFO_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMAGINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWAllowedModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 模型访问组信息
                */
                class AIGWMAGInfo : public AbstractModel
                {
                public:
                    AIGWMAGInfo();
                    ~AIGWMAGInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>MAG ID</p>
                     * @return MagId <p>MAG ID</p>
                     * 
                     */
                    std::string GetMagId() const;

                    /**
                     * 设置<p>MAG ID</p>
                     * @param _magId <p>MAG ID</p>
                     * 
                     */
                    void SetMagId(const std::string& _magId);

                    /**
                     * 判断参数 MagId 是否已赋值
                     * @return MagId 是否已赋值
                     * 
                     */
                    bool MagIdHasBeenSet() const;

                    /**
                     * 获取<p>MAG名字</p>
                     * @return Name <p>MAG名字</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>MAG名字</p>
                     * @param _name <p>MAG名字</p>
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
                     * 获取<p>MAG描述</p>
                     * @return Description <p>MAG描述</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>MAG描述</p>
                     * @param _description <p>MAG描述</p>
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
                     * 获取<p>模型列表</p>
                     * @return ModelNames <p>模型列表</p>
                     * 
                     */
                    std::vector<std::string> GetModelNames() const;

                    /**
                     * 设置<p>模型列表</p>
                     * @param _modelNames <p>模型列表</p>
                     * 
                     */
                    void SetModelNames(const std::vector<std::string>& _modelNames);

                    /**
                     * 判断参数 ModelNames 是否已赋值
                     * @return ModelNames 是否已赋值
                     * 
                     */
                    bool ModelNamesHasBeenSet() const;

                    /**
                     * 获取<p>包含的模型数量</p>
                     * @return ModelCount <p>包含的模型数量</p>
                     * 
                     */
                    uint64_t GetModelCount() const;

                    /**
                     * 设置<p>包含的模型数量</p>
                     * @param _modelCount <p>包含的模型数量</p>
                     * 
                     */
                    void SetModelCount(const uint64_t& _modelCount);

                    /**
                     * 判断参数 ModelCount 是否已赋值
                     * @return ModelCount 是否已赋值
                     * 
                     */
                    bool ModelCountHasBeenSet() const;

                    /**
                     * 获取<p>被引用的授权记录数</p>
                     * @return ReferencedByCount <p>被引用的授权记录数</p>
                     * 
                     */
                    uint64_t GetReferencedByCount() const;

                    /**
                     * 设置<p>被引用的授权记录数</p>
                     * @param _referencedByCount <p>被引用的授权记录数</p>
                     * 
                     */
                    void SetReferencedByCount(const uint64_t& _referencedByCount);

                    /**
                     * 判断参数 ReferencedByCount 是否已赋值
                     * @return ReferencedByCount 是否已赋值
                     * 
                     */
                    bool ReferencedByCountHasBeenSet() const;

                    /**
                     * 获取<p>创建时间</p>
                     * @return CreatedAt <p>创建时间</p>
                     * 
                     */
                    std::string GetCreatedAt() const;

                    /**
                     * 设置<p>创建时间</p>
                     * @param _createdAt <p>创建时间</p>
                     * 
                     */
                    void SetCreatedAt(const std::string& _createdAt);

                    /**
                     * 判断参数 CreatedAt 是否已赋值
                     * @return CreatedAt 是否已赋值
                     * 
                     */
                    bool CreatedAtHasBeenSet() const;

                    /**
                     * 获取<p>修改时间</p>
                     * @return UpdatedAt <p>修改时间</p>
                     * 
                     */
                    std::string GetUpdatedAt() const;

                    /**
                     * 设置<p>修改时间</p>
                     * @param _updatedAt <p>修改时间</p>
                     * 
                     */
                    void SetUpdatedAt(const std::string& _updatedAt);

                    /**
                     * 判断参数 UpdatedAt 是否已赋值
                     * @return UpdatedAt 是否已赋值
                     * 
                     */
                    bool UpdatedAtHasBeenSet() const;

                    /**
                     * 获取<p>模型 + 供应商明细</p>
                     * @return AllowedModels <p>模型 + 供应商明细</p>
                     * 
                     */
                    std::vector<AIGWAllowedModel> GetAllowedModels() const;

                    /**
                     * 设置<p>模型 + 供应商明细</p>
                     * @param _allowedModels <p>模型 + 供应商明细</p>
                     * 
                     */
                    void SetAllowedModels(const std::vector<AIGWAllowedModel>& _allowedModels);

                    /**
                     * 判断参数 AllowedModels 是否已赋值
                     * @return AllowedModels 是否已赋值
                     * 
                     */
                    bool AllowedModelsHasBeenSet() const;

                private:

                    /**
                     * <p>MAG ID</p>
                     */
                    std::string m_magId;
                    bool m_magIdHasBeenSet;

                    /**
                     * <p>MAG名字</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>MAG描述</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>模型列表</p>
                     */
                    std::vector<std::string> m_modelNames;
                    bool m_modelNamesHasBeenSet;

                    /**
                     * <p>包含的模型数量</p>
                     */
                    uint64_t m_modelCount;
                    bool m_modelCountHasBeenSet;

                    /**
                     * <p>被引用的授权记录数</p>
                     */
                    uint64_t m_referencedByCount;
                    bool m_referencedByCountHasBeenSet;

                    /**
                     * <p>创建时间</p>
                     */
                    std::string m_createdAt;
                    bool m_createdAtHasBeenSet;

                    /**
                     * <p>修改时间</p>
                     */
                    std::string m_updatedAt;
                    bool m_updatedAtHasBeenSet;

                    /**
                     * <p>模型 + 供应商明细</p>
                     */
                    std::vector<AIGWAllowedModel> m_allowedModels;
                    bool m_allowedModelsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMAGINFO_H_
