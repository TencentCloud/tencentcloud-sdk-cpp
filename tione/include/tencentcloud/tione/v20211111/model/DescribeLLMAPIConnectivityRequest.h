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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBELLMAPICONNECTIVITYREQUEST_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBELLMAPICONNECTIVITYREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ThirdPartyAPIInfo.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * DescribeLLMAPIConnectivity请求参数结构体
                */
                class DescribeLLMAPIConnectivityRequest : public AbstractModel
                {
                public:
                    DescribeLLMAPIConnectivityRequest();
                    ~DescribeLLMAPIConnectivityRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * @return TiProjectId <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * 
                     */
                    std::string GetTiProjectId() const;

                    /**
                     * 设置<p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * @param _tiProjectId <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     * 
                     */
                    void SetTiProjectId(const std::string& _tiProjectId);

                    /**
                     * 判断参数 TiProjectId 是否已赋值
                     * @return TiProjectId 是否已赋值
                     * 
                     */
                    bool TiProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>评测第三方url及鉴权信息</p>
                     * @return ThirdPartyAPIInfo <p>评测第三方url及鉴权信息</p>
                     * 
                     */
                    ThirdPartyAPIInfo GetThirdPartyAPIInfo() const;

                    /**
                     * 设置<p>评测第三方url及鉴权信息</p>
                     * @param _thirdPartyAPIInfo <p>评测第三方url及鉴权信息</p>
                     * 
                     */
                    void SetThirdPartyAPIInfo(const ThirdPartyAPIInfo& _thirdPartyAPIInfo);

                    /**
                     * 判断参数 ThirdPartyAPIInfo 是否已赋值
                     * @return ThirdPartyAPIInfo 是否已赋值
                     * 
                     */
                    bool ThirdPartyAPIInfoHasBeenSet() const;

                    /**
                     * 获取<p>评测时所需推理参数</p>
                     * @return InferParam <p>评测时所需推理参数</p>
                     * 
                     */
                    std::string GetInferParam() const;

                    /**
                     * 设置<p>评测时所需推理参数</p>
                     * @param _inferParam <p>评测时所需推理参数</p>
                     * 
                     */
                    void SetInferParam(const std::string& _inferParam);

                    /**
                     * 判断参数 InferParam 是否已赋值
                     * @return InferParam 是否已赋值
                     * 
                     */
                    bool InferParamHasBeenSet() const;

                    /**
                     * 获取<p>模型名称</p>
                     * @return ModelName <p>模型名称</p>
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置<p>模型名称</p>
                     * @param _modelName <p>模型名称</p>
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
                     * 获取配置管理模式的供应商 ID；与 ModelInfoId 同时填写，后端读取保存的鉴权信息
                     * @return SupplierId 配置管理模式的供应商 ID；与 ModelInfoId 同时填写，后端读取保存的鉴权信息
                     * 
                     */
                    std::string GetSupplierId() const;

                    /**
                     * 设置配置管理模式的供应商 ID；与 ModelInfoId 同时填写，后端读取保存的鉴权信息
                     * @param _supplierId 配置管理模式的供应商 ID；与 ModelInfoId 同时填写，后端读取保存的鉴权信息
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
                     * 获取配置管理模式的模型 ID；与 SupplierId 同时填写
                     * @return ModelInfoId 配置管理模式的模型 ID；与 SupplierId 同时填写
                     * 
                     */
                    std::string GetModelInfoId() const;

                    /**
                     * 设置配置管理模式的模型 ID；与 SupplierId 同时填写
                     * @param _modelInfoId 配置管理模式的模型 ID；与 SupplierId 同时填写
                     * 
                     */
                    void SetModelInfoId(const std::string& _modelInfoId);

                    /**
                     * 判断参数 ModelInfoId 是否已赋值
                     * @return ModelInfoId 是否已赋值
                     * 
                     */
                    bool ModelInfoIdHasBeenSet() const;

                private:

                    /**
                     * <p>TI工作空间ID</p><p>使用非默认空间必须填写工作空间ID，使用默认空间无需填写工作空间ID。</p>
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                    /**
                     * <p>评测第三方url及鉴权信息</p>
                     */
                    ThirdPartyAPIInfo m_thirdPartyAPIInfo;
                    bool m_thirdPartyAPIInfoHasBeenSet;

                    /**
                     * <p>评测时所需推理参数</p>
                     */
                    std::string m_inferParam;
                    bool m_inferParamHasBeenSet;

                    /**
                     * <p>模型名称</p>
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * 配置管理模式的供应商 ID；与 ModelInfoId 同时填写，后端读取保存的鉴权信息
                     */
                    std::string m_supplierId;
                    bool m_supplierIdHasBeenSet;

                    /**
                     * 配置管理模式的模型 ID；与 SupplierId 同时填写
                     */
                    std::string m_modelInfoId;
                    bool m_modelInfoIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_DESCRIBELLMAPICONNECTIVITYREQUEST_H_
