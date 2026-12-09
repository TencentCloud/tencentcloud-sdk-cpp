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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWCREATECOMMONRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWCREATECOMMONRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWAISourceProbeInfo.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 创建资源通用结果
                */
                class CNAPIGwCreateCommonResult : public AbstractModel
                {
                public:
                    CNAPIGwCreateCommonResult();
                    ~CNAPIGwCreateCommonResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>对应的id 值</p>
                     * @return ID <p>对应的id 值</p>
                     * 
                     */
                    std::string GetID() const;

                    /**
                     * 设置<p>对应的id 值</p>
                     * @param _iD <p>对应的id 值</p>
                     * 
                     */
                    void SetID(const std::string& _iD);

                    /**
                     * 判断参数 ID 是否已赋值
                     * @return ID 是否已赋值
                     * 
                     */
                    bool IDHasBeenSet() const;

                    /**
                     * 获取<p>是否成功</p>
                     * @return Success <p>是否成功</p>
                     * 
                     */
                    bool GetSuccess() const;

                    /**
                     * 设置<p>是否成功</p>
                     * @param _success <p>是否成功</p>
                     * 
                     */
                    void SetSuccess(const bool& _success);

                    /**
                     * 判断参数 Success 是否已赋值
                     * @return Success 是否已赋值
                     * 
                     */
                    bool SuccessHasBeenSet() const;

                    /**
                     * 获取<p>数据库来源创建/修改时的连通性复测结果</p>
                     * @return Probe <p>数据库来源创建/修改时的连通性复测结果</p>
                     * 
                     */
                    AIGWAISourceProbeInfo GetProbe() const;

                    /**
                     * 设置<p>数据库来源创建/修改时的连通性复测结果</p>
                     * @param _probe <p>数据库来源创建/修改时的连通性复测结果</p>
                     * 
                     */
                    void SetProbe(const AIGWAISourceProbeInfo& _probe);

                    /**
                     * 判断参数 Probe 是否已赋值
                     * @return Probe 是否已赋值
                     * 
                     */
                    bool ProbeHasBeenSet() const;

                private:

                    /**
                     * <p>对应的id 值</p>
                     */
                    std::string m_iD;
                    bool m_iDHasBeenSet;

                    /**
                     * <p>是否成功</p>
                     */
                    bool m_success;
                    bool m_successHasBeenSet;

                    /**
                     * <p>数据库来源创建/修改时的连通性复测结果</p>
                     */
                    AIGWAISourceProbeInfo m_probe;
                    bool m_probeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWCREATECOMMONRESULT_H_
