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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CREATEAGENTMEMORYIMPORTRESPONSE_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CREATEAGENTMEMORYIMPORTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * CreateAgentMemoryImport返回参数结构体
                */
                class CreateAgentMemoryImportResponse : public AbstractModel
                {
                public:
                    CreateAgentMemoryImportResponse();
                    ~CreateAgentMemoryImportResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>导入 ID</p>
                     * @return ImportId <p>导入 ID</p>
                     * 
                     */
                    std::string GetImportId() const;

                    /**
                     * 判断参数 ImportId 是否已赋值
                     * @return ImportId 是否已赋值
                     * 
                     */
                    bool ImportIdHasBeenSet() const;

                    /**
                     * 获取<p>回显</p>
                     * @return Scope <p>回显</p>
                     * 
                     */
                    std::string GetScope() const;

                    /**
                     * 判断参数 Scope 是否已赋值
                     * @return Scope 是否已赋值
                     * 
                     */
                    bool ScopeHasBeenSet() const;

                    /**
                     * 获取<p>受理状态：全部段已提交为 RUNNING；只提交了一部分为 PARTIAL_FAILED；一段都没提交上为 FAILED</p>
                     * @return Status <p>受理状态：全部段已提交为 RUNNING；只提交了一部分为 PARTIAL_FAILED；一段都没提交上为 FAILED</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>切分后的总段数</p>
                     * @return SegmentCount <p>切分后的总段数</p>
                     * 
                     */
                    int64_t GetSegmentCount() const;

                    /**
                     * 判断参数 SegmentCount 是否已赋值
                     * @return SegmentCount 是否已赋值
                     * 
                     */
                    bool SegmentCountHasBeenSet() const;

                    /**
                     * 获取<p>已提交给平台的段数</p>
                     * @return SubmittedCount <p>已提交给平台的段数</p>
                     * 
                     */
                    int64_t GetSubmittedCount() const;

                    /**
                     * 判断参数 SubmittedCount 是否已赋值
                     * @return SubmittedCount 是否已赋值
                     * 
                     */
                    bool SubmittedCountHasBeenSet() const;

                    /**
                     * 获取<p>创建时间（RFC3339，UTC）</p>
                     * @return CreatedTime <p>创建时间（RFC3339，UTC）</p>
                     * 
                     */
                    std::string GetCreatedTime() const;

                    /**
                     * 判断参数 CreatedTime 是否已赋值
                     * @return CreatedTime 是否已赋值
                     * 
                     */
                    bool CreatedTimeHasBeenSet() const;

                private:

                    /**
                     * <p>导入 ID</p>
                     */
                    std::string m_importId;
                    bool m_importIdHasBeenSet;

                    /**
                     * <p>回显</p>
                     */
                    std::string m_scope;
                    bool m_scopeHasBeenSet;

                    /**
                     * <p>受理状态：全部段已提交为 RUNNING；只提交了一部分为 PARTIAL_FAILED；一段都没提交上为 FAILED</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>切分后的总段数</p>
                     */
                    int64_t m_segmentCount;
                    bool m_segmentCountHasBeenSet;

                    /**
                     * <p>已提交给平台的段数</p>
                     */
                    int64_t m_submittedCount;
                    bool m_submittedCountHasBeenSet;

                    /**
                     * <p>创建时间（RFC3339，UTC）</p>
                     */
                    std::string m_createdTime;
                    bool m_createdTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CREATEAGENTMEMORYIMPORTRESPONSE_H_
