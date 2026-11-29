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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETEANALYSISSPACERSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETEANALYSISSPACERSP_H_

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
                * 删除分析空间响应
                */
                class DeleteAnalysisSpaceRsp : public AbstractModel
                {
                public:
                    DeleteAnalysisSpaceRsp();
                    ~DeleteAnalysisSpaceRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取已删除的分析空间唯一标识，与请求中的 AnalysisSpaceId 一致。
                     * @return AnalysisSpaceId 已删除的分析空间唯一标识，与请求中的 AnalysisSpaceId 一致。
                     * 
                     */
                    std::string GetAnalysisSpaceId() const;

                    /**
                     * 设置已删除的分析空间唯一标识，与请求中的 AnalysisSpaceId 一致。
                     * @param _analysisSpaceId 已删除的分析空间唯一标识，与请求中的 AnalysisSpaceId 一致。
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
                     * 获取是否删除成功
                     * @return Status 是否删除成功
                     * 
                     */
                    bool GetStatus() const;

                    /**
                     * 设置是否删除成功
                     * @param _status 是否删除成功
                     * 
                     */
                    void SetStatus(const bool& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                private:

                    /**
                     * 已删除的分析空间唯一标识，与请求中的 AnalysisSpaceId 一致。
                     */
                    std::string m_analysisSpaceId;
                    bool m_analysisSpaceIdHasBeenSet;

                    /**
                     * 是否删除成功
                     */
                    bool m_status;
                    bool m_statusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETEANALYSISSPACERSP_H_
