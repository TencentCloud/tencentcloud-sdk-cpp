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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MODIFYAGENTMEMORYEVOLUTIONCHANGERESPONSE_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MODIFYAGENTMEMORYEVOLUTIONCHANGERESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolutionChange.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * ModifyAgentMemoryEvolutionChange返回参数结构体
                */
                class ModifyAgentMemoryEvolutionChangeResponse : public AbstractModel
                {
                public:
                    ModifyAgentMemoryEvolutionChangeResponse();
                    ~ModifyAgentMemoryEvolutionChangeResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取修正后的该条变更
                     * @return Change 修正后的该条变更
                     * 
                     */
                    MemoryEvolutionChange GetChange() const;

                    /**
                     * 判断参数 Change 是否已赋值
                     * @return Change 是否已赋值
                     * 
                     */
                    bool ChangeHasBeenSet() const;

                    /**
                     * 获取修正后这一轮仍未确认的冲突组数
                     * @return UnconfirmedConflictGroupCount 修正后这一轮仍未确认的冲突组数
                     * 
                     */
                    int64_t GetUnconfirmedConflictGroupCount() const;

                    /**
                     * 判断参数 UnconfirmedConflictGroupCount 是否已赋值
                     * @return UnconfirmedConflictGroupCount 是否已赋值
                     * 
                     */
                    bool UnconfirmedConflictGroupCountHasBeenSet() const;

                    /**
                     * 获取修正后这一轮被单条驳回的变更数
                     * @return RejectedChangeCount 修正后这一轮被单条驳回的变更数
                     * 
                     */
                    int64_t GetRejectedChangeCount() const;

                    /**
                     * 判断参数 RejectedChangeCount 是否已赋值
                     * @return RejectedChangeCount 是否已赋值
                     * 
                     */
                    bool RejectedChangeCountHasBeenSet() const;

                private:

                    /**
                     * 修正后的该条变更
                     */
                    MemoryEvolutionChange m_change;
                    bool m_changeHasBeenSet;

                    /**
                     * 修正后这一轮仍未确认的冲突组数
                     */
                    int64_t m_unconfirmedConflictGroupCount;
                    bool m_unconfirmedConflictGroupCountHasBeenSet;

                    /**
                     * 修正后这一轮被单条驳回的变更数
                     */
                    int64_t m_rejectedChangeCount;
                    bool m_rejectedChangeCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_MODIFYAGENTMEMORYEVOLUTIONCHANGERESPONSE_H_
