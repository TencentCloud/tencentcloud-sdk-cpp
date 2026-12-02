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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_YAMLOPRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_YAMLOPRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/YamlSummary.h>
#include <tencentcloud/databuddy/v20260715/model/YamlDetail.h>
#include <tencentcloud/databuddy/v20260715/model/SemanticSkippedOfflineItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * YAML操作响应
                */
                class YamlOpRsp : public AbstractModel
                {
                public:
                    YamlOpRsp();
                    ~YamlOpRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>成功</p>
                     * @return Success <p>成功</p>
                     * 
                     */
                    bool GetSuccess() const;

                    /**
                     * 设置<p>成功</p>
                     * @param _success <p>成功</p>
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
                     * 获取<p>消息</p>
                     * @return Message <p>消息</p>
                     * 
                     */
                    std::string GetMessage() const;

                    /**
                     * 设置<p>消息</p>
                     * @param _message <p>消息</p>
                     * 
                     */
                    void SetMessage(const std::string& _message);

                    /**
                     * 判断参数 Message 是否已赋值
                     * @return Message 是否已赋值
                     * 
                     */
                    bool MessageHasBeenSet() const;

                    /**
                     * 获取<p>汇总</p>
                     * @return Summary <p>汇总</p>
                     * 
                     */
                    YamlSummary GetSummary() const;

                    /**
                     * 设置<p>汇总</p>
                     * @param _summary <p>汇总</p>
                     * 
                     */
                    void SetSummary(const YamlSummary& _summary);

                    /**
                     * 判断参数 Summary 是否已赋值
                     * @return Summary 是否已赋值
                     * 
                     */
                    bool SummaryHasBeenSet() const;

                    /**
                     * 获取<p>模型</p>
                     * @return Model <p>模型</p>
                     * 
                     */
                    YamlDetail GetModel() const;

                    /**
                     * 设置<p>模型</p>
                     * @param _model <p>模型</p>
                     * 
                     */
                    void SetModel(const YamlDetail& _model);

                    /**
                     * 判断参数 Model 是否已赋值
                     * @return Model 是否已赋值
                     * 
                     */
                    bool ModelHasBeenSet() const;

                    /**
                     * 获取<p>维度</p>
                     * @return Dimensions <p>维度</p>
                     * 
                     */
                    std::vector<YamlDetail> GetDimensions() const;

                    /**
                     * 设置<p>维度</p>
                     * @param _dimensions <p>维度</p>
                     * 
                     */
                    void SetDimensions(const std::vector<YamlDetail>& _dimensions);

                    /**
                     * 判断参数 Dimensions 是否已赋值
                     * @return Dimensions 是否已赋值
                     * 
                     */
                    bool DimensionsHasBeenSet() const;

                    /**
                     * 获取<p>指标</p>
                     * @return Metrics <p>指标</p>
                     * 
                     */
                    std::vector<YamlDetail> GetMetrics() const;

                    /**
                     * 设置<p>指标</p>
                     * @param _metrics <p>指标</p>
                     * 
                     */
                    void SetMetrics(const std::vector<YamlDetail>& _metrics);

                    /**
                     * 判断参数 Metrics 是否已赋值
                     * @return Metrics 是否已赋值
                     * 
                     */
                    bool MetricsHasBeenSet() const;

                    /**
                     * 获取<p>模型操作结果列表（YAML 用 models 数组写法时回填；YAML 用 model 单数写法时该字段为空，请读 Model）。model 与 models 在同一 YAML 内互斥；多 models 允许同时携带 metrics（通过 model_ref 归属）/ dimensions（与 model 解耦）</p>
                     * @return Models <p>模型操作结果列表（YAML 用 models 数组写法时回填；YAML 用 model 单数写法时该字段为空，请读 Model）。model 与 models 在同一 YAML 内互斥；多 models 允许同时携带 metrics（通过 model_ref 归属）/ dimensions（与 model 解耦）</p>
                     * 
                     */
                    std::vector<YamlDetail> GetModels() const;

                    /**
                     * 设置<p>模型操作结果列表（YAML 用 models 数组写法时回填；YAML 用 model 单数写法时该字段为空，请读 Model）。model 与 models 在同一 YAML 内互斥；多 models 允许同时携带 metrics（通过 model_ref 归属）/ dimensions（与 model 解耦）</p>
                     * @param _models <p>模型操作结果列表（YAML 用 models 数组写法时回填；YAML 用 model 单数写法时该字段为空，请读 Model）。model 与 models 在同一 YAML 内互斥；多 models 允许同时携带 metrics（通过 model_ref 归属）/ dimensions（与 model 解耦）</p>
                     * 
                     */
                    void SetModels(const std::vector<YamlDetail>& _models);

                    /**
                     * 判断参数 Models 是否已赋值
                     * @return Models 是否已赋值
                     * 
                     */
                    bool ModelsHasBeenSet() const;

                    /**
                     * 获取<p>实体操作结果列表（YAML 用 entities 数组写法时回填；YAML 用 entity 单数写法时该字段为空）。entity 与 entities 在同一 YAML 内互斥，不会同时出现</p>
                     * @return Entities <p>实体操作结果列表（YAML 用 entities 数组写法时回填；YAML 用 entity 单数写法时该字段为空）。entity 与 entities 在同一 YAML 内互斥，不会同时出现</p>
                     * 
                     */
                    std::vector<YamlDetail> GetEntities() const;

                    /**
                     * 设置<p>实体操作结果列表（YAML 用 entities 数组写法时回填；YAML 用 entity 单数写法时该字段为空）。entity 与 entities 在同一 YAML 内互斥，不会同时出现</p>
                     * @param _entities <p>实体操作结果列表（YAML 用 entities 数组写法时回填；YAML 用 entity 单数写法时该字段为空）。entity 与 entities 在同一 YAML 内互斥，不会同时出现</p>
                     * 
                     */
                    void SetEntities(const std::vector<YamlDetail>& _entities);

                    /**
                     * 判断参数 Entities 是否已赋值
                     * @return Entities 是否已赋值
                     * 
                     */
                    bool EntitiesHasBeenSet() const;

                    /**
                     * 获取<p>异步任务ID(Async=true时返回,同步为0)</p>
                     * @return TaskId <p>异步任务ID(Async=true时返回,同步为0)</p>
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置<p>异步任务ID(Async=true时返回,同步为0)</p>
                     * @param _taskId <p>异步任务ID(Async=true时返回,同步为0)</p>
                     * 
                     */
                    void SetTaskId(const std::string& _taskId);

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                    /**
                     * 获取<p>任务状态 PENDING/RUNNING/SUCCESS/FAILED</p>
                     * @return TaskStatus <p>任务状态 PENDING/RUNNING/SUCCESS/FAILED</p>
                     * 
                     */
                    std::string GetTaskStatus() const;

                    /**
                     * 设置<p>任务状态 PENDING/RUNNING/SUCCESS/FAILED</p>
                     * @param _taskStatus <p>任务状态 PENDING/RUNNING/SUCCESS/FAILED</p>
                     * 
                     */
                    void SetTaskStatus(const std::string& _taskStatus);

                    /**
                     * 判断参数 TaskStatus 是否已赋值
                     * @return TaskStatus 是否已赋值
                     * 
                     */
                    bool TaskStatusHasBeenSet() const;

                    /**
                     * 获取<p>错误摘要(仅FAILED时非空)</p>
                     * @return ErrorMessage <p>错误摘要(仅FAILED时非空)</p>
                     * 
                     */
                    std::string GetErrorMessage() const;

                    /**
                     * 设置<p>错误摘要(仅FAILED时非空)</p>
                     * @param _errorMessage <p>错误摘要(仅FAILED时非空)</p>
                     * 
                     */
                    void SetErrorMessage(const std::string& _errorMessage);

                    /**
                     * 判断参数 ErrorMessage 是否已赋值
                     * @return ErrorMessage 是否已赋值
                     * 
                     */
                    bool ErrorMessageHasBeenSet() const;

                    /**
                     * 获取<p>Force级联下线时因无权限等原因被跳过下线的对象明细（design §3.6）。整体仍Success，这些对象未下线并在此逐项列出（含可读Reason）。同步/预算内异步等价响应均回填此字段。</p>
                     * @return SkippedOfflineItems <p>Force级联下线时因无权限等原因被跳过下线的对象明细（design §3.6）。整体仍Success，这些对象未下线并在此逐项列出（含可读Reason）。同步/预算内异步等价响应均回填此字段。</p>
                     * 
                     */
                    std::vector<SemanticSkippedOfflineItem> GetSkippedOfflineItems() const;

                    /**
                     * 设置<p>Force级联下线时因无权限等原因被跳过下线的对象明细（design §3.6）。整体仍Success，这些对象未下线并在此逐项列出（含可读Reason）。同步/预算内异步等价响应均回填此字段。</p>
                     * @param _skippedOfflineItems <p>Force级联下线时因无权限等原因被跳过下线的对象明细（design §3.6）。整体仍Success，这些对象未下线并在此逐项列出（含可读Reason）。同步/预算内异步等价响应均回填此字段。</p>
                     * 
                     */
                    void SetSkippedOfflineItems(const std::vector<SemanticSkippedOfflineItem>& _skippedOfflineItems);

                    /**
                     * 判断参数 SkippedOfflineItems 是否已赋值
                     * @return SkippedOfflineItems 是否已赋值
                     * 
                     */
                    bool SkippedOfflineItemsHasBeenSet() const;

                private:

                    /**
                     * <p>成功</p>
                     */
                    bool m_success;
                    bool m_successHasBeenSet;

                    /**
                     * <p>消息</p>
                     */
                    std::string m_message;
                    bool m_messageHasBeenSet;

                    /**
                     * <p>汇总</p>
                     */
                    YamlSummary m_summary;
                    bool m_summaryHasBeenSet;

                    /**
                     * <p>模型</p>
                     */
                    YamlDetail m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * <p>维度</p>
                     */
                    std::vector<YamlDetail> m_dimensions;
                    bool m_dimensionsHasBeenSet;

                    /**
                     * <p>指标</p>
                     */
                    std::vector<YamlDetail> m_metrics;
                    bool m_metricsHasBeenSet;

                    /**
                     * <p>模型操作结果列表（YAML 用 models 数组写法时回填；YAML 用 model 单数写法时该字段为空，请读 Model）。model 与 models 在同一 YAML 内互斥；多 models 允许同时携带 metrics（通过 model_ref 归属）/ dimensions（与 model 解耦）</p>
                     */
                    std::vector<YamlDetail> m_models;
                    bool m_modelsHasBeenSet;

                    /**
                     * <p>实体操作结果列表（YAML 用 entities 数组写法时回填；YAML 用 entity 单数写法时该字段为空）。entity 与 entities 在同一 YAML 内互斥，不会同时出现</p>
                     */
                    std::vector<YamlDetail> m_entities;
                    bool m_entitiesHasBeenSet;

                    /**
                     * <p>异步任务ID(Async=true时返回,同步为0)</p>
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * <p>任务状态 PENDING/RUNNING/SUCCESS/FAILED</p>
                     */
                    std::string m_taskStatus;
                    bool m_taskStatusHasBeenSet;

                    /**
                     * <p>错误摘要(仅FAILED时非空)</p>
                     */
                    std::string m_errorMessage;
                    bool m_errorMessageHasBeenSet;

                    /**
                     * <p>Force级联下线时因无权限等原因被跳过下线的对象明细（design §3.6）。整体仍Success，这些对象未下线并在此逐项列出（含可读Reason）。同步/预算内异步等价响应均回填此字段。</p>
                     */
                    std::vector<SemanticSkippedOfflineItem> m_skippedOfflineItems;
                    bool m_skippedOfflineItemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_YAMLOPRSP_H_
