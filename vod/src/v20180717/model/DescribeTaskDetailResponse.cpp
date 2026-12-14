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

#include <tencentcloud/vod/v20180717/model/DescribeTaskDetailResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Vod::V20180717::Model;
using namespace std;

DescribeTaskDetailResponse::DescribeTaskDetailResponse() :
    m_taskTypeHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_beginProcessTimeHasBeenSet(false),
    m_finishTimeHasBeenSet(false),
    m_procedureTaskHasBeenSet(false),
    m_editMediaTaskHasBeenSet(false),
    m_wechatPublishTaskHasBeenSet(false),
    m_composeMediaTaskHasBeenSet(false),
    m_splitMediaTaskHasBeenSet(false),
    m_wechatMiniProgramPublishTaskHasBeenSet(false),
    m_pullUploadTaskHasBeenSet(false),
    m_transcodeTaskHasBeenSet(false),
    m_concatTaskHasBeenSet(false),
    m_clipTaskHasBeenSet(false),
    m_createImageSpriteTaskHasBeenSet(false),
    m_snapshotByTimeOffsetTaskHasBeenSet(false),
    m_removeWatermarkTaskHasBeenSet(false),
    m_rebuildMediaTaskHasBeenSet(false),
    m_extractTraceWatermarkTaskHasBeenSet(false),
    m_extractCopyRightWatermarkTaskHasBeenSet(false),
    m_reviewAudioVideoTaskHasBeenSet(false),
    m_reduceMediaBitrateTaskHasBeenSet(false),
    m_describeFileAttributesTaskHasBeenSet(false),
    m_qualityInspectTaskHasBeenSet(false),
    m_qualityEnhanceTaskHasBeenSet(false),
    m_complexAdaptiveDynamicStreamingTaskHasBeenSet(false),
    m_processMediaByMPSTaskHasBeenSet(false),
    m_aigcImageTaskHasBeenSet(false),
    m_aigcVideoTaskHasBeenSet(false),
    m_importMediaKnowledgeHasBeenSet(false),
    m_sceneAigcImageTaskHasBeenSet(false),
    m_sceneAigcVideoTaskHasBeenSet(false),
    m_processImageAsyncTaskHasBeenSet(false),
    m_extractBlindWatermarkTaskHasBeenSet(false),
    m_createAigcAdvancedCustomElementTaskHasBeenSet(false),
    m_createAigcCustomVoiceTaskHasBeenSet(false),
    m_createAigcSubjectTaskHasBeenSet(false),
    m_aigcVideoRedrawTaskHasBeenSet(false),
    m_aigcAudioTaskHasBeenSet(false),
    m_createAigcAudioCloneTaskHasBeenSet(false),
    m_describeAigcFaceInfoAsyncTaskHasBeenSet(false),
    m_aigcHunyuan3DTaskHasBeenSet(false),
    m_designVoiceAsyncTaskHasBeenSet(false),
    m_cloneVoiceAsyncTaskHasBeenSet(false),
    m_textToSpeechAsyncTaskHasBeenSet(false),
    m_videoDubbingAsyncTaskHasBeenSet(false),
    m_videoDepthEstimationTaskHasBeenSet(false),
    m_dNATaskHasBeenSet(false),
    m_searchMediaBySemanticsAsyncHasBeenSet(false),
    m_cloneViralTaskHasBeenSet(false),
    m_videoFaceSwapTaskHasBeenSet(false),
    m_videoCharacterSwapTaskHasBeenSet(false)
{
}

