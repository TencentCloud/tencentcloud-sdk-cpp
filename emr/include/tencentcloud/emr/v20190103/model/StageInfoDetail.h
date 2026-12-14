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

#ifndef TENCENTCLOUD_EMR_V20190103_MODEL_STAGEINFODETAIL_H_
#define TENCENTCLOUD_EMR_V20190103_MODEL_STAGEINFODETAIL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Emr
    {
        namespace V20190103
        {
            namespace Model
            {
                /**
                * 任务步骤详情
                */
                class StageInfoDetail : public AbstractModel
                {
                public:
                    StageInfoDetail();
                    ~StageInfoDetail() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>步骤</p>
                     * @return Stage <p>步骤</p>
                     * 
                     */
                    std::string GetStage() const;

                    /**
                     * 设置<p>步骤</p>
                     * @param _stage <p>步骤</p>
                     * 
                     */
                    void SetStage(const std::string& _stage);

                    /**
                     * 判断参数 Stage 是否已赋值
                     * @return Stage 是否已赋值
                     * 
                     */
                    bool StageHasBeenSet() const;

                    /**
                     * 获取<p>步骤名</p>
                     * @return Name <p>步骤名</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>步骤名</p>
                     * @param _name <p>步骤名</p>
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
                     * 获取<p>是否展示</p>
                     * @return IsShow <p>是否展示</p>
                     * 
                     */
                    bool GetIsShow() const;

                    /**
                     * 设置<p>是否展示</p>
                     * @param _isShow <p>是否展示</p>
                     * 
                     */
                    void SetIsShow(const bool& _isShow);

                    /**
                     * 判断参数 IsShow 是否已赋值
                     * @return IsShow 是否已赋值
                     * 
                     */
                    bool IsShowHasBeenSet() const;

                    /**
                     * 获取<p>是否子流程</p>
                     * @return IsSubFlow <p>是否子流程</p>
                     * 
                     */
                    bool GetIsSubFlow() const;

                    /**
                     * 设置<p>是否子流程</p>
                     * @param _isSubFlow <p>是否子流程</p>
                     * 
                     */
                    void SetIsSubFlow(const bool& _isSubFlow);

                    /**
                     * 判断参数 IsSubFlow 是否已赋值
                     * @return IsSubFlow 是否已赋值
                     * 
                     */
                    bool IsSubFlowHasBeenSet() const;

                    /**
                     * 获取<p>子流程标签</p>
                     * @return SubFlowFlag <p>子流程标签</p>
                     * 
                     */
                    std::string GetSubFlowFlag() const;

                    /**
                     * 设置<p>子流程标签</p>
                     * @param _subFlowFlag <p>子流程标签</p>
                     * 
                     */
                    void SetSubFlowFlag(const std::string& _subFlowFlag);

                    /**
                     * 判断参数 SubFlowFlag 是否已赋值
                     * @return SubFlowFlag 是否已赋值
                     * 
                     */
                    bool SubFlowFlagHasBeenSet() const;

                    /**
                     * 获取<p>步骤运行状态：0:未开始 1:进行中 2:已完成 3:部分完成  -1:失败</p>
                     * @return Status <p>步骤运行状态：0:未开始 1:进行中 2:已完成 3:部分完成  -1:失败</p>
                     * 
                     */
                    int64_t GetStatus() const;

                    /**
                     * 设置<p>步骤运行状态：0:未开始 1:进行中 2:已完成 3:部分完成  -1:失败</p>
                     * @param _status <p>步骤运行状态：0:未开始 1:进行中 2:已完成 3:部分完成  -1:失败</p>
                     * 
                     */
                    void SetStatus(const int64_t& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>步骤运行状态描述</p>
                     * @return Desc <p>步骤运行状态描述</p>
                     * 
                     */
                    std::string GetDesc() const;

                    /**
                     * 设置<p>步骤运行状态描述</p>
                     * @param _desc <p>步骤运行状态描述</p>
                     * 
                     */
                    void SetDesc(const std::string& _desc);

                    /**
                     * 判断参数 Desc 是否已赋值
                     * @return Desc 是否已赋值
                     * 
                     */
                    bool DescHasBeenSet() const;

                    /**
                     * 获取<p>运行进度</p>
                     * @return Progress <p>运行进度</p>
                     * 
                     */
                    double GetProgress() const;

                    /**
                     * 设置<p>运行进度</p>
                     * @param _progress <p>运行进度</p>
                     * 
                     */
                    void SetProgress(const double& _progress);

                    /**
                     * 判断参数 Progress 是否已赋值
                     * @return Progress 是否已赋值
                     * 
                     */
                    bool ProgressHasBeenSet() const;

                    /**
                     * 获取<p>结束时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Starttime <p>结束时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetStarttime() const;

                    /**
                     * 设置<p>结束时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _starttime <p>结束时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStarttime(const std::string& _starttime);

                    /**
                     * 判断参数 Starttime 是否已赋值
                     * @return Starttime 是否已赋值
                     * 
                     */
                    bool StarttimeHasBeenSet() const;

                    /**
                     * 获取<p>开始时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Endtime <p>开始时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetEndtime() const;

                    /**
                     * 设置<p>开始时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _endtime <p>开始时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEndtime(const std::string& _endtime);

                    /**
                     * 判断参数 Endtime 是否已赋值
                     * @return Endtime 是否已赋值
                     * 
                     */
                    bool EndtimeHasBeenSet() const;

                    /**
                     * 获取<p>是否有详情信息</p>
                     * @return HadWoodDetail <p>是否有详情信息</p>
                     * 
                     */
                    bool GetHadWoodDetail() const;

                    /**
                     * 设置<p>是否有详情信息</p>
                     * @param _hadWoodDetail <p>是否有详情信息</p>
                     * 
                     */
                    void SetHadWoodDetail(const bool& _hadWoodDetail);

                    /**
                     * 判断参数 HadWoodDetail 是否已赋值
                     * @return HadWoodDetail 是否已赋值
                     * 
                     */
                    bool HadWoodDetailHasBeenSet() const;

                    /**
                     * 获取<p>Wood子流程Id</p>
                     * @return WoodJobId <p>Wood子流程Id</p>
                     * 
                     */
                    uint64_t GetWoodJobId() const;

                    /**
                     * 设置<p>Wood子流程Id</p>
                     * @param _woodJobId <p>Wood子流程Id</p>
                     * 
                     */
                    void SetWoodJobId(const uint64_t& _woodJobId);

                    /**
                     * 判断参数 WoodJobId 是否已赋值
                     * @return WoodJobId 是否已赋值
                     * 
                     */
                    bool WoodJobIdHasBeenSet() const;

                    /**
                     * 获取<p>多语言版本Key</p>
                     * @return LanguageKey <p>多语言版本Key</p>
                     * 
                     */
                    std::string GetLanguageKey() const;

                    /**
                     * 设置<p>多语言版本Key</p>
                     * @param _languageKey <p>多语言版本Key</p>
                     * 
                     */
                    void SetLanguageKey(const std::string& _languageKey);

                    /**
                     * 判断参数 LanguageKey 是否已赋值
                     * @return LanguageKey 是否已赋值
                     * 
                     */
                    bool LanguageKeyHasBeenSet() const;

                    /**
                     * 获取<p>如果stage失败，失败原因</p>
                     * @return FailedReason <p>如果stage失败，失败原因</p>
                     * 
                     */
                    std::string GetFailedReason() const;

                    /**
                     * 设置<p>如果stage失败，失败原因</p>
                     * @param _failedReason <p>如果stage失败，失败原因</p>
                     * 
                     */
                    void SetFailedReason(const std::string& _failedReason);

                    /**
                     * 判断参数 FailedReason 是否已赋值
                     * @return FailedReason 是否已赋值
                     * 
                     */
                    bool FailedReasonHasBeenSet() const;

                    /**
                     * 获取<p>步骤耗时</p>
                     * @return TimeConsuming <p>步骤耗时</p>
                     * 
                     */
                    std::string GetTimeConsuming() const;

                    /**
                     * 设置<p>步骤耗时</p>
                     * @param _timeConsuming <p>步骤耗时</p>
                     * 
                     */
                    void SetTimeConsuming(const std::string& _timeConsuming);

                    /**
                     * 判断参数 TimeConsuming 是否已赋值
                     * @return TimeConsuming 是否已赋值
                     * 
                     */
                    bool TimeConsumingHasBeenSet() const;

                    /**
                     * 获取<p>id，前端用</p>
                     * @return Id <p>id，前端用</p>
                     * 
                     */
                    int64_t GetId() const;

                    /**
                     * 设置<p>id，前端用</p>
                     * @param _id <p>id，前端用</p>
                     * 
                     */
                    void SetId(const int64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>开始时间</p>
                     * @return EndTime <p>开始时间</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>开始时间</p>
                     * @param _endTime <p>开始时间</p>
                     * 
                     */
                    void SetEndTime(const std::string& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>结束时间</p>
                     * @return StartTime <p>结束时间</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>结束时间</p>
                     * @param _startTime <p>结束时间</p>
                     * 
                     */
                    void SetStartTime(const std::string& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                private:

                    /**
                     * <p>步骤</p>
                     */
                    std::string m_stage;
                    bool m_stageHasBeenSet;

                    /**
                     * <p>步骤名</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>是否展示</p>
                     */
                    bool m_isShow;
                    bool m_isShowHasBeenSet;

                    /**
                     * <p>是否子流程</p>
                     */
                    bool m_isSubFlow;
                    bool m_isSubFlowHasBeenSet;

                    /**
                     * <p>子流程标签</p>
                     */
                    std::string m_subFlowFlag;
                    bool m_subFlowFlagHasBeenSet;

                    /**
                     * <p>步骤运行状态：0:未开始 1:进行中 2:已完成 3:部分完成  -1:失败</p>
                     */
                    int64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>步骤运行状态描述</p>
                     */
                    std::string m_desc;
                    bool m_descHasBeenSet;

                    /**
                     * <p>运行进度</p>
                     */
                    double m_progress;
                    bool m_progressHasBeenSet;

                    /**
                     * <p>结束时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_starttime;
                    bool m_starttimeHasBeenSet;

                    /**
                     * <p>开始时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_endtime;
                    bool m_endtimeHasBeenSet;

                    /**
                     * <p>是否有详情信息</p>
                     */
                    bool m_hadWoodDetail;
                    bool m_hadWoodDetailHasBeenSet;

                    /**
                     * <p>Wood子流程Id</p>
                     */
                    uint64_t m_woodJobId;
                    bool m_woodJobIdHasBeenSet;

                    /**
                     * <p>多语言版本Key</p>
                     */
                    std::string m_languageKey;
                    bool m_languageKeyHasBeenSet;

                    /**
                     * <p>如果stage失败，失败原因</p>
                     */
                    std::string m_failedReason;
                    bool m_failedReasonHasBeenSet;

                    /**
                     * <p>步骤耗时</p>
                     */
                    std::string m_timeConsuming;
                    bool m_timeConsumingHasBeenSet;

                    /**
                     * <p>id，前端用</p>
                     */
                    int64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>开始时间</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>结束时间</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_EMR_V20190103_MODEL_STAGEINFODETAIL_H_
