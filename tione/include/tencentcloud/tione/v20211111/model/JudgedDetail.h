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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_JUDGEDDETAIL_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_JUDGEDDETAIL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/PipelineDetailedResults.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 模型的回答与打分详情
                */
                class JudgedDetail : public AbstractModel
                {
                public:
                    JudgedDetail();
                    ~JudgedDetail() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取待评测模型的输入，JSON字符串。例如：
```json
{
      "messages":[
           {"role":"system","content":"xxx"},
           {"role":"user","content":"1+1=?"},
           {"role":"assistant","content":"2"},
           {"role":"user","content":"1+2=?"},
           {"role":"assistant","content":"3"}],
      "seed":123
}
```
                     * @return Request 待评测模型的输入，JSON字符串。例如：
```json
{
      "messages":[
           {"role":"system","content":"xxx"},
           {"role":"user","content":"1+1=?"},
           {"role":"assistant","content":"2"},
           {"role":"user","content":"1+2=?"},
           {"role":"assistant","content":"3"}],
      "seed":123
}
```
                     * 
                     */
                    std::string GetRequest() const;

                    /**
                     * 设置待评测模型的输入，JSON字符串。例如：
```json
{
      "messages":[
           {"role":"system","content":"xxx"},
           {"role":"user","content":"1+1=?"},
           {"role":"assistant","content":"2"},
           {"role":"user","content":"1+2=?"},
           {"role":"assistant","content":"3"}],
      "seed":123
}
```
                     * @param _request 待评测模型的输入，JSON字符串。例如：
```json
{
      "messages":[
           {"role":"system","content":"xxx"},
           {"role":"user","content":"1+1=?"},
           {"role":"assistant","content":"2"},
           {"role":"user","content":"1+2=?"},
           {"role":"assistant","content":"3"}],
      "seed":123
}
```
                     * 
                     */
                    void SetRequest(const std::string& _request);

                    /**
                     * 判断参数 Request 是否已赋值
                     * @return Request 是否已赋值
                     * 
                     */
                    bool RequestHasBeenSet() const;

                    /**
                     * 获取裁判模型打分详情
                     * @return PipelineDetailedResults 裁判模型打分详情
                     * 
                     */
                    PipelineDetailedResults GetPipelineDetailedResults() const;

                    /**
                     * 设置裁判模型打分详情
                     * @param _pipelineDetailedResults 裁判模型打分详情
                     * 
                     */
                    void SetPipelineDetailedResults(const PipelineDetailedResults& _pipelineDetailedResults);

                    /**
                     * 判断参数 PipelineDetailedResults 是否已赋值
                     * @return PipelineDetailedResults 是否已赋值
                     * 
                     */
                    bool PipelineDetailedResultsHasBeenSet() const;

                    /**
                     * 获取待评测模型的回答，JSON字符串列表
                     * @return Responses 待评测模型的回答，JSON字符串列表
                     * 
                     */
                    std::vector<std::string> GetResponses() const;

                    /**
                     * 设置待评测模型的回答，JSON字符串列表
                     * @param _responses 待评测模型的回答，JSON字符串列表
                     * 
                     */
                    void SetResponses(const std::vector<std::string>& _responses);

                    /**
                     * 判断参数 Responses 是否已赋值
                     * @return Responses 是否已赋值
                     * 
                     */
                    bool ResponsesHasBeenSet() const;

                private:

                    /**
                     * 待评测模型的输入，JSON字符串。例如：
```json
{
      "messages":[
           {"role":"system","content":"xxx"},
           {"role":"user","content":"1+1=?"},
           {"role":"assistant","content":"2"},
           {"role":"user","content":"1+2=?"},
           {"role":"assistant","content":"3"}],
      "seed":123
}
```
                     */
                    std::string m_request;
                    bool m_requestHasBeenSet;

                    /**
                     * 裁判模型打分详情
                     */
                    PipelineDetailedResults m_pipelineDetailedResults;
                    bool m_pipelineDetailedResultsHasBeenSet;

                    /**
                     * 待评测模型的回答，JSON字符串列表
                     */
                    std::vector<std::string> m_responses;
                    bool m_responsesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_JUDGEDDETAIL_H_