CoreInternalOutcome DescribeTaskDetailResponse::Deserialize(const string &payload)
{
    rapidjson::Document d;
    d.Parse(payload.c_str());
    if (d.HasParseError() || !d.IsObject())
    {
        return CoreInternalOutcome(Core::Error("response not json format"));
    }
    if (!d.HasMember("Response") || !d["Response"].IsObject())
    {
        return CoreInternalOutcome(Core::Error("response `Response` is null or not object"));
    }
    rapidjson::Value &rsp = d["Response"];
    if (!rsp.HasMember("RequestId") || !rsp["RequestId"].IsString())
    {
        return CoreInternalOutcome(Core::Error("response `Response.RequestId` is null or not string"));
    }
    string requestId(rsp["RequestId"].GetString());
    SetRequestId(requestId);

    if (rsp.HasMember("Error"))
    {
        if (!rsp["Error"].IsObject() ||
            !rsp["Error"].HasMember("Code") || !rsp["Error"]["Code"].IsString() ||
            !rsp["Error"].HasMember("Message") || !rsp["Error"]["Message"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Response.Error` format error").SetRequestId(requestId));
        }
        string errorCode(rsp["Error"]["Code"].GetString());
        string errorMsg(rsp["Error"]["Message"].GetString());
        return CoreInternalOutcome(Core::Error(errorCode, errorMsg).SetRequestId(requestId));
    }


    if (rsp.HasMember("TaskType") && !rsp["TaskType"].IsNull())
    {
        if (!rsp["TaskType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TaskType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskType = string(rsp["TaskType"].GetString());
        m_taskTypeHasBeenSet = true;
    }

    if (rsp.HasMember("Status") && !rsp["Status"].IsNull())
    {
        if (!rsp["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(rsp["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (rsp.HasMember("CreateTime") && !rsp["CreateTime"].IsNull())
    {
        if (!rsp["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(rsp["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (rsp.HasMember("BeginProcessTime") && !rsp["BeginProcessTime"].IsNull())
    {
        if (!rsp["BeginProcessTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `BeginProcessTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_beginProcessTime = string(rsp["BeginProcessTime"].GetString());
        m_beginProcessTimeHasBeenSet = true;
    }

    if (rsp.HasMember("FinishTime") && !rsp["FinishTime"].IsNull())
    {
        if (!rsp["FinishTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `FinishTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_finishTime = string(rsp["FinishTime"].GetString());
        m_finishTimeHasBeenSet = true;
    }

    if (rsp.HasMember("ProcedureTask") && !rsp["ProcedureTask"].IsNull())
    {
        if (!rsp["ProcedureTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ProcedureTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_procedureTask.Deserialize(rsp["ProcedureTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_procedureTaskHasBeenSet = true;
    }

    if (rsp.HasMember("EditMediaTask") && !rsp["EditMediaTask"].IsNull())
    {
        if (!rsp["EditMediaTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EditMediaTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_editMediaTask.Deserialize(rsp["EditMediaTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_editMediaTaskHasBeenSet = true;
    }

    if (rsp.HasMember("WechatPublishTask") && !rsp["WechatPublishTask"].IsNull())
    {
        if (!rsp["WechatPublishTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `WechatPublishTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_wechatPublishTask.Deserialize(rsp["WechatPublishTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_wechatPublishTaskHasBeenSet = true;
    }

    if (rsp.HasMember("ComposeMediaTask") && !rsp["ComposeMediaTask"].IsNull())
    {
        if (!rsp["ComposeMediaTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ComposeMediaTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_composeMediaTask.Deserialize(rsp["ComposeMediaTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_composeMediaTaskHasBeenSet = true;
    }

    if (rsp.HasMember("SplitMediaTask") && !rsp["SplitMediaTask"].IsNull())
    {
        if (!rsp["SplitMediaTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SplitMediaTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_splitMediaTask.Deserialize(rsp["SplitMediaTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_splitMediaTaskHasBeenSet = true;
    }

    if (rsp.HasMember("WechatMiniProgramPublishTask") && !rsp["WechatMiniProgramPublishTask"].IsNull())
    {
        if (!rsp["WechatMiniProgramPublishTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `WechatMiniProgramPublishTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_wechatMiniProgramPublishTask.Deserialize(rsp["WechatMiniProgramPublishTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_wechatMiniProgramPublishTaskHasBeenSet = true;
    }

    if (rsp.HasMember("PullUploadTask") && !rsp["PullUploadTask"].IsNull())
    {
        if (!rsp["PullUploadTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `PullUploadTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_pullUploadTask.Deserialize(rsp["PullUploadTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_pullUploadTaskHasBeenSet = true;
    }

    if (rsp.HasMember("TranscodeTask") && !rsp["TranscodeTask"].IsNull())
    {
        if (!rsp["TranscodeTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `TranscodeTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_transcodeTask.Deserialize(rsp["TranscodeTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_transcodeTaskHasBeenSet = true;
    }

    if (rsp.HasMember("ConcatTask") && !rsp["ConcatTask"].IsNull())
    {
        if (!rsp["ConcatTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ConcatTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_concatTask.Deserialize(rsp["ConcatTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_concatTaskHasBeenSet = true;
    }

    if (rsp.HasMember("ClipTask") && !rsp["ClipTask"].IsNull())
    {
        if (!rsp["ClipTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ClipTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_clipTask.Deserialize(rsp["ClipTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_clipTaskHasBeenSet = true;
    }

    if (rsp.HasMember("CreateImageSpriteTask") && !rsp["CreateImageSpriteTask"].IsNull())
    {
        if (!rsp["CreateImageSpriteTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CreateImageSpriteTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_createImageSpriteTask.Deserialize(rsp["CreateImageSpriteTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_createImageSpriteTaskHasBeenSet = true;
    }

    if (rsp.HasMember("SnapshotByTimeOffsetTask") && !rsp["SnapshotByTimeOffsetTask"].IsNull())
    {
        if (!rsp["SnapshotByTimeOffsetTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SnapshotByTimeOffsetTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_snapshotByTimeOffsetTask.Deserialize(rsp["SnapshotByTimeOffsetTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_snapshotByTimeOffsetTaskHasBeenSet = true;
    }

    if (rsp.HasMember("RemoveWatermarkTask") && !rsp["RemoveWatermarkTask"].IsNull())
    {
        if (!rsp["RemoveWatermarkTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `RemoveWatermarkTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_removeWatermarkTask.Deserialize(rsp["RemoveWatermarkTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_removeWatermarkTaskHasBeenSet = true;
    }

    if (rsp.HasMember("RebuildMediaTask") && !rsp["RebuildMediaTask"].IsNull())
    {
        if (!rsp["RebuildMediaTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `RebuildMediaTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_rebuildMediaTask.Deserialize(rsp["RebuildMediaTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_rebuildMediaTaskHasBeenSet = true;
    }

    if (rsp.HasMember("ExtractTraceWatermarkTask") && !rsp["ExtractTraceWatermarkTask"].IsNull())
    {
        if (!rsp["ExtractTraceWatermarkTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ExtractTraceWatermarkTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_extractTraceWatermarkTask.Deserialize(rsp["ExtractTraceWatermarkTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_extractTraceWatermarkTaskHasBeenSet = true;
    }

    if (rsp.HasMember("ExtractCopyRightWatermarkTask") && !rsp["ExtractCopyRightWatermarkTask"].IsNull())
    {
        if (!rsp["ExtractCopyRightWatermarkTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ExtractCopyRightWatermarkTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_extractCopyRightWatermarkTask.Deserialize(rsp["ExtractCopyRightWatermarkTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_extractCopyRightWatermarkTaskHasBeenSet = true;
    }

    if (rsp.HasMember("ReviewAudioVideoTask") && !rsp["ReviewAudioVideoTask"].IsNull())
    {
        if (!rsp["ReviewAudioVideoTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ReviewAudioVideoTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_reviewAudioVideoTask.Deserialize(rsp["ReviewAudioVideoTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_reviewAudioVideoTaskHasBeenSet = true;
    }

    if (rsp.HasMember("ReduceMediaBitrateTask") && !rsp["ReduceMediaBitrateTask"].IsNull())
    {
        if (!rsp["ReduceMediaBitrateTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ReduceMediaBitrateTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_reduceMediaBitrateTask.Deserialize(rsp["ReduceMediaBitrateTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_reduceMediaBitrateTaskHasBeenSet = true;
    }

    if (rsp.HasMember("DescribeFileAttributesTask") && !rsp["DescribeFileAttributesTask"].IsNull())
    {
        if (!rsp["DescribeFileAttributesTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeFileAttributesTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_describeFileAttributesTask.Deserialize(rsp["DescribeFileAttributesTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_describeFileAttributesTaskHasBeenSet = true;
    }

    if (rsp.HasMember("QualityInspectTask") && !rsp["QualityInspectTask"].IsNull())
    {
        if (!rsp["QualityInspectTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `QualityInspectTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_qualityInspectTask.Deserialize(rsp["QualityInspectTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_qualityInspectTaskHasBeenSet = true;
    }

    if (rsp.HasMember("QualityEnhanceTask") && !rsp["QualityEnhanceTask"].IsNull())
    {
        if (!rsp["QualityEnhanceTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `QualityEnhanceTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_qualityEnhanceTask.Deserialize(rsp["QualityEnhanceTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_qualityEnhanceTaskHasBeenSet = true;
    }

    if (rsp.HasMember("ComplexAdaptiveDynamicStreamingTask") && !rsp["ComplexAdaptiveDynamicStreamingTask"].IsNull())
    {
        if (!rsp["ComplexAdaptiveDynamicStreamingTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ComplexAdaptiveDynamicStreamingTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_complexAdaptiveDynamicStreamingTask.Deserialize(rsp["ComplexAdaptiveDynamicStreamingTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_complexAdaptiveDynamicStreamingTaskHasBeenSet = true;
    }

    if (rsp.HasMember("ProcessMediaByMPSTask") && !rsp["ProcessMediaByMPSTask"].IsNull())
    {
        if (!rsp["ProcessMediaByMPSTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ProcessMediaByMPSTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_processMediaByMPSTask.Deserialize(rsp["ProcessMediaByMPSTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_processMediaByMPSTaskHasBeenSet = true;
    }

    if (rsp.HasMember("AigcImageTask") && !rsp["AigcImageTask"].IsNull())
    {
        if (!rsp["AigcImageTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AigcImageTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_aigcImageTask.Deserialize(rsp["AigcImageTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_aigcImageTaskHasBeenSet = true;
    }

    if (rsp.HasMember("AigcVideoTask") && !rsp["AigcVideoTask"].IsNull())
    {
        if (!rsp["AigcVideoTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AigcVideoTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_aigcVideoTask.Deserialize(rsp["AigcVideoTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_aigcVideoTaskHasBeenSet = true;
    }

    if (rsp.HasMember("ImportMediaKnowledge") && !rsp["ImportMediaKnowledge"].IsNull())
    {
        if (!rsp["ImportMediaKnowledge"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ImportMediaKnowledge` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_importMediaKnowledge.Deserialize(rsp["ImportMediaKnowledge"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_importMediaKnowledgeHasBeenSet = true;
    }

    if (rsp.HasMember("SceneAigcImageTask") && !rsp["SceneAigcImageTask"].IsNull())
    {
        if (!rsp["SceneAigcImageTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SceneAigcImageTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_sceneAigcImageTask.Deserialize(rsp["SceneAigcImageTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_sceneAigcImageTaskHasBeenSet = true;
    }

    if (rsp.HasMember("SceneAigcVideoTask") && !rsp["SceneAigcVideoTask"].IsNull())
    {
        if (!rsp["SceneAigcVideoTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SceneAigcVideoTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_sceneAigcVideoTask.Deserialize(rsp["SceneAigcVideoTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_sceneAigcVideoTaskHasBeenSet = true;
    }

    if (rsp.HasMember("ProcessImageAsyncTask") && !rsp["ProcessImageAsyncTask"].IsNull())
    {
        if (!rsp["ProcessImageAsyncTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ProcessImageAsyncTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_processImageAsyncTask.Deserialize(rsp["ProcessImageAsyncTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_processImageAsyncTaskHasBeenSet = true;
    }

    if (rsp.HasMember("ExtractBlindWatermarkTask") && !rsp["ExtractBlindWatermarkTask"].IsNull())
    {
        if (!rsp["ExtractBlindWatermarkTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ExtractBlindWatermarkTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_extractBlindWatermarkTask.Deserialize(rsp["ExtractBlindWatermarkTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_extractBlindWatermarkTaskHasBeenSet = true;
    }

    if (rsp.HasMember("CreateAigcAdvancedCustomElementTask") && !rsp["CreateAigcAdvancedCustomElementTask"].IsNull())
    {
        if (!rsp["CreateAigcAdvancedCustomElementTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CreateAigcAdvancedCustomElementTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_createAigcAdvancedCustomElementTask.Deserialize(rsp["CreateAigcAdvancedCustomElementTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_createAigcAdvancedCustomElementTaskHasBeenSet = true;
    }

    if (rsp.HasMember("CreateAigcCustomVoiceTask") && !rsp["CreateAigcCustomVoiceTask"].IsNull())
    {
        if (!rsp["CreateAigcCustomVoiceTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CreateAigcCustomVoiceTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_createAigcCustomVoiceTask.Deserialize(rsp["CreateAigcCustomVoiceTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_createAigcCustomVoiceTaskHasBeenSet = true;
    }

    if (rsp.HasMember("CreateAigcSubjectTask") && !rsp["CreateAigcSubjectTask"].IsNull())
    {
        if (!rsp["CreateAigcSubjectTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CreateAigcSubjectTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_createAigcSubjectTask.Deserialize(rsp["CreateAigcSubjectTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_createAigcSubjectTaskHasBeenSet = true;
    }

    if (rsp.HasMember("AigcVideoRedrawTask") && !rsp["AigcVideoRedrawTask"].IsNull())
    {
        if (!rsp["AigcVideoRedrawTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AigcVideoRedrawTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_aigcVideoRedrawTask.Deserialize(rsp["AigcVideoRedrawTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_aigcVideoRedrawTaskHasBeenSet = true;
    }

    if (rsp.HasMember("AigcAudioTask") && !rsp["AigcAudioTask"].IsNull())
    {
        if (!rsp["AigcAudioTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AigcAudioTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_aigcAudioTask.Deserialize(rsp["AigcAudioTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_aigcAudioTaskHasBeenSet = true;
    }

    if (rsp.HasMember("CreateAigcAudioCloneTask") && !rsp["CreateAigcAudioCloneTask"].IsNull())
    {
        if (!rsp["CreateAigcAudioCloneTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CreateAigcAudioCloneTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_createAigcAudioCloneTask.Deserialize(rsp["CreateAigcAudioCloneTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_createAigcAudioCloneTaskHasBeenSet = true;
    }

    if (rsp.HasMember("DescribeAigcFaceInfoAsyncTask") && !rsp["DescribeAigcFaceInfoAsyncTask"].IsNull())
    {
        if (!rsp["DescribeAigcFaceInfoAsyncTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeAigcFaceInfoAsyncTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_describeAigcFaceInfoAsyncTask.Deserialize(rsp["DescribeAigcFaceInfoAsyncTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_describeAigcFaceInfoAsyncTaskHasBeenSet = true;
    }

    if (rsp.HasMember("AigcHunyuan3DTask") && !rsp["AigcHunyuan3DTask"].IsNull())
    {
        if (!rsp["AigcHunyuan3DTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AigcHunyuan3DTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_aigcHunyuan3DTask.Deserialize(rsp["AigcHunyuan3DTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_aigcHunyuan3DTaskHasBeenSet = true;
    }

    if (rsp.HasMember("DesignVoiceAsyncTask") && !rsp["DesignVoiceAsyncTask"].IsNull())
    {
        if (!rsp["DesignVoiceAsyncTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `DesignVoiceAsyncTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_designVoiceAsyncTask.Deserialize(rsp["DesignVoiceAsyncTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_designVoiceAsyncTaskHasBeenSet = true;
    }

    if (rsp.HasMember("CloneVoiceAsyncTask") && !rsp["CloneVoiceAsyncTask"].IsNull())
    {
        if (!rsp["CloneVoiceAsyncTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CloneVoiceAsyncTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_cloneVoiceAsyncTask.Deserialize(rsp["CloneVoiceAsyncTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_cloneVoiceAsyncTaskHasBeenSet = true;
    }

    if (rsp.HasMember("TextToSpeechAsyncTask") && !rsp["TextToSpeechAsyncTask"].IsNull())
    {
        if (!rsp["TextToSpeechAsyncTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `TextToSpeechAsyncTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_textToSpeechAsyncTask.Deserialize(rsp["TextToSpeechAsyncTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_textToSpeechAsyncTaskHasBeenSet = true;
    }

    if (rsp.HasMember("VideoDubbingAsyncTask") && !rsp["VideoDubbingAsyncTask"].IsNull())
    {
        if (!rsp["VideoDubbingAsyncTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `VideoDubbingAsyncTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_videoDubbingAsyncTask.Deserialize(rsp["VideoDubbingAsyncTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_videoDubbingAsyncTaskHasBeenSet = true;
    }

    if (rsp.HasMember("VideoDepthEstimationTask") && !rsp["VideoDepthEstimationTask"].IsNull())
    {
        if (!rsp["VideoDepthEstimationTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `VideoDepthEstimationTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_videoDepthEstimationTask.Deserialize(rsp["VideoDepthEstimationTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_videoDepthEstimationTaskHasBeenSet = true;
    }

    if (rsp.HasMember("DNATask") && !rsp["DNATask"].IsNull())
    {
        if (!rsp["DNATask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `DNATask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_dNATask.Deserialize(rsp["DNATask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_dNATaskHasBeenSet = true;
    }

    if (rsp.HasMember("SearchMediaBySemanticsAsync") && !rsp["SearchMediaBySemanticsAsync"].IsNull())
    {
        if (!rsp["SearchMediaBySemanticsAsync"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SearchMediaBySemanticsAsync` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_searchMediaBySemanticsAsync.Deserialize(rsp["SearchMediaBySemanticsAsync"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_searchMediaBySemanticsAsyncHasBeenSet = true;
    }

    if (rsp.HasMember("CloneViralTask") && !rsp["CloneViralTask"].IsNull())
    {
        if (!rsp["CloneViralTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CloneViralTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_cloneViralTask.Deserialize(rsp["CloneViralTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_cloneViralTaskHasBeenSet = true;
    }

    if (rsp.HasMember("VideoFaceSwapTask") && !rsp["VideoFaceSwapTask"].IsNull())
    {
        if (!rsp["VideoFaceSwapTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `VideoFaceSwapTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_videoFaceSwapTask.Deserialize(rsp["VideoFaceSwapTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_videoFaceSwapTaskHasBeenSet = true;
    }

    if (rsp.HasMember("VideoCharacterSwapTask") && !rsp["VideoCharacterSwapTask"].IsNull())
    {
        if (!rsp["VideoCharacterSwapTask"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `VideoCharacterSwapTask` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_videoCharacterSwapTask.Deserialize(rsp["VideoCharacterSwapTask"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_videoCharacterSwapTaskHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeTaskDetailResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_taskTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_taskType.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_beginProcessTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BeginProcessTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_beginProcessTime.c_str(), allocator).Move(), allocator);
    }

    if (m_finishTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FinishTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_finishTime.c_str(), allocator).Move(), allocator);
    }

    if (m_procedureTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProcedureTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_procedureTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_editMediaTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EditMediaTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_editMediaTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_wechatPublishTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WechatPublishTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_wechatPublishTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_composeMediaTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ComposeMediaTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_composeMediaTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_splitMediaTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SplitMediaTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_splitMediaTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_wechatMiniProgramPublishTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WechatMiniProgramPublishTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_wechatMiniProgramPublishTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_pullUploadTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PullUploadTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_pullUploadTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_transcodeTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TranscodeTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_transcodeTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_concatTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ConcatTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_concatTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_clipTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClipTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_clipTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_createImageSpriteTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateImageSpriteTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_createImageSpriteTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_snapshotByTimeOffsetTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SnapshotByTimeOffsetTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_snapshotByTimeOffsetTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_removeWatermarkTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RemoveWatermarkTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_removeWatermarkTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_rebuildMediaTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RebuildMediaTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_rebuildMediaTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_extractTraceWatermarkTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExtractTraceWatermarkTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_extractTraceWatermarkTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_extractCopyRightWatermarkTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExtractCopyRightWatermarkTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_extractCopyRightWatermarkTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_reviewAudioVideoTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReviewAudioVideoTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_reviewAudioVideoTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_reduceMediaBitrateTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReduceMediaBitrateTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_reduceMediaBitrateTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_describeFileAttributesTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DescribeFileAttributesTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_describeFileAttributesTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_qualityInspectTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QualityInspectTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_qualityInspectTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_qualityEnhanceTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QualityEnhanceTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_qualityEnhanceTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_complexAdaptiveDynamicStreamingTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ComplexAdaptiveDynamicStreamingTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_complexAdaptiveDynamicStreamingTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_processMediaByMPSTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProcessMediaByMPSTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_processMediaByMPSTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_aigcImageTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AigcImageTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_aigcImageTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_aigcVideoTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AigcVideoTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_aigcVideoTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_importMediaKnowledgeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImportMediaKnowledge";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_importMediaKnowledge.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_sceneAigcImageTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SceneAigcImageTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_sceneAigcImageTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_sceneAigcVideoTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SceneAigcVideoTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_sceneAigcVideoTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_processImageAsyncTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProcessImageAsyncTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_processImageAsyncTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_extractBlindWatermarkTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExtractBlindWatermarkTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_extractBlindWatermarkTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_createAigcAdvancedCustomElementTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateAigcAdvancedCustomElementTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_createAigcAdvancedCustomElementTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_createAigcCustomVoiceTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateAigcCustomVoiceTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_createAigcCustomVoiceTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_createAigcSubjectTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateAigcSubjectTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_createAigcSubjectTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_aigcVideoRedrawTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AigcVideoRedrawTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_aigcVideoRedrawTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_aigcAudioTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AigcAudioTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_aigcAudioTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_createAigcAudioCloneTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateAigcAudioCloneTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_createAigcAudioCloneTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_describeAigcFaceInfoAsyncTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DescribeAigcFaceInfoAsyncTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_describeAigcFaceInfoAsyncTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_aigcHunyuan3DTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AigcHunyuan3DTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_aigcHunyuan3DTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_designVoiceAsyncTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DesignVoiceAsyncTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_designVoiceAsyncTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_cloneVoiceAsyncTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CloneVoiceAsyncTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_cloneVoiceAsyncTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_textToSpeechAsyncTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TextToSpeechAsyncTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_textToSpeechAsyncTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_videoDubbingAsyncTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VideoDubbingAsyncTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_videoDubbingAsyncTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_videoDepthEstimationTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VideoDepthEstimationTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_videoDepthEstimationTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_dNATaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DNATask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_dNATask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_searchMediaBySemanticsAsyncHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SearchMediaBySemanticsAsync";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_searchMediaBySemanticsAsync.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_cloneViralTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CloneViralTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_cloneViralTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_videoFaceSwapTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VideoFaceSwapTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_videoFaceSwapTask.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_videoCharacterSwapTaskHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VideoCharacterSwapTask";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_videoCharacterSwapTask.ToJsonObject(value[key.c_str()], allocator);
    }

    rapidjson::Value iKey(rapidjson::kStringType);
    string key = "RequestId";
    iKey.SetString(key.c_str(), allocator);
    value.AddMember(iKey, rapidjson::Value().SetString(GetRequestId().c_str(), allocator), allocator);

    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    value.Accept(writer);
    return buffer.GetString();
}


string DescribeTaskDetailResponse::GetTaskType() const
{
    return m_taskType;
}

bool DescribeTaskDetailResponse::TaskTypeHasBeenSet() const
{
    return m_taskTypeHasBeenSet;
}

string DescribeTaskDetailResponse::GetStatus() const
{
    return m_status;
}

bool DescribeTaskDetailResponse::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string DescribeTaskDetailResponse::GetCreateTime() const
{
    return m_createTime;
}

bool DescribeTaskDetailResponse::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string DescribeTaskDetailResponse::GetBeginProcessTime() const
{
    return m_beginProcessTime;
}

bool DescribeTaskDetailResponse::BeginProcessTimeHasBeenSet() const
{
    return m_beginProcessTimeHasBeenSet;
}

string DescribeTaskDetailResponse::GetFinishTime() const
{
    return m_finishTime;
}

bool DescribeTaskDetailResponse::FinishTimeHasBeenSet() const
{
    return m_finishTimeHasBeenSet;
}

ProcedureTask DescribeTaskDetailResponse::GetProcedureTask() const
{
    return m_procedureTask;
}

bool DescribeTaskDetailResponse::ProcedureTaskHasBeenSet() const
{
    return m_procedureTaskHasBeenSet;
}

EditMediaTask DescribeTaskDetailResponse::GetEditMediaTask() const
{
    return m_editMediaTask;
}

bool DescribeTaskDetailResponse::EditMediaTaskHasBeenSet() const
{
    return m_editMediaTaskHasBeenSet;
}

WechatPublishTask DescribeTaskDetailResponse::GetWechatPublishTask() const
{
    return m_wechatPublishTask;
}

bool DescribeTaskDetailResponse::WechatPublishTaskHasBeenSet() const
{
    return m_wechatPublishTaskHasBeenSet;
}

ComposeMediaTask DescribeTaskDetailResponse::GetComposeMediaTask() const
{
    return m_composeMediaTask;
}

bool DescribeTaskDetailResponse::ComposeMediaTaskHasBeenSet() const
{
    return m_composeMediaTaskHasBeenSet;
}

SplitMediaTask DescribeTaskDetailResponse::GetSplitMediaTask() const
{
    return m_splitMediaTask;
}

bool DescribeTaskDetailResponse::SplitMediaTaskHasBeenSet() const
{
    return m_splitMediaTaskHasBeenSet;
}

WechatMiniProgramPublishTask DescribeTaskDetailResponse::GetWechatMiniProgramPublishTask() const
{
    return m_wechatMiniProgramPublishTask;
}

bool DescribeTaskDetailResponse::WechatMiniProgramPublishTaskHasBeenSet() const
{
    return m_wechatMiniProgramPublishTaskHasBeenSet;
}

PullUploadTask DescribeTaskDetailResponse::GetPullUploadTask() const
{
    return m_pullUploadTask;
}

bool DescribeTaskDetailResponse::PullUploadTaskHasBeenSet() const
{
    return m_pullUploadTaskHasBeenSet;
}

TranscodeTask2017 DescribeTaskDetailResponse::GetTranscodeTask() const
{
    return m_transcodeTask;
}

bool DescribeTaskDetailResponse::TranscodeTaskHasBeenSet() const
{
    return m_transcodeTaskHasBeenSet;
}

ConcatTask2017 DescribeTaskDetailResponse::GetConcatTask() const
{
    return m_concatTask;
}

bool DescribeTaskDetailResponse::ConcatTaskHasBeenSet() const
{
    return m_concatTaskHasBeenSet;
}

ClipTask2017 DescribeTaskDetailResponse::GetClipTask() const
{
    return m_clipTask;
}

bool DescribeTaskDetailResponse::ClipTaskHasBeenSet() const
{
    return m_clipTaskHasBeenSet;
}

CreateImageSpriteTask2017 DescribeTaskDetailResponse::GetCreateImageSpriteTask() const
{
    return m_createImageSpriteTask;
}

bool DescribeTaskDetailResponse::CreateImageSpriteTaskHasBeenSet() const
{
    return m_createImageSpriteTaskHasBeenSet;
}

SnapshotByTimeOffsetTask2017 DescribeTaskDetailResponse::GetSnapshotByTimeOffsetTask() const
{
    return m_snapshotByTimeOffsetTask;
}

bool DescribeTaskDetailResponse::SnapshotByTimeOffsetTaskHasBeenSet() const
{
    return m_snapshotByTimeOffsetTaskHasBeenSet;
}

RemoveWatermarkTask DescribeTaskDetailResponse::GetRemoveWatermarkTask() const
{
    return m_removeWatermarkTask;
}

bool DescribeTaskDetailResponse::RemoveWatermarkTaskHasBeenSet() const
{
    return m_removeWatermarkTaskHasBeenSet;
}

RebuildMediaTask DescribeTaskDetailResponse::GetRebuildMediaTask() const
{
    return m_rebuildMediaTask;
}

bool DescribeTaskDetailResponse::RebuildMediaTaskHasBeenSet() const
{
    return m_rebuildMediaTaskHasBeenSet;
}

ExtractTraceWatermarkTask DescribeTaskDetailResponse::GetExtractTraceWatermarkTask() const
{
    return m_extractTraceWatermarkTask;
}

bool DescribeTaskDetailResponse::ExtractTraceWatermarkTaskHasBeenSet() const
{
    return m_extractTraceWatermarkTaskHasBeenSet;
}

ExtractCopyRightWatermarkTask DescribeTaskDetailResponse::GetExtractCopyRightWatermarkTask() const
{
    return m_extractCopyRightWatermarkTask;
}

bool DescribeTaskDetailResponse::ExtractCopyRightWatermarkTaskHasBeenSet() const
{
    return m_extractCopyRightWatermarkTaskHasBeenSet;
}

ReviewAudioVideoTask DescribeTaskDetailResponse::GetReviewAudioVideoTask() const
{
    return m_reviewAudioVideoTask;
}

bool DescribeTaskDetailResponse::ReviewAudioVideoTaskHasBeenSet() const
{
    return m_reviewAudioVideoTaskHasBeenSet;
}

ReduceMediaBitrateTask DescribeTaskDetailResponse::GetReduceMediaBitrateTask() const
{
    return m_reduceMediaBitrateTask;
}

bool DescribeTaskDetailResponse::ReduceMediaBitrateTaskHasBeenSet() const
{
    return m_reduceMediaBitrateTaskHasBeenSet;
}

DescribeFileAttributesTask DescribeTaskDetailResponse::GetDescribeFileAttributesTask() const
{
    return m_describeFileAttributesTask;
}

bool DescribeTaskDetailResponse::DescribeFileAttributesTaskHasBeenSet() const
{
    return m_describeFileAttributesTaskHasBeenSet;
}

QualityInspectTask DescribeTaskDetailResponse::GetQualityInspectTask() const
{
    return m_qualityInspectTask;
}

bool DescribeTaskDetailResponse::QualityInspectTaskHasBeenSet() const
{
    return m_qualityInspectTaskHasBeenSet;
}

QualityEnhanceTask DescribeTaskDetailResponse::GetQualityEnhanceTask() const
{
    return m_qualityEnhanceTask;
}

bool DescribeTaskDetailResponse::QualityEnhanceTaskHasBeenSet() const
{
    return m_qualityEnhanceTaskHasBeenSet;
}

ComplexAdaptiveDynamicStreamingTask DescribeTaskDetailResponse::GetComplexAdaptiveDynamicStreamingTask() const
{
    return m_complexAdaptiveDynamicStreamingTask;
}

bool DescribeTaskDetailResponse::ComplexAdaptiveDynamicStreamingTaskHasBeenSet() const
{
    return m_complexAdaptiveDynamicStreamingTaskHasBeenSet;
}

ProcessMediaByMPS DescribeTaskDetailResponse::GetProcessMediaByMPSTask() const
{
    return m_processMediaByMPSTask;
}

bool DescribeTaskDetailResponse::ProcessMediaByMPSTaskHasBeenSet() const
{
    return m_processMediaByMPSTaskHasBeenSet;
}

AigcImageTask DescribeTaskDetailResponse::GetAigcImageTask() const
{
    return m_aigcImageTask;
}

bool DescribeTaskDetailResponse::AigcImageTaskHasBeenSet() const
{
    return m_aigcImageTaskHasBeenSet;
}

AigcVideoTask DescribeTaskDetailResponse::GetAigcVideoTask() const
{
    return m_aigcVideoTask;
}

bool DescribeTaskDetailResponse::AigcVideoTaskHasBeenSet() const
{
    return m_aigcVideoTaskHasBeenSet;
}

ImportMediaKnowledgeTask DescribeTaskDetailResponse::GetImportMediaKnowledge() const
{
    return m_importMediaKnowledge;
}

bool DescribeTaskDetailResponse::ImportMediaKnowledgeHasBeenSet() const
{
    return m_importMediaKnowledgeHasBeenSet;
}

SceneAigcImageTask DescribeTaskDetailResponse::GetSceneAigcImageTask() const
{
    return m_sceneAigcImageTask;
}

bool DescribeTaskDetailResponse::SceneAigcImageTaskHasBeenSet() const
{
    return m_sceneAigcImageTaskHasBeenSet;
}

SceneAigcVideoTask DescribeTaskDetailResponse::GetSceneAigcVideoTask() const
{
    return m_sceneAigcVideoTask;
}

bool DescribeTaskDetailResponse::SceneAigcVideoTaskHasBeenSet() const
{
    return m_sceneAigcVideoTaskHasBeenSet;
}

ProcessImageAsync DescribeTaskDetailResponse::GetProcessImageAsyncTask() const
{
    return m_processImageAsyncTask;
}

bool DescribeTaskDetailResponse::ProcessImageAsyncTaskHasBeenSet() const
{
    return m_processImageAsyncTaskHasBeenSet;
}

ExtractBlindWatermarkTask DescribeTaskDetailResponse::GetExtractBlindWatermarkTask() const
{
    return m_extractBlindWatermarkTask;
}

bool DescribeTaskDetailResponse::ExtractBlindWatermarkTaskHasBeenSet() const
{
    return m_extractBlindWatermarkTaskHasBeenSet;
}

CreateAigcAdvancedCustomElementTask DescribeTaskDetailResponse::GetCreateAigcAdvancedCustomElementTask() const
{
    return m_createAigcAdvancedCustomElementTask;
}

bool DescribeTaskDetailResponse::CreateAigcAdvancedCustomElementTaskHasBeenSet() const
{
    return m_createAigcAdvancedCustomElementTaskHasBeenSet;
}

CreateAigcCustomVoiceTask DescribeTaskDetailResponse::GetCreateAigcCustomVoiceTask() const
{
    return m_createAigcCustomVoiceTask;
}

bool DescribeTaskDetailResponse::CreateAigcCustomVoiceTaskHasBeenSet() const
{
    return m_createAigcCustomVoiceTaskHasBeenSet;
}

CreateAigcSubjectTask DescribeTaskDetailResponse::GetCreateAigcSubjectTask() const
{
    return m_createAigcSubjectTask;
}

bool DescribeTaskDetailResponse::CreateAigcSubjectTaskHasBeenSet() const
{
    return m_createAigcSubjectTaskHasBeenSet;
}

AigcVideoRedrawTask DescribeTaskDetailResponse::GetAigcVideoRedrawTask() const
{
    return m_aigcVideoRedrawTask;
}

bool DescribeTaskDetailResponse::AigcVideoRedrawTaskHasBeenSet() const
{
    return m_aigcVideoRedrawTaskHasBeenSet;
}

AigcAudioTask DescribeTaskDetailResponse::GetAigcAudioTask() const
{
    return m_aigcAudioTask;
}

bool DescribeTaskDetailResponse::AigcAudioTaskHasBeenSet() const
{
    return m_aigcAudioTaskHasBeenSet;
}

CreateAigcAudioCloneTask DescribeTaskDetailResponse::GetCreateAigcAudioCloneTask() const
{
    return m_createAigcAudioCloneTask;
}

bool DescribeTaskDetailResponse::CreateAigcAudioCloneTaskHasBeenSet() const
{
    return m_createAigcAudioCloneTaskHasBeenSet;
}

DescribeAigcFaceInfoAsyncTask DescribeTaskDetailResponse::GetDescribeAigcFaceInfoAsyncTask() const
{
    return m_describeAigcFaceInfoAsyncTask;
}

bool DescribeTaskDetailResponse::DescribeAigcFaceInfoAsyncTaskHasBeenSet() const
{
    return m_describeAigcFaceInfoAsyncTaskHasBeenSet;
}

AigcHunyuan3DTask DescribeTaskDetailResponse::GetAigcHunyuan3DTask() const
{
    return m_aigcHunyuan3DTask;
}

bool DescribeTaskDetailResponse::AigcHunyuan3DTaskHasBeenSet() const
{
    return m_aigcHunyuan3DTaskHasBeenSet;
}

DesignVoiceAsyncTask DescribeTaskDetailResponse::GetDesignVoiceAsyncTask() const
{
    return m_designVoiceAsyncTask;
}

bool DescribeTaskDetailResponse::DesignVoiceAsyncTaskHasBeenSet() const
{
    return m_designVoiceAsyncTaskHasBeenSet;
}

CloneVoiceAsyncTask DescribeTaskDetailResponse::GetCloneVoiceAsyncTask() const
{
    return m_cloneVoiceAsyncTask;
}

bool DescribeTaskDetailResponse::CloneVoiceAsyncTaskHasBeenSet() const
{
    return m_cloneVoiceAsyncTaskHasBeenSet;
}

TextToSpeechAsyncTask DescribeTaskDetailResponse::GetTextToSpeechAsyncTask() const
{
    return m_textToSpeechAsyncTask;
}

bool DescribeTaskDetailResponse::TextToSpeechAsyncTaskHasBeenSet() const
{
    return m_textToSpeechAsyncTaskHasBeenSet;
}

VideoDubbingAsyncTask DescribeTaskDetailResponse::GetVideoDubbingAsyncTask() const
{
    return m_videoDubbingAsyncTask;
}

bool DescribeTaskDetailResponse::VideoDubbingAsyncTaskHasBeenSet() const
{
    return m_videoDubbingAsyncTaskHasBeenSet;
}

VideoDepthEstimationTask DescribeTaskDetailResponse::GetVideoDepthEstimationTask() const
{
    return m_videoDepthEstimationTask;
}

bool DescribeTaskDetailResponse::VideoDepthEstimationTaskHasBeenSet() const
{
    return m_videoDepthEstimationTaskHasBeenSet;
}

DNATask DescribeTaskDetailResponse::GetDNATask() const
{
    return m_dNATask;
}

bool DescribeTaskDetailResponse::DNATaskHasBeenSet() const
{
    return m_dNATaskHasBeenSet;
}

SearchMediaBySemanticsAsync DescribeTaskDetailResponse::GetSearchMediaBySemanticsAsync() const
{
    return m_searchMediaBySemanticsAsync;
}

bool DescribeTaskDetailResponse::SearchMediaBySemanticsAsyncHasBeenSet() const
{
    return m_searchMediaBySemanticsAsyncHasBeenSet;
}

CloneViralTask DescribeTaskDetailResponse::GetCloneViralTask() const
{
    return m_cloneViralTask;
}

bool DescribeTaskDetailResponse::CloneViralTaskHasBeenSet() const
{
    return m_cloneViralTaskHasBeenSet;
}

VideoFaceSwap DescribeTaskDetailResponse::GetVideoFaceSwapTask() const
{
    return m_videoFaceSwapTask;
}

bool DescribeTaskDetailResponse::VideoFaceSwapTaskHasBeenSet() const
{
    return m_videoFaceSwapTaskHasBeenSet;
}

VideoCharacterSwap DescribeTaskDetailResponse::GetVideoCharacterSwapTask() const
{
    return m_videoCharacterSwapTask;
}

bool DescribeTaskDetailResponse::VideoCharacterSwapTaskHasBeenSet() const
{
    return m_videoCharacterSwapTaskHasBeenSet;
}


