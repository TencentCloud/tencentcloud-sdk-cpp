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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_PIPELINEITEMRESULT_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_PIPELINEITEMRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/PreProcessDetail.h>
#include <tencentcloud/tione/v20211111/model/JudgeModelDetail.h>
#include <tencentcloud/tione/v20211111/model/PostProcessDetail.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 针对当前评测集、当前评测指标的某一条数据的每个阶段处理过程
                */
                class PipelineItemResult : public AbstractModel
                {
                public:
                    PipelineItemResult();
                    ~PipelineItemResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Type 步骤类型
- PREPROCESS： 前处理
- JUDGE_MODEL：裁判模型打分
- POSTPROCESS：后处理
                     * @return Type Type 步骤类型
- PREPROCESS： 前处理
- JUDGE_MODEL：裁判模型打分
- POSTPROCESS：后处理
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置Type 步骤类型
- PREPROCESS： 前处理
- JUDGE_MODEL：裁判模型打分
- POSTPROCESS：后处理
                     * @param _type Type 步骤类型
- PREPROCESS： 前处理
- JUDGE_MODEL：裁判模型打分
- POSTPROCESS：后处理
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取前处理详情
                     * @return PreProcessDetail 前处理详情
                     * 
                     */
                    PreProcessDetail GetPreProcessDetail() const;

                    /**
                     * 设置前处理详情
                     * @param _preProcessDetail 前处理详情
                     * 
                     */
                    void SetPreProcessDetail(const PreProcessDetail& _preProcessDetail);

                    /**
                     * 判断参数 PreProcessDetail 是否已赋值
                     * @return PreProcessDetail 是否已赋值
                     * 
                     */
                    bool PreProcessDetailHasBeenSet() const;

                    /**
                     * 获取裁判模型打分详情
                     * @return JudgeModelDetail 裁判模型打分详情
                     * 
                     */
                    JudgeModelDetail GetJudgeModelDetail() const;

                    /**
                     * 设置裁判模型打分详情
                     * @param _judgeModelDetail 裁判模型打分详情
                     * 
                     */
                    void SetJudgeModelDetail(const JudgeModelDetail& _judgeModelDetail);

                    /**
                     * 判断参数 JudgeModelDetail 是否已赋值
                     * @return JudgeModelDetail 是否已赋值
                     * 
                     */
                    bool JudgeModelDetailHasBeenSet() const;

                    /**
                     * 获取后处理详情
                     * @return PostProcessDetail 后处理详情
                     * 
                     */
                    PostProcessDetail GetPostProcessDetail() const;

                    /**
                     * 设置后处理详情
                     * @param _postProcessDetail 后处理详情
                     * 
                     */
                    void SetPostProcessDetail(const PostProcessDetail& _postProcessDetail);

                    /**
                     * 判断参数 PostProcessDetail 是否已赋值
                     * @return PostProcessDetail 是否已赋值
                     * 
                     */
                    bool PostProcessDetailHasBeenSet() const;

                    /**
                     * 获取该结果是否是平台默认添加的步骤而产生的
                     * @return IsDefault 该结果是否是平台默认添加的步骤而产生的
                     * 
                     */
                    bool GetIsDefault() const;

                    /**
                     * 设置该结果是否是平台默认添加的步骤而产生的
                     * @param _isDefault 该结果是否是平台默认添加的步骤而产生的
                     * 
                     */
                    void SetIsDefault(const bool& _isDefault);

                    /**
                     * 判断参数 IsDefault 是否已赋值
                     * @return IsDefault 是否已赋值
                     * 
                     */
                    bool IsDefaultHasBeenSet() const;

                private:

                    /**
                     * Type 步骤类型
- PREPROCESS： 前处理
- JUDGE_MODEL：裁判模型打分
- POSTPROCESS：后处理
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * 前处理详情
                     */
                    PreProcessDetail m_preProcessDetail;
                    bool m_preProcessDetailHasBeenSet;

                    /**
                     * 裁判模型打分详情
                     */
                    JudgeModelDetail m_judgeModelDetail;
                    bool m_judgeModelDetailHasBeenSet;

                    /**
                     * 后处理详情
                     */
                    PostProcessDetail m_postProcessDetail;
                    bool m_postProcessDetailHasBeenSet;

                    /**
                     * 该结果是否是平台默认添加的步骤而产生的
                     */
                    bool m_isDefault;
                    bool m_isDefaultHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_PIPELINEITEMRESULT_H_
