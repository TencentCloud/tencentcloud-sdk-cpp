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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATEANALYSISSPACERSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATEANALYSISSPACERSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 创建分析空间响应（仅返回 Key，详情请调 GetAnalysisSpace）
                */
                class CreateAnalysisSpaceRsp : public AbstractModel
                {
                public:
                    CreateAnalysisSpaceRsp();
                    ~CreateAnalysisSpaceRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取新建分析空间唯一标识。请保存该值，用于后续 GetAnalysisSpace、UpdateAnalysisSpace、DeleteAnalysisSpace 及资源绑定相关接口。
                     * @return AnalysisSpaceId 新建分析空间唯一标识。请保存该值，用于后续 GetAnalysisSpace、UpdateAnalysisSpace、DeleteAnalysisSpace 及资源绑定相关接口。
                     * 
                     */
                    std::string GetAnalysisSpaceId() const;

                    /**
                     * 设置新建分析空间唯一标识。请保存该值，用于后续 GetAnalysisSpace、UpdateAnalysisSpace、DeleteAnalysisSpace 及资源绑定相关接口。
                     * @param _analysisSpaceId 新建分析空间唯一标识。请保存该值，用于后续 GetAnalysisSpace、UpdateAnalysisSpace、DeleteAnalysisSpace 及资源绑定相关接口。
                     * 
                     */
                    void SetAnalysisSpaceId(const std::string& _analysisSpaceId);

                    /**
                     * 判断参数 AnalysisSpaceId 是否已赋值
                     * @return AnalysisSpaceId 是否已赋值
                     * 
                     */
                    bool AnalysisSpaceIdHasBeenSet() const;

                    /**
                     * 获取<p>数据资产准备状态：同步执行时为 READY，后台准备时为 PREPARING</p>
                     * @return PrepareStatus <p>数据资产准备状态：同步执行时为 READY，后台准备时为 PREPARING</p>
                     * 
                     */
                    std::string GetPrepareStatus() const;

                    /**
                     * 设置<p>数据资产准备状态：同步执行时为 READY，后台准备时为 PREPARING</p>
                     * @param _prepareStatus <p>数据资产准备状态：同步执行时为 READY，后台准备时为 PREPARING</p>
                     * 
                     */
                    void SetPrepareStatus(const std::string& _prepareStatus);

                    /**
                     * 判断参数 PrepareStatus 是否已赋值
                     * @return PrepareStatus 是否已赋值
                     * 
                     */
                    bool PrepareStatusHasBeenSet() const;

                private:

                    /**
                     * 新建分析空间唯一标识。请保存该值，用于后续 GetAnalysisSpace、UpdateAnalysisSpace、DeleteAnalysisSpace 及资源绑定相关接口。
                     */
                    std::string m_analysisSpaceId;
                    bool m_analysisSpaceIdHasBeenSet;

                    /**
                     * <p>数据资产准备状态：同步执行时为 READY，后台准备时为 PREPARING</p>
                     */
                    std::string m_prepareStatus;
                    bool m_prepareStatusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATEANALYSISSPACERSP_H_
