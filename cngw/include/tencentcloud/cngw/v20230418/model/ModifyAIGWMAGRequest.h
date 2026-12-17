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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYAIGWMAGREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYAIGWMAGREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * ModifyAIGWMAG请求参数结构体
                */
                class ModifyAIGWMAGRequest : public AbstractModel
                {
                public:
                    ModifyAIGWMAGRequest();
                    ~ModifyAIGWMAGRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>网关实例id</p>
                     * @return GatewayId <p>网关实例id</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>网关实例id</p>
                     * @param _gatewayId <p>网关实例id</p>
                     * 
                     */
                    void SetGatewayId(const std::string& _gatewayId);

                    /**
                     * 判断参数 GatewayId 是否已赋值
                     * @return GatewayId 是否已赋值
                     * 
                     */
                    bool GatewayIdHasBeenSet() const;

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
                     * 获取<p>MAG名称</p>
                     * @return Name <p>MAG名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>MAG名称</p>
                     * @param _name <p>MAG名称</p>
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
                     * 获取<p>模型名称列表</p>
                     * @return ModelNames <p>模型名称列表</p>
                     * 
                     */
                    std::vector<std::string> GetModelNames() const;

                    /**
                     * 设置<p>模型名称列表</p>
                     * @param _modelNames <p>模型名称列表</p>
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
                     * 获取<p>模型和供应商明细</p>
                     * @return AllowedModels <p>模型和供应商明细</p>
                     * 
                     */
                    std::vector<AIGWAllowedModel> GetAllowedModels() const;

                    /**
                     * 设置<p>模型和供应商明细</p>
                     * @param _allowedModels <p>模型和供应商明细</p>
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
                     * <p>网关实例id</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>MAG ID</p>
                     */
                    std::string m_magId;
                    bool m_magIdHasBeenSet;

                    /**
                     * <p>MAG名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>模型名称列表</p>
                     */
                    std::vector<std::string> m_modelNames;
                    bool m_modelNamesHasBeenSet;

                    /**
                     * <p>MAG描述</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>模型和供应商明细</p>
                     */
                    std::vector<AIGWAllowedModel> m_allowedModels;
                    bool m_allowedModelsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYAIGWMAGREQUEST_H_
