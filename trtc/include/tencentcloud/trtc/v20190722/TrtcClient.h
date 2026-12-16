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

#ifndef TENCENTCLOUD_TRTC_V20190722_TRTCCLIENT_H_
#define TENCENTCLOUD_TRTC_V20190722_TRTCCLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/trtc/v20190722/model/AsyncTextToSpeechRequest.h>
#include <tencentcloud/trtc/v20190722/model/AsyncTextToSpeechResponse.h>
#include <tencentcloud/trtc/v20190722/model/BatchDeleteTRTCVoicePrintRequest.h>
#include <tencentcloud/trtc/v20190722/model/BatchDeleteTRTCVoicePrintResponse.h>
#include <tencentcloud/trtc/v20190722/model/ControlAIConversationRequest.h>
#include <tencentcloud/trtc/v20190722/model/ControlAIConversationResponse.h>
#include <tencentcloud/trtc/v20190722/model/ControlVoiceConversationRequest.h>
#include <tencentcloud/trtc/v20190722/model/ControlVoiceConversationResponse.h>
#include <tencentcloud/trtc/v20190722/model/CreateAudioModerationSyncRequest.h>
#include <tencentcloud/trtc/v20190722/model/CreateAudioModerationSyncResponse.h>
#include <tencentcloud/trtc/v20190722/model/CreateCloudModerationRequest.h>
#include <tencentcloud/trtc/v20190722/model/CreateCloudModerationResponse.h>
#include <tencentcloud/trtc/v20190722/model/CreateCloudRecordingRequest.h>
#include <tencentcloud/trtc/v20190722/model/CreateCloudRecordingResponse.h>
#include <tencentcloud/trtc/v20190722/model/CreateCloudSliceTaskRequest.h>
#include <tencentcloud/trtc/v20190722/model/CreateCloudSliceTaskResponse.h>
#include <tencentcloud/trtc/v20190722/model/CreateCloudTranscriptionRequest.h>
#include <tencentcloud/trtc/v20190722/model/CreateCloudTranscriptionResponse.h>
#include <tencentcloud/trtc/v20190722/model/CreateImageModerationSyncRequest.h>
#include <tencentcloud/trtc/v20190722/model/CreateImageModerationSyncResponse.h>
#include <tencentcloud/trtc/v20190722/model/CreateLiveStreamModerationRequest.h>
#include <tencentcloud/trtc/v20190722/model/CreateLiveStreamModerationResponse.h>
#include <tencentcloud/trtc/v20190722/model/CreatePictureRequest.h>
#include <tencentcloud/trtc/v20190722/model/CreatePictureResponse.h>
#include <tencentcloud/trtc/v20190722/model/CreateRecognizeVocabV3Request.h>
#include <tencentcloud/trtc/v20190722/model/CreateRecognizeVocabV3Response.h>
#include <tencentcloud/trtc/v20190722/model/CreateVoiceConversationRequest.h>
#include <tencentcloud/trtc/v20190722/model/CreateVoiceConversationResponse.h>
#include <tencentcloud/trtc/v20190722/model/DeleteCloudModerationRequest.h>
#include <tencentcloud/trtc/v20190722/model/DeleteCloudModerationResponse.h>
#include <tencentcloud/trtc/v20190722/model/DeleteCloudRecordingRequest.h>
#include <tencentcloud/trtc/v20190722/model/DeleteCloudRecordingResponse.h>
#include <tencentcloud/trtc/v20190722/model/DeleteCloudSliceTaskRequest.h>
#include <tencentcloud/trtc/v20190722/model/DeleteCloudSliceTaskResponse.h>
#include <tencentcloud/trtc/v20190722/model/DeleteCloudTranscriptionRequest.h>
#include <tencentcloud/trtc/v20190722/model/DeleteCloudTranscriptionResponse.h>
#include <tencentcloud/trtc/v20190722/model/DeleteLiveStreamModerationRequest.h>
#include <tencentcloud/trtc/v20190722/model/DeleteLiveStreamModerationResponse.h>
#include <tencentcloud/trtc/v20190722/model/DeletePictureRequest.h>
#include <tencentcloud/trtc/v20190722/model/DeletePictureResponse.h>
#include <tencentcloud/trtc/v20190722/model/DeleteRecognizeVocabV3Request.h>
#include <tencentcloud/trtc/v20190722/model/DeleteRecognizeVocabV3Response.h>
#include <tencentcloud/trtc/v20190722/model/DeleteTRTCVoicePrintRequest.h>
#include <tencentcloud/trtc/v20190722/model/DeleteTRTCVoicePrintResponse.h>
#include <tencentcloud/trtc/v20190722/model/DeleteVoiceConversationRequest.h>
#include <tencentcloud/trtc/v20190722/model/DeleteVoiceConversationResponse.h>
#include <tencentcloud/trtc/v20190722/model/DeleteVoicePrintRequest.h>
#include <tencentcloud/trtc/v20190722/model/DeleteVoicePrintResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeAIConversationRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeAIConversationResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeAITranscriptionRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeAITranscriptionResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeAsyncTextToSpeechRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeAsyncTextToSpeechResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeCallDetailInfoRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeCallDetailInfoResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeCloudModerationRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeCloudModerationResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeCloudRecordingRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeCloudRecordingResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeCloudSliceTaskRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeCloudSliceTaskResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeCloudTranscriptionRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeCloudTranscriptionResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeFinanceCloudRoomUsageRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeFinanceCloudRoomUsageResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeLiveStreamModerationRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeLiveStreamModerationResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeMixTranscodingUsageRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeMixTranscodingUsageResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribePictureRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribePictureResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeRecordStatisticRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeRecordStatisticResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeRecordingUsageRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeRecordingUsageResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeRelayUsageRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeRelayUsageResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeRoomInfoRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeRoomInfoResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeScaleInfoRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeScaleInfoResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeStreamIngestRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeStreamIngestResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTRTCAIRecognitionUsageRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTRTCAIRecognitionUsageResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTRTCDedicatedCloudAccUsageRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTRTCDedicatedCloudAccUsageResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTRTCMarketQualityDataRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTRTCMarketQualityDataResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTRTCMarketScaleDataRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTRTCMarketScaleDataResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTRTCRealTimeQualityDataRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTRTCRealTimeQualityDataResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTRTCRealTimeScaleDataRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTRTCRealTimeScaleDataResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTRTCSegmentModerationUsageRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTRTCSegmentModerationUsageResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTRTCVoicePrintRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTRTCVoicePrintResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTrtcMcuTranscodeTimeRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTrtcMcuTranscodeTimeResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTrtcRoomUsageRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTrtcRoomUsageResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTrtcUsageRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeTrtcUsageResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeUnusualEventRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeUnusualEventResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeUserEventRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeUserEventResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeUserInfoRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeUserInfoResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeVoiceConversationRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeVoiceConversationResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeVoicePrintRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeVoicePrintResponse.h>
#include <tencentcloud/trtc/v20190722/model/DescribeWebRecordRequest.h>
#include <tencentcloud/trtc/v20190722/model/DescribeWebRecordResponse.h>
#include <tencentcloud/trtc/v20190722/model/DismissRoomRequest.h>
#include <tencentcloud/trtc/v20190722/model/DismissRoomResponse.h>
#include <tencentcloud/trtc/v20190722/model/DismissRoomByStrRoomIdRequest.h>
#include <tencentcloud/trtc/v20190722/model/DismissRoomByStrRoomIdResponse.h>
#include <tencentcloud/trtc/v20190722/model/DownloadRecognizeVocabV3Request.h>
#include <tencentcloud/trtc/v20190722/model/DownloadRecognizeVocabV3Response.h>
#include <tencentcloud/trtc/v20190722/model/GetRecognizeVocabListV3Request.h>
#include <tencentcloud/trtc/v20190722/model/GetRecognizeVocabListV3Response.h>
#include <tencentcloud/trtc/v20190722/model/GetRecognizeVocabV3Request.h>
#include <tencentcloud/trtc/v20190722/model/GetRecognizeVocabV3Response.h>
#include <tencentcloud/trtc/v20190722/model/ModifyCloudModerationRequest.h>
#include <tencentcloud/trtc/v20190722/model/ModifyCloudModerationResponse.h>
#include <tencentcloud/trtc/v20190722/model/ModifyCloudRecordingRequest.h>
#include <tencentcloud/trtc/v20190722/model/ModifyCloudRecordingResponse.h>
#include <tencentcloud/trtc/v20190722/model/ModifyCloudSliceTaskRequest.h>
#include <tencentcloud/trtc/v20190722/model/ModifyCloudSliceTaskResponse.h>
#include <tencentcloud/trtc/v20190722/model/ModifyCloudTranscriptionRequest.h>
#include <tencentcloud/trtc/v20190722/model/ModifyCloudTranscriptionResponse.h>
#include <tencentcloud/trtc/v20190722/model/ModifyPictureRequest.h>
#include <tencentcloud/trtc/v20190722/model/ModifyPictureResponse.h>
#include <tencentcloud/trtc/v20190722/model/ModifyVoiceConversationRequest.h>
#include <tencentcloud/trtc/v20190722/model/ModifyVoiceConversationResponse.h>
#include <tencentcloud/trtc/v20190722/model/RegisterTRTCVoicePrintRequest.h>
#include <tencentcloud/trtc/v20190722/model/RegisterTRTCVoicePrintResponse.h>
#include <tencentcloud/trtc/v20190722/model/RegisterVoicePrintRequest.h>
#include <tencentcloud/trtc/v20190722/model/RegisterVoicePrintResponse.h>
#include <tencentcloud/trtc/v20190722/model/RemoveUserRequest.h>
#include <tencentcloud/trtc/v20190722/model/RemoveUserResponse.h>
#include <tencentcloud/trtc/v20190722/model/RemoveUserByStrRoomIdRequest.h>
#include <tencentcloud/trtc/v20190722/model/RemoveUserByStrRoomIdResponse.h>
#include <tencentcloud/trtc/v20190722/model/SetVocabStateV3Request.h>
#include <tencentcloud/trtc/v20190722/model/SetVocabStateV3Response.h>
#include <tencentcloud/trtc/v20190722/model/StartAIConversationRequest.h>
#include <tencentcloud/trtc/v20190722/model/StartAIConversationResponse.h>
#include <tencentcloud/trtc/v20190722/model/StartAITranscriptionRequest.h>
#include <tencentcloud/trtc/v20190722/model/StartAITranscriptionResponse.h>
#include <tencentcloud/trtc/v20190722/model/StartMCUMixTranscodeRequest.h>
#include <tencentcloud/trtc/v20190722/model/StartMCUMixTranscodeResponse.h>
#include <tencentcloud/trtc/v20190722/model/StartMCUMixTranscodeByStrRoomIdRequest.h>
#include <tencentcloud/trtc/v20190722/model/StartMCUMixTranscodeByStrRoomIdResponse.h>
#include <tencentcloud/trtc/v20190722/model/StartPublishCdnStreamRequest.h>
#include <tencentcloud/trtc/v20190722/model/StartPublishCdnStreamResponse.h>
#include <tencentcloud/trtc/v20190722/model/StartStreamIngestRequest.h>
#include <tencentcloud/trtc/v20190722/model/StartStreamIngestResponse.h>
#include <tencentcloud/trtc/v20190722/model/StartWebRecordRequest.h>
#include <tencentcloud/trtc/v20190722/model/StartWebRecordResponse.h>
#include <tencentcloud/trtc/v20190722/model/StopAIConversationRequest.h>
#include <tencentcloud/trtc/v20190722/model/StopAIConversationResponse.h>
#include <tencentcloud/trtc/v20190722/model/StopAITranscriptionRequest.h>
#include <tencentcloud/trtc/v20190722/model/StopAITranscriptionResponse.h>
#include <tencentcloud/trtc/v20190722/model/StopMCUMixTranscodeRequest.h>
#include <tencentcloud/trtc/v20190722/model/StopMCUMixTranscodeResponse.h>
#include <tencentcloud/trtc/v20190722/model/StopMCUMixTranscodeByStrRoomIdRequest.h>
#include <tencentcloud/trtc/v20190722/model/StopMCUMixTranscodeByStrRoomIdResponse.h>
#include <tencentcloud/trtc/v20190722/model/StopPublishCdnStreamRequest.h>
#include <tencentcloud/trtc/v20190722/model/StopPublishCdnStreamResponse.h>
#include <tencentcloud/trtc/v20190722/model/StopStreamIngestRequest.h>
#include <tencentcloud/trtc/v20190722/model/StopStreamIngestResponse.h>
#include <tencentcloud/trtc/v20190722/model/StopWebRecordRequest.h>
#include <tencentcloud/trtc/v20190722/model/StopWebRecordResponse.h>
#include <tencentcloud/trtc/v20190722/model/TextToSpeechRequest.h>
#include <tencentcloud/trtc/v20190722/model/TextToSpeechResponse.h>
#include <tencentcloud/trtc/v20190722/model/TextToSpeechSSERequest.h>
#include <tencentcloud/trtc/v20190722/model/TextToSpeechSSEResponse.h>
#include <tencentcloud/trtc/v20190722/model/UpdateAIConversationRequest.h>
#include <tencentcloud/trtc/v20190722/model/UpdateAIConversationResponse.h>
#include <tencentcloud/trtc/v20190722/model/UpdatePublishCdnStreamRequest.h>
#include <tencentcloud/trtc/v20190722/model/UpdatePublishCdnStreamResponse.h>
#include <tencentcloud/trtc/v20190722/model/UpdateRecognizeVocabV3Request.h>
#include <tencentcloud/trtc/v20190722/model/UpdateRecognizeVocabV3Response.h>
#include <tencentcloud/trtc/v20190722/model/UpdateStreamIngestRequest.h>
#include <tencentcloud/trtc/v20190722/model/UpdateStreamIngestResponse.h>
#include <tencentcloud/trtc/v20190722/model/UpdateTRTCVoicePrintRequest.h>
#include <tencentcloud/trtc/v20190722/model/UpdateTRTCVoicePrintResponse.h>
#include <tencentcloud/trtc/v20190722/model/UpdateVoicePrintRequest.h>
#include <tencentcloud/trtc/v20190722/model/UpdateVoicePrintResponse.h>
#include <tencentcloud/trtc/v20190722/model/VerifyTRTCVoicePrintRequest.h>
#include <tencentcloud/trtc/v20190722/model/VerifyTRTCVoicePrintResponse.h>
#include <tencentcloud/trtc/v20190722/model/VoiceCloneRequest.h>
#include <tencentcloud/trtc/v20190722/model/VoiceCloneResponse.h>
#include <tencentcloud/trtc/v20190722/model/VoiceDesignRequest.h>
#include <tencentcloud/trtc/v20190722/model/VoiceDesignResponse.h>


namespace TencentCloud
{
    namespace Trtc
    {
        namespace V20190722
        {
            class TrtcClient : public AbstractClient
            {
            public:
                TrtcClient(const Credential &credential, const std::string &region);
                TrtcClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::AsyncTextToSpeechResponse> AsyncTextToSpeechOutcome;
                typedef std::future<AsyncTextToSpeechOutcome> AsyncTextToSpeechOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::AsyncTextToSpeechRequest&, AsyncTextToSpeechOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AsyncTextToSpeechAsyncHandler;
                typedef Outcome<Core::Error, Model::BatchDeleteTRTCVoicePrintResponse> BatchDeleteTRTCVoicePrintOutcome;
                typedef std::future<BatchDeleteTRTCVoicePrintOutcome> BatchDeleteTRTCVoicePrintOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::BatchDeleteTRTCVoicePrintRequest&, BatchDeleteTRTCVoicePrintOutcome, const std::shared_ptr<const AsyncCallerContext>&)> BatchDeleteTRTCVoicePrintAsyncHandler;
                typedef Outcome<Core::Error, Model::ControlAIConversationResponse> ControlAIConversationOutcome;
                typedef std::future<ControlAIConversationOutcome> ControlAIConversationOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::ControlAIConversationRequest&, ControlAIConversationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ControlAIConversationAsyncHandler;
                typedef Outcome<Core::Error, Model::ControlVoiceConversationResponse> ControlVoiceConversationOutcome;
                typedef std::future<ControlVoiceConversationOutcome> ControlVoiceConversationOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::ControlVoiceConversationRequest&, ControlVoiceConversationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ControlVoiceConversationAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAudioModerationSyncResponse> CreateAudioModerationSyncOutcome;
                typedef std::future<CreateAudioModerationSyncOutcome> CreateAudioModerationSyncOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::CreateAudioModerationSyncRequest&, CreateAudioModerationSyncOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAudioModerationSyncAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudModerationResponse> CreateCloudModerationOutcome;
                typedef std::future<CreateCloudModerationOutcome> CreateCloudModerationOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::CreateCloudModerationRequest&, CreateCloudModerationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudModerationAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudRecordingResponse> CreateCloudRecordingOutcome;
                typedef std::future<CreateCloudRecordingOutcome> CreateCloudRecordingOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::CreateCloudRecordingRequest&, CreateCloudRecordingOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudRecordingAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudSliceTaskResponse> CreateCloudSliceTaskOutcome;
                typedef std::future<CreateCloudSliceTaskOutcome> CreateCloudSliceTaskOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::CreateCloudSliceTaskRequest&, CreateCloudSliceTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudSliceTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudTranscriptionResponse> CreateCloudTranscriptionOutcome;
                typedef std::future<CreateCloudTranscriptionOutcome> CreateCloudTranscriptionOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::CreateCloudTranscriptionRequest&, CreateCloudTranscriptionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudTranscriptionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateImageModerationSyncResponse> CreateImageModerationSyncOutcome;
                typedef std::future<CreateImageModerationSyncOutcome> CreateImageModerationSyncOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::CreateImageModerationSyncRequest&, CreateImageModerationSyncOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateImageModerationSyncAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateLiveStreamModerationResponse> CreateLiveStreamModerationOutcome;
                typedef std::future<CreateLiveStreamModerationOutcome> CreateLiveStreamModerationOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::CreateLiveStreamModerationRequest&, CreateLiveStreamModerationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateLiveStreamModerationAsyncHandler;
                typedef Outcome<Core::Error, Model::CreatePictureResponse> CreatePictureOutcome;
                typedef std::future<CreatePictureOutcome> CreatePictureOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::CreatePictureRequest&, CreatePictureOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreatePictureAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateRecognizeVocabV3Response> CreateRecognizeVocabV3Outcome;
                typedef std::future<CreateRecognizeVocabV3Outcome> CreateRecognizeVocabV3OutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::CreateRecognizeVocabV3Request&, CreateRecognizeVocabV3Outcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateRecognizeVocabV3AsyncHandler;
                typedef Outcome<Core::Error, Model::CreateVoiceConversationResponse> CreateVoiceConversationOutcome;
                typedef std::future<CreateVoiceConversationOutcome> CreateVoiceConversationOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::CreateVoiceConversationRequest&, CreateVoiceConversationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateVoiceConversationAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudModerationResponse> DeleteCloudModerationOutcome;
                typedef std::future<DeleteCloudModerationOutcome> DeleteCloudModerationOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DeleteCloudModerationRequest&, DeleteCloudModerationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudModerationAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudRecordingResponse> DeleteCloudRecordingOutcome;
                typedef std::future<DeleteCloudRecordingOutcome> DeleteCloudRecordingOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DeleteCloudRecordingRequest&, DeleteCloudRecordingOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudRecordingAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudSliceTaskResponse> DeleteCloudSliceTaskOutcome;
                typedef std::future<DeleteCloudSliceTaskOutcome> DeleteCloudSliceTaskOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DeleteCloudSliceTaskRequest&, DeleteCloudSliceTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudSliceTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudTranscriptionResponse> DeleteCloudTranscriptionOutcome;
                typedef std::future<DeleteCloudTranscriptionOutcome> DeleteCloudTranscriptionOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DeleteCloudTranscriptionRequest&, DeleteCloudTranscriptionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudTranscriptionAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteLiveStreamModerationResponse> DeleteLiveStreamModerationOutcome;
                typedef std::future<DeleteLiveStreamModerationOutcome> DeleteLiveStreamModerationOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DeleteLiveStreamModerationRequest&, DeleteLiveStreamModerationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteLiveStreamModerationAsyncHandler;
                typedef Outcome<Core::Error, Model::DeletePictureResponse> DeletePictureOutcome;
                typedef std::future<DeletePictureOutcome> DeletePictureOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DeletePictureRequest&, DeletePictureOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeletePictureAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteRecognizeVocabV3Response> DeleteRecognizeVocabV3Outcome;
                typedef std::future<DeleteRecognizeVocabV3Outcome> DeleteRecognizeVocabV3OutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DeleteRecognizeVocabV3Request&, DeleteRecognizeVocabV3Outcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteRecognizeVocabV3AsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteTRTCVoicePrintResponse> DeleteTRTCVoicePrintOutcome;
                typedef std::future<DeleteTRTCVoicePrintOutcome> DeleteTRTCVoicePrintOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DeleteTRTCVoicePrintRequest&, DeleteTRTCVoicePrintOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteTRTCVoicePrintAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteVoiceConversationResponse> DeleteVoiceConversationOutcome;
                typedef std::future<DeleteVoiceConversationOutcome> DeleteVoiceConversationOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DeleteVoiceConversationRequest&, DeleteVoiceConversationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteVoiceConversationAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteVoicePrintResponse> DeleteVoicePrintOutcome;
                typedef std::future<DeleteVoicePrintOutcome> DeleteVoicePrintOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DeleteVoicePrintRequest&, DeleteVoicePrintOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteVoicePrintAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIConversationResponse> DescribeAIConversationOutcome;
                typedef std::future<DescribeAIConversationOutcome> DescribeAIConversationOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeAIConversationRequest&, DescribeAIConversationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIConversationAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAITranscriptionResponse> DescribeAITranscriptionOutcome;
                typedef std::future<DescribeAITranscriptionOutcome> DescribeAITranscriptionOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeAITranscriptionRequest&, DescribeAITranscriptionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAITranscriptionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAsyncTextToSpeechResponse> DescribeAsyncTextToSpeechOutcome;
                typedef std::future<DescribeAsyncTextToSpeechOutcome> DescribeAsyncTextToSpeechOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeAsyncTextToSpeechRequest&, DescribeAsyncTextToSpeechOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAsyncTextToSpeechAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCallDetailInfoResponse> DescribeCallDetailInfoOutcome;
                typedef std::future<DescribeCallDetailInfoOutcome> DescribeCallDetailInfoOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeCallDetailInfoRequest&, DescribeCallDetailInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCallDetailInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudModerationResponse> DescribeCloudModerationOutcome;
                typedef std::future<DescribeCloudModerationOutcome> DescribeCloudModerationOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeCloudModerationRequest&, DescribeCloudModerationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudModerationAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudRecordingResponse> DescribeCloudRecordingOutcome;
                typedef std::future<DescribeCloudRecordingOutcome> DescribeCloudRecordingOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeCloudRecordingRequest&, DescribeCloudRecordingOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudRecordingAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudSliceTaskResponse> DescribeCloudSliceTaskOutcome;
                typedef std::future<DescribeCloudSliceTaskOutcome> DescribeCloudSliceTaskOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeCloudSliceTaskRequest&, DescribeCloudSliceTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudSliceTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudTranscriptionResponse> DescribeCloudTranscriptionOutcome;
                typedef std::future<DescribeCloudTranscriptionOutcome> DescribeCloudTranscriptionOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeCloudTranscriptionRequest&, DescribeCloudTranscriptionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudTranscriptionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeFinanceCloudRoomUsageResponse> DescribeFinanceCloudRoomUsageOutcome;
                typedef std::future<DescribeFinanceCloudRoomUsageOutcome> DescribeFinanceCloudRoomUsageOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeFinanceCloudRoomUsageRequest&, DescribeFinanceCloudRoomUsageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeFinanceCloudRoomUsageAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeLiveStreamModerationResponse> DescribeLiveStreamModerationOutcome;
                typedef std::future<DescribeLiveStreamModerationOutcome> DescribeLiveStreamModerationOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeLiveStreamModerationRequest&, DescribeLiveStreamModerationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeLiveStreamModerationAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMixTranscodingUsageResponse> DescribeMixTranscodingUsageOutcome;
                typedef std::future<DescribeMixTranscodingUsageOutcome> DescribeMixTranscodingUsageOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeMixTranscodingUsageRequest&, DescribeMixTranscodingUsageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMixTranscodingUsageAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePictureResponse> DescribePictureOutcome;
                typedef std::future<DescribePictureOutcome> DescribePictureOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribePictureRequest&, DescribePictureOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePictureAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRecordStatisticResponse> DescribeRecordStatisticOutcome;
                typedef std::future<DescribeRecordStatisticOutcome> DescribeRecordStatisticOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeRecordStatisticRequest&, DescribeRecordStatisticOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRecordStatisticAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRecordingUsageResponse> DescribeRecordingUsageOutcome;
                typedef std::future<DescribeRecordingUsageOutcome> DescribeRecordingUsageOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeRecordingUsageRequest&, DescribeRecordingUsageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRecordingUsageAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRelayUsageResponse> DescribeRelayUsageOutcome;
                typedef std::future<DescribeRelayUsageOutcome> DescribeRelayUsageOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeRelayUsageRequest&, DescribeRelayUsageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRelayUsageAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRoomInfoResponse> DescribeRoomInfoOutcome;
                typedef std::future<DescribeRoomInfoOutcome> DescribeRoomInfoOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeRoomInfoRequest&, DescribeRoomInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRoomInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeScaleInfoResponse> DescribeScaleInfoOutcome;
                typedef std::future<DescribeScaleInfoOutcome> DescribeScaleInfoOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeScaleInfoRequest&, DescribeScaleInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeScaleInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeStreamIngestResponse> DescribeStreamIngestOutcome;
                typedef std::future<DescribeStreamIngestOutcome> DescribeStreamIngestOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeStreamIngestRequest&, DescribeStreamIngestOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeStreamIngestAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTRTCAIRecognitionUsageResponse> DescribeTRTCAIRecognitionUsageOutcome;
                typedef std::future<DescribeTRTCAIRecognitionUsageOutcome> DescribeTRTCAIRecognitionUsageOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeTRTCAIRecognitionUsageRequest&, DescribeTRTCAIRecognitionUsageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTRTCAIRecognitionUsageAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTRTCDedicatedCloudAccUsageResponse> DescribeTRTCDedicatedCloudAccUsageOutcome;
                typedef std::future<DescribeTRTCDedicatedCloudAccUsageOutcome> DescribeTRTCDedicatedCloudAccUsageOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeTRTCDedicatedCloudAccUsageRequest&, DescribeTRTCDedicatedCloudAccUsageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTRTCDedicatedCloudAccUsageAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTRTCMarketQualityDataResponse> DescribeTRTCMarketQualityDataOutcome;
                typedef std::future<DescribeTRTCMarketQualityDataOutcome> DescribeTRTCMarketQualityDataOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeTRTCMarketQualityDataRequest&, DescribeTRTCMarketQualityDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTRTCMarketQualityDataAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTRTCMarketScaleDataResponse> DescribeTRTCMarketScaleDataOutcome;
                typedef std::future<DescribeTRTCMarketScaleDataOutcome> DescribeTRTCMarketScaleDataOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeTRTCMarketScaleDataRequest&, DescribeTRTCMarketScaleDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTRTCMarketScaleDataAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTRTCRealTimeQualityDataResponse> DescribeTRTCRealTimeQualityDataOutcome;
                typedef std::future<DescribeTRTCRealTimeQualityDataOutcome> DescribeTRTCRealTimeQualityDataOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeTRTCRealTimeQualityDataRequest&, DescribeTRTCRealTimeQualityDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTRTCRealTimeQualityDataAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTRTCRealTimeScaleDataResponse> DescribeTRTCRealTimeScaleDataOutcome;
                typedef std::future<DescribeTRTCRealTimeScaleDataOutcome> DescribeTRTCRealTimeScaleDataOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeTRTCRealTimeScaleDataRequest&, DescribeTRTCRealTimeScaleDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTRTCRealTimeScaleDataAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTRTCSegmentModerationUsageResponse> DescribeTRTCSegmentModerationUsageOutcome;
                typedef std::future<DescribeTRTCSegmentModerationUsageOutcome> DescribeTRTCSegmentModerationUsageOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeTRTCSegmentModerationUsageRequest&, DescribeTRTCSegmentModerationUsageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTRTCSegmentModerationUsageAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTRTCVoicePrintResponse> DescribeTRTCVoicePrintOutcome;
                typedef std::future<DescribeTRTCVoicePrintOutcome> DescribeTRTCVoicePrintOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeTRTCVoicePrintRequest&, DescribeTRTCVoicePrintOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTRTCVoicePrintAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTrtcMcuTranscodeTimeResponse> DescribeTrtcMcuTranscodeTimeOutcome;
                typedef std::future<DescribeTrtcMcuTranscodeTimeOutcome> DescribeTrtcMcuTranscodeTimeOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeTrtcMcuTranscodeTimeRequest&, DescribeTrtcMcuTranscodeTimeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTrtcMcuTranscodeTimeAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTrtcRoomUsageResponse> DescribeTrtcRoomUsageOutcome;
                typedef std::future<DescribeTrtcRoomUsageOutcome> DescribeTrtcRoomUsageOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeTrtcRoomUsageRequest&, DescribeTrtcRoomUsageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTrtcRoomUsageAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTrtcUsageResponse> DescribeTrtcUsageOutcome;
                typedef std::future<DescribeTrtcUsageOutcome> DescribeTrtcUsageOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeTrtcUsageRequest&, DescribeTrtcUsageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTrtcUsageAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUnusualEventResponse> DescribeUnusualEventOutcome;
                typedef std::future<DescribeUnusualEventOutcome> DescribeUnusualEventOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeUnusualEventRequest&, DescribeUnusualEventOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUnusualEventAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUserEventResponse> DescribeUserEventOutcome;
                typedef std::future<DescribeUserEventOutcome> DescribeUserEventOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeUserEventRequest&, DescribeUserEventOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUserEventAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUserInfoResponse> DescribeUserInfoOutcome;
                typedef std::future<DescribeUserInfoOutcome> DescribeUserInfoOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeUserInfoRequest&, DescribeUserInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUserInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeVoiceConversationResponse> DescribeVoiceConversationOutcome;
                typedef std::future<DescribeVoiceConversationOutcome> DescribeVoiceConversationOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeVoiceConversationRequest&, DescribeVoiceConversationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeVoiceConversationAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeVoicePrintResponse> DescribeVoicePrintOutcome;
                typedef std::future<DescribeVoicePrintOutcome> DescribeVoicePrintOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeVoicePrintRequest&, DescribeVoicePrintOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeVoicePrintAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeWebRecordResponse> DescribeWebRecordOutcome;
                typedef std::future<DescribeWebRecordOutcome> DescribeWebRecordOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DescribeWebRecordRequest&, DescribeWebRecordOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeWebRecordAsyncHandler;
                typedef Outcome<Core::Error, Model::DismissRoomResponse> DismissRoomOutcome;
                typedef std::future<DismissRoomOutcome> DismissRoomOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DismissRoomRequest&, DismissRoomOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DismissRoomAsyncHandler;
                typedef Outcome<Core::Error, Model::DismissRoomByStrRoomIdResponse> DismissRoomByStrRoomIdOutcome;
                typedef std::future<DismissRoomByStrRoomIdOutcome> DismissRoomByStrRoomIdOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DismissRoomByStrRoomIdRequest&, DismissRoomByStrRoomIdOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DismissRoomByStrRoomIdAsyncHandler;
                typedef Outcome<Core::Error, Model::DownloadRecognizeVocabV3Response> DownloadRecognizeVocabV3Outcome;
                typedef std::future<DownloadRecognizeVocabV3Outcome> DownloadRecognizeVocabV3OutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::DownloadRecognizeVocabV3Request&, DownloadRecognizeVocabV3Outcome, const std::shared_ptr<const AsyncCallerContext>&)> DownloadRecognizeVocabV3AsyncHandler;
                typedef Outcome<Core::Error, Model::GetRecognizeVocabListV3Response> GetRecognizeVocabListV3Outcome;
                typedef std::future<GetRecognizeVocabListV3Outcome> GetRecognizeVocabListV3OutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::GetRecognizeVocabListV3Request&, GetRecognizeVocabListV3Outcome, const std::shared_ptr<const AsyncCallerContext>&)> GetRecognizeVocabListV3AsyncHandler;
                typedef Outcome<Core::Error, Model::GetRecognizeVocabV3Response> GetRecognizeVocabV3Outcome;
                typedef std::future<GetRecognizeVocabV3Outcome> GetRecognizeVocabV3OutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::GetRecognizeVocabV3Request&, GetRecognizeVocabV3Outcome, const std::shared_ptr<const AsyncCallerContext>&)> GetRecognizeVocabV3AsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudModerationResponse> ModifyCloudModerationOutcome;
                typedef std::future<ModifyCloudModerationOutcome> ModifyCloudModerationOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::ModifyCloudModerationRequest&, ModifyCloudModerationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudModerationAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudRecordingResponse> ModifyCloudRecordingOutcome;
                typedef std::future<ModifyCloudRecordingOutcome> ModifyCloudRecordingOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::ModifyCloudRecordingRequest&, ModifyCloudRecordingOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudRecordingAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudSliceTaskResponse> ModifyCloudSliceTaskOutcome;
                typedef std::future<ModifyCloudSliceTaskOutcome> ModifyCloudSliceTaskOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::ModifyCloudSliceTaskRequest&, ModifyCloudSliceTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudSliceTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudTranscriptionResponse> ModifyCloudTranscriptionOutcome;
                typedef std::future<ModifyCloudTranscriptionOutcome> ModifyCloudTranscriptionOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::ModifyCloudTranscriptionRequest&, ModifyCloudTranscriptionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudTranscriptionAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyPictureResponse> ModifyPictureOutcome;
                typedef std::future<ModifyPictureOutcome> ModifyPictureOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::ModifyPictureRequest&, ModifyPictureOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyPictureAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyVoiceConversationResponse> ModifyVoiceConversationOutcome;
                typedef std::future<ModifyVoiceConversationOutcome> ModifyVoiceConversationOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::ModifyVoiceConversationRequest&, ModifyVoiceConversationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyVoiceConversationAsyncHandler;
                typedef Outcome<Core::Error, Model::RegisterTRTCVoicePrintResponse> RegisterTRTCVoicePrintOutcome;
                typedef std::future<RegisterTRTCVoicePrintOutcome> RegisterTRTCVoicePrintOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::RegisterTRTCVoicePrintRequest&, RegisterTRTCVoicePrintOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RegisterTRTCVoicePrintAsyncHandler;
                typedef Outcome<Core::Error, Model::RegisterVoicePrintResponse> RegisterVoicePrintOutcome;
                typedef std::future<RegisterVoicePrintOutcome> RegisterVoicePrintOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::RegisterVoicePrintRequest&, RegisterVoicePrintOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RegisterVoicePrintAsyncHandler;
                typedef Outcome<Core::Error, Model::RemoveUserResponse> RemoveUserOutcome;
                typedef std::future<RemoveUserOutcome> RemoveUserOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::RemoveUserRequest&, RemoveUserOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RemoveUserAsyncHandler;
                typedef Outcome<Core::Error, Model::RemoveUserByStrRoomIdResponse> RemoveUserByStrRoomIdOutcome;
                typedef std::future<RemoveUserByStrRoomIdOutcome> RemoveUserByStrRoomIdOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::RemoveUserByStrRoomIdRequest&, RemoveUserByStrRoomIdOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RemoveUserByStrRoomIdAsyncHandler;
                typedef Outcome<Core::Error, Model::SetVocabStateV3Response> SetVocabStateV3Outcome;
                typedef std::future<SetVocabStateV3Outcome> SetVocabStateV3OutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::SetVocabStateV3Request&, SetVocabStateV3Outcome, const std::shared_ptr<const AsyncCallerContext>&)> SetVocabStateV3AsyncHandler;
                typedef Outcome<Core::Error, Model::StartAIConversationResponse> StartAIConversationOutcome;
                typedef std::future<StartAIConversationOutcome> StartAIConversationOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::StartAIConversationRequest&, StartAIConversationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StartAIConversationAsyncHandler;
                typedef Outcome<Core::Error, Model::StartAITranscriptionResponse> StartAITranscriptionOutcome;
                typedef std::future<StartAITranscriptionOutcome> StartAITranscriptionOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::StartAITranscriptionRequest&, StartAITranscriptionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StartAITranscriptionAsyncHandler;
                typedef Outcome<Core::Error, Model::StartMCUMixTranscodeResponse> StartMCUMixTranscodeOutcome;
                typedef std::future<StartMCUMixTranscodeOutcome> StartMCUMixTranscodeOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::StartMCUMixTranscodeRequest&, StartMCUMixTranscodeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StartMCUMixTranscodeAsyncHandler;
                typedef Outcome<Core::Error, Model::StartMCUMixTranscodeByStrRoomIdResponse> StartMCUMixTranscodeByStrRoomIdOutcome;
                typedef std::future<StartMCUMixTranscodeByStrRoomIdOutcome> StartMCUMixTranscodeByStrRoomIdOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::StartMCUMixTranscodeByStrRoomIdRequest&, StartMCUMixTranscodeByStrRoomIdOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StartMCUMixTranscodeByStrRoomIdAsyncHandler;
                typedef Outcome<Core::Error, Model::StartPublishCdnStreamResponse> StartPublishCdnStreamOutcome;
                typedef std::future<StartPublishCdnStreamOutcome> StartPublishCdnStreamOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::StartPublishCdnStreamRequest&, StartPublishCdnStreamOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StartPublishCdnStreamAsyncHandler;
                typedef Outcome<Core::Error, Model::StartStreamIngestResponse> StartStreamIngestOutcome;
                typedef std::future<StartStreamIngestOutcome> StartStreamIngestOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::StartStreamIngestRequest&, StartStreamIngestOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StartStreamIngestAsyncHandler;
                typedef Outcome<Core::Error, Model::StartWebRecordResponse> StartWebRecordOutcome;
                typedef std::future<StartWebRecordOutcome> StartWebRecordOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::StartWebRecordRequest&, StartWebRecordOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StartWebRecordAsyncHandler;
                typedef Outcome<Core::Error, Model::StopAIConversationResponse> StopAIConversationOutcome;
                typedef std::future<StopAIConversationOutcome> StopAIConversationOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::StopAIConversationRequest&, StopAIConversationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopAIConversationAsyncHandler;
                typedef Outcome<Core::Error, Model::StopAITranscriptionResponse> StopAITranscriptionOutcome;
                typedef std::future<StopAITranscriptionOutcome> StopAITranscriptionOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::StopAITranscriptionRequest&, StopAITranscriptionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopAITranscriptionAsyncHandler;
                typedef Outcome<Core::Error, Model::StopMCUMixTranscodeResponse> StopMCUMixTranscodeOutcome;
                typedef std::future<StopMCUMixTranscodeOutcome> StopMCUMixTranscodeOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::StopMCUMixTranscodeRequest&, StopMCUMixTranscodeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopMCUMixTranscodeAsyncHandler;
                typedef Outcome<Core::Error, Model::StopMCUMixTranscodeByStrRoomIdResponse> StopMCUMixTranscodeByStrRoomIdOutcome;
                typedef std::future<StopMCUMixTranscodeByStrRoomIdOutcome> StopMCUMixTranscodeByStrRoomIdOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::StopMCUMixTranscodeByStrRoomIdRequest&, StopMCUMixTranscodeByStrRoomIdOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopMCUMixTranscodeByStrRoomIdAsyncHandler;
                typedef Outcome<Core::Error, Model::StopPublishCdnStreamResponse> StopPublishCdnStreamOutcome;
                typedef std::future<StopPublishCdnStreamOutcome> StopPublishCdnStreamOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::StopPublishCdnStreamRequest&, StopPublishCdnStreamOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopPublishCdnStreamAsyncHandler;
                typedef Outcome<Core::Error, Model::StopStreamIngestResponse> StopStreamIngestOutcome;
                typedef std::future<StopStreamIngestOutcome> StopStreamIngestOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::StopStreamIngestRequest&, StopStreamIngestOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopStreamIngestAsyncHandler;
                typedef Outcome<Core::Error, Model::StopWebRecordResponse> StopWebRecordOutcome;
                typedef std::future<StopWebRecordOutcome> StopWebRecordOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::StopWebRecordRequest&, StopWebRecordOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopWebRecordAsyncHandler;
                typedef Outcome<Core::Error, Model::TextToSpeechResponse> TextToSpeechOutcome;
                typedef std::future<TextToSpeechOutcome> TextToSpeechOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::TextToSpeechRequest&, TextToSpeechOutcome, const std::shared_ptr<const AsyncCallerContext>&)> TextToSpeechAsyncHandler;
                typedef Outcome<Core::Error, Model::TextToSpeechSSEResponse> TextToSpeechSSEOutcome;
                typedef std::future<TextToSpeechSSEOutcome> TextToSpeechSSEOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::TextToSpeechSSERequest&, TextToSpeechSSEOutcome, const std::shared_ptr<const AsyncCallerContext>&)> TextToSpeechSSEAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateAIConversationResponse> UpdateAIConversationOutcome;
                typedef std::future<UpdateAIConversationOutcome> UpdateAIConversationOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::UpdateAIConversationRequest&, UpdateAIConversationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateAIConversationAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdatePublishCdnStreamResponse> UpdatePublishCdnStreamOutcome;
                typedef std::future<UpdatePublishCdnStreamOutcome> UpdatePublishCdnStreamOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::UpdatePublishCdnStreamRequest&, UpdatePublishCdnStreamOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdatePublishCdnStreamAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateRecognizeVocabV3Response> UpdateRecognizeVocabV3Outcome;
                typedef std::future<UpdateRecognizeVocabV3Outcome> UpdateRecognizeVocabV3OutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::UpdateRecognizeVocabV3Request&, UpdateRecognizeVocabV3Outcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateRecognizeVocabV3AsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateStreamIngestResponse> UpdateStreamIngestOutcome;
                typedef std::future<UpdateStreamIngestOutcome> UpdateStreamIngestOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::UpdateStreamIngestRequest&, UpdateStreamIngestOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateStreamIngestAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateTRTCVoicePrintResponse> UpdateTRTCVoicePrintOutcome;
                typedef std::future<UpdateTRTCVoicePrintOutcome> UpdateTRTCVoicePrintOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::UpdateTRTCVoicePrintRequest&, UpdateTRTCVoicePrintOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateTRTCVoicePrintAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateVoicePrintResponse> UpdateVoicePrintOutcome;
                typedef std::future<UpdateVoicePrintOutcome> UpdateVoicePrintOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::UpdateVoicePrintRequest&, UpdateVoicePrintOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateVoicePrintAsyncHandler;
                typedef Outcome<Core::Error, Model::VerifyTRTCVoicePrintResponse> VerifyTRTCVoicePrintOutcome;
                typedef std::future<VerifyTRTCVoicePrintOutcome> VerifyTRTCVoicePrintOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::VerifyTRTCVoicePrintRequest&, VerifyTRTCVoicePrintOutcome, const std::shared_ptr<const AsyncCallerContext>&)> VerifyTRTCVoicePrintAsyncHandler;
                typedef Outcome<Core::Error, Model::VoiceCloneResponse> VoiceCloneOutcome;
                typedef std::future<VoiceCloneOutcome> VoiceCloneOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::VoiceCloneRequest&, VoiceCloneOutcome, const std::shared_ptr<const AsyncCallerContext>&)> VoiceCloneAsyncHandler;
                typedef Outcome<Core::Error, Model::VoiceDesignResponse> VoiceDesignOutcome;
                typedef std::future<VoiceDesignOutcome> VoiceDesignOutcomeCallable;
                typedef std::function<void(const TrtcClient*, const Model::VoiceDesignRequest&, VoiceDesignOutcome, const std::shared_ptr<const AsyncCallerContext>&)> VoiceDesignAsyncHandler;



                /**
                 *异步语音合成
                 * @param req AsyncTextToSpeechRequest
                 * @return AsyncTextToSpeechOutcome
                 */
                AsyncTextToSpeechOutcome AsyncTextToSpeech(const Model::AsyncTextToSpeechRequest &request);
                void AsyncTextToSpeechAsync(const Model::AsyncTextToSpeechRequest& request, const AsyncTextToSpeechAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AsyncTextToSpeechOutcomeCallable AsyncTextToSpeechCallable(const Model::AsyncTextToSpeechRequest& request);

                /**
                 *接口说明：
批量软删除声纹，单次最多 50 个 VoiceprintId，请求内自动去重。

• 按 (AppId, SdkAppId, VoiceprintId) 做数据隔离，跨租户 ID 会被当作 VoiceprintNotFound 失败项返回。
• 成功项返回 VoiceprintId，失败项返回 VoiceprintId + ErrorCode + ErrorMessage。
• 已删除的声纹再次批量删除会计入 FailCount（错误码 FailedOperation.VoiceprintNotFound）。
                 * @param req BatchDeleteTRTCVoicePrintRequest
                 * @return BatchDeleteTRTCVoicePrintOutcome
                 */
                BatchDeleteTRTCVoicePrintOutcome BatchDeleteTRTCVoicePrint(const Model::BatchDeleteTRTCVoicePrintRequest &request);
                void BatchDeleteTRTCVoicePrintAsync(const Model::BatchDeleteTRTCVoicePrintRequest& request, const BatchDeleteTRTCVoicePrintAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BatchDeleteTRTCVoicePrintOutcomeCallable BatchDeleteTRTCVoicePrintCallable(const Model::BatchDeleteTRTCVoicePrintRequest& request);

                /**
                 *提供服务端控制机器人的功能
                 * @param req ControlAIConversationRequest
                 * @return ControlAIConversationOutcome
                 */
                ControlAIConversationOutcome ControlAIConversation(const Model::ControlAIConversationRequest &request);
                void ControlAIConversationAsync(const Model::ControlAIConversationRequest& request, const ControlAIConversationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ControlAIConversationOutcomeCallable ControlAIConversationCallable(const Model::ControlAIConversationRequest& request);

                /**
                 *成功开启对话后，可以使用此接口来控制任务。
                 * @param req ControlVoiceConversationRequest
                 * @return ControlVoiceConversationOutcome
                 */
                ControlVoiceConversationOutcome ControlVoiceConversation(const Model::ControlVoiceConversationRequest &request);
                void ControlVoiceConversationAsync(const Model::ControlVoiceConversationRequest& request, const ControlVoiceConversationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ControlVoiceConversationOutcomeCallable ControlVoiceConversationCallable(const Model::ControlVoiceConversationRequest& request);

                /**
                 *短音频同步内容理解接口
                 * @param req CreateAudioModerationSyncRequest
                 * @return CreateAudioModerationSyncOutcome
                 */
                CreateAudioModerationSyncOutcome CreateAudioModerationSync(const Model::CreateAudioModerationSyncRequest &request);
                void CreateAudioModerationSyncAsync(const Model::CreateAudioModerationSyncRequest& request, const CreateAudioModerationSyncAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAudioModerationSyncOutcomeCallable CreateAudioModerationSyncCallable(const Model::CreateAudioModerationSyncRequest& request);

                /**
                 *启动AI 内容理解功能，完成房间内的音视频切片，视频截帧，或者录制音频流，投递到AI内容理解，完成内容识别。您可以通过此接口实现如下目标：
●指定内容参数（ModerationParams）来指定内容理解需要的详细参数。
●指定存储参数（ModerationStorageParams）将命中的切片文件指定上传到您希望的云存储，目前支持腾讯云（对象存储COS）以及第三方AWS（S3）和阿里云（OSS）
                 * @param req CreateCloudModerationRequest
                 * @return CreateCloudModerationOutcome
                 */
                CreateCloudModerationOutcome CreateCloudModeration(const Model::CreateCloudModerationRequest &request);
                void CreateCloudModerationAsync(const Model::CreateCloudModerationRequest& request, const CreateCloudModerationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudModerationOutcomeCallable CreateCloudModerationCallable(const Model::CreateCloudModerationRequest& request);

                /**
                 *接口说明：
启动云端录制功能，完成房间内的音视频录制，并上传到指定的云存储。您可以通过此 API 接口把TRTC 房间中的每一路音视频流做单独的录制又或者多路视频画面合流混成一路。
在线上正式运营之前，请关注录制的最佳实践 [录制最佳实践](https://cloud.tencent.com/document/product/647/76497#e7e2f04c-6cde-43c9-9cd0-0f8d22dee68c)，配合最佳实践，可大大提高接口录制的可用性。

您可以通过此接口实现如下目标：
* 指定订阅流参数（RecordParams）来指定需要录制的主播的黑名单或者白名单。
* 指定录制存储参数（StorageParams）来指定上传到您希望的云存储，目前支持腾讯云（云点播VOD、对象存储COS）和第三方AWS
* 指定合流模式下的音视频转码详细参数（MixTranscodeParams），包括视频分辨率、视频码率、视频帧率、以及声音质量等
* 指定合流模式各路画面的位置和布局或者也可以指定自动模板的方式来配置。

关键名词：
* 单流录制：分别录制房间的订阅UserId的音频和视频，录制服务会实时将录制文件上传至您指定的云存储。
* 合流录制：将房间内订阅UserId的音视频混录成一个视频文件，并将录制文件上传至您指定的云存储。（录制结束后可前往云点播控制台https://console.cloud.tencent.com/vod/media 或 对象存储COS控制台https://console.cloud.tencent.com/cos/bucket查看文件）。
                 * @param req CreateCloudRecordingRequest
                 * @return CreateCloudRecordingOutcome
                 */
                CreateCloudRecordingOutcome CreateCloudRecording(const Model::CreateCloudRecordingRequest &request);
                void CreateCloudRecordingAsync(const Model::CreateCloudRecordingRequest& request, const CreateCloudRecordingAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudRecordingOutcomeCallable CreateCloudRecordingCallable(const Model::CreateCloudRecordingRequest& request);

                /**
                 *接口说明：
启动云端切片功能，完成房间内的音视频切片，并上传到指定的云存储。

您可以通过此接口实现如下目标：
* 指定切片参数（SliceParams）来指定需要切片的主播的黑名单或者白名单。
* 指定存储参数（SliceStorageParams）来指定上传到您希望的云存储，目前支持腾讯云（对象存储COS）和第三方AWS
                 * @param req CreateCloudSliceTaskRequest
                 * @return CreateCloudSliceTaskOutcome
                 */
                CreateCloudSliceTaskOutcome CreateCloudSliceTask(const Model::CreateCloudSliceTaskRequest &request);
                void CreateCloudSliceTaskAsync(const Model::CreateCloudSliceTaskRequest& request, const CreateCloudSliceTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudSliceTaskOutcomeCallable CreateCloudSliceTaskCallable(const Model::CreateCloudSliceTaskRequest& request);

                /**
                 *接口说明：
启动云端转录功能。
                 * @param req CreateCloudTranscriptionRequest
                 * @return CreateCloudTranscriptionOutcome
                 */
                CreateCloudTranscriptionOutcome CreateCloudTranscription(const Model::CreateCloudTranscriptionRequest &request);
                void CreateCloudTranscriptionAsync(const Model::CreateCloudTranscriptionRequest& request, const CreateCloudTranscriptionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudTranscriptionOutcomeCallable CreateCloudTranscriptionCallable(const Model::CreateCloudTranscriptionRequest& request);

                /**
                 *图片同步内容理解接口
                 * @param req CreateImageModerationSyncRequest
                 * @return CreateImageModerationSyncOutcome
                 */
                CreateImageModerationSyncOutcome CreateImageModerationSync(const Model::CreateImageModerationSyncRequest &request);
                void CreateImageModerationSyncAsync(const Model::CreateImageModerationSyncRequest& request, const CreateImageModerationSyncAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateImageModerationSyncOutcomeCallable CreateImageModerationSyncCallable(const Model::CreateImageModerationSyncRequest& request);

                /**
                 *启动一路直播流审核。服务端异步拉流、定频截帧、音频切片、送审，通过回调返回结果。一次一个任务（一路流）。您可以通过此接口实现如下目标：
●指定内容参数（LiveModerationParams）来指定内容理解需要的详细参数。
●指定存储参数（LiveModerationStorageParams）将命中的切片文件指定上传到您希望的云存储，目前支持腾讯云（对象存储COS）以及第三方AWS（S3）和阿里云（OSS）
                 * @param req CreateLiveStreamModerationRequest
                 * @return CreateLiveStreamModerationOutcome
                 */
                CreateLiveStreamModerationOutcome CreateLiveStreamModeration(const Model::CreateLiveStreamModerationRequest &request);
                void CreateLiveStreamModerationAsync(const Model::CreateLiveStreamModerationRequest& request, const CreateLiveStreamModerationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateLiveStreamModerationOutcomeCallable CreateLiveStreamModerationCallable(const Model::CreateLiveStreamModerationRequest& request);

                /**
                 *如果您需要在 [云端混流转码](https://cloud.tencent.com/document/product/647/16827) 时频繁新增自定义背景图或水印，可通过此接口上传新的图片素材。无需频繁新增图片的场景，建议直接在 [控制台 > 应用管理 > 素材管理](https://cloud.tencent.com/document/product/647/50769) 中操作。
                 * @param req CreatePictureRequest
                 * @return CreatePictureOutcome
                 */
                CreatePictureOutcome CreatePicture(const Model::CreatePictureRequest &request);
                void CreatePictureAsync(const Model::CreatePictureRequest& request, const CreatePictureAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreatePictureOutcomeCallable CreatePictureCallable(const Model::CreatePictureRequest& request);

                /**
                 *接口说明：
用户通过本接口进行热词表的创建。

• 默认最多可创建30个热词表。
• 每个热词表最多可添加1000个词，每个词最长10个汉字或30个英文字符，不能超出限制。
• 热词表可以通过数组或者本地文件形式上传。
• 本地文件必须为UTF-8编码格式，每行仅添加一个热词且不能包含标点和特殊字符。
• 热词权重取值范围为[1,11]之间的整数或者100，权重越大代表该词被识别出来的概率越大。
• 注意: 热词权重设置为11时，当前热词将升级为超级热词，建议仅将重要且必须生效的热词设置到11，设置过多权重为11的热词将影响整体字准率。
                 * @param req CreateRecognizeVocabV3Request
                 * @return CreateRecognizeVocabV3Outcome
                 */
                CreateRecognizeVocabV3Outcome CreateRecognizeVocabV3(const Model::CreateRecognizeVocabV3Request &request);
                void CreateRecognizeVocabV3Async(const Model::CreateRecognizeVocabV3Request& request, const CreateRecognizeVocabV3AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateRecognizeVocabV3OutcomeCallable CreateRecognizeVocabV3Callable(const Model::CreateRecognizeVocabV3Request& request);

                /**
                 *创建AI对话任务。
                 * @param req CreateVoiceConversationRequest
                 * @return CreateVoiceConversationOutcome
                 */
                CreateVoiceConversationOutcome CreateVoiceConversation(const Model::CreateVoiceConversationRequest &request);
                void CreateVoiceConversationAsync(const Model::CreateVoiceConversationRequest& request, const CreateVoiceConversationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateVoiceConversationOutcomeCallable CreateVoiceConversationCallable(const Model::CreateVoiceConversationRequest& request);

                /**
                 *成功开启AI 内容理解任务后，可以使用此接口来停止进行内容识别。
                 * @param req DeleteCloudModerationRequest
                 * @return DeleteCloudModerationOutcome
                 */
                DeleteCloudModerationOutcome DeleteCloudModeration(const Model::DeleteCloudModerationRequest &request);
                void DeleteCloudModerationAsync(const Model::DeleteCloudModerationRequest& request, const DeleteCloudModerationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudModerationOutcomeCallable DeleteCloudModerationCallable(const Model::DeleteCloudModerationRequest& request);

                /**
                 *成功开启录制后，可以使用此接口来停止录制任务。停止录制成功后不代表文件全部传输完成，如果未完成后台将会继续上传文件，成功后通过事件回调通知客户文件全部传输完成状态。
                 * @param req DeleteCloudRecordingRequest
                 * @return DeleteCloudRecordingOutcome
                 */
                DeleteCloudRecordingOutcome DeleteCloudRecording(const Model::DeleteCloudRecordingRequest &request);
                void DeleteCloudRecordingAsync(const Model::DeleteCloudRecordingRequest& request, const DeleteCloudRecordingAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudRecordingOutcomeCallable DeleteCloudRecordingCallable(const Model::DeleteCloudRecordingRequest& request);

                /**
                 *成功开启切片任务后，可以使用此接口来停止任务。停止切片成功后不代表文件全部传输完成，如果未完成后台将会继续上传文件，成功后通过事件回调通知客户文件全部传输完成状态。
                 * @param req DeleteCloudSliceTaskRequest
                 * @return DeleteCloudSliceTaskOutcome
                 */
                DeleteCloudSliceTaskOutcome DeleteCloudSliceTask(const Model::DeleteCloudSliceTaskRequest &request);
                void DeleteCloudSliceTaskAsync(const Model::DeleteCloudSliceTaskRequest& request, const DeleteCloudSliceTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudSliceTaskOutcomeCallable DeleteCloudSliceTaskCallable(const Model::DeleteCloudSliceTaskRequest& request);

                /**
                 *成功开启转录后，可以使用此接口来停止转录任务。
                 * @param req DeleteCloudTranscriptionRequest
                 * @return DeleteCloudTranscriptionOutcome
                 */
                DeleteCloudTranscriptionOutcome DeleteCloudTranscription(const Model::DeleteCloudTranscriptionRequest &request);
                void DeleteCloudTranscriptionAsync(const Model::DeleteCloudTranscriptionRequest& request, const DeleteCloudTranscriptionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudTranscriptionOutcomeCallable DeleteCloudTranscriptionCallable(const Model::DeleteCloudTranscriptionRequest& request);

                /**
                 *成功开启直播流AI 内容理解任务后，可以使用此接口来停止进行内容识别。
                 * @param req DeleteLiveStreamModerationRequest
                 * @return DeleteLiveStreamModerationOutcome
                 */
                DeleteLiveStreamModerationOutcome DeleteLiveStreamModeration(const Model::DeleteLiveStreamModerationRequest &request);
                void DeleteLiveStreamModerationAsync(const Model::DeleteLiveStreamModerationRequest& request, const DeleteLiveStreamModerationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteLiveStreamModerationOutcomeCallable DeleteLiveStreamModerationCallable(const Model::DeleteLiveStreamModerationRequest& request);

                /**
                 *如果您需要在 [云端混流转码](https://cloud.tencent.com/document/product/647/16827) 时频繁删除自定义背景图或水印，可通过此接口删除已上传的图片。无需频繁删除图片的场景，建议直接在 [控制台 > 应用管理 > 素材管理](https://cloud.tencent.com/document/product/647/50769) 中操作。
                 * @param req DeletePictureRequest
                 * @return DeletePictureOutcome
                 */
                DeletePictureOutcome DeletePicture(const Model::DeletePictureRequest &request);
                void DeletePictureAsync(const Model::DeletePictureRequest& request, const DeletePictureAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeletePictureOutcomeCallable DeletePictureCallable(const Model::DeletePictureRequest& request);

                /**
                 *接口说明：
用户通过本接口进行热词表的删除。
                 * @param req DeleteRecognizeVocabV3Request
                 * @return DeleteRecognizeVocabV3Outcome
                 */
                DeleteRecognizeVocabV3Outcome DeleteRecognizeVocabV3(const Model::DeleteRecognizeVocabV3Request &request);
                void DeleteRecognizeVocabV3Async(const Model::DeleteRecognizeVocabV3Request& request, const DeleteRecognizeVocabV3AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteRecognizeVocabV3OutcomeCallable DeleteRecognizeVocabV3Callable(const Model::DeleteRecognizeVocabV3Request& request);

                /**
                 *接口说明：
按 VoiceprintId 软删除声纹。

• 按 (AppId, SdkAppId, VoiceprintId) 做数据隔离，跨租户 ID 返回 VoiceprintNotFound。
• 重复删除幂等：对已删除的声纹再次调用仍返回成功。
• 底层 COS 音频由后台异步清理，删除接口不等待其完成。
                 * @param req DeleteTRTCVoicePrintRequest
                 * @return DeleteTRTCVoicePrintOutcome
                 */
                DeleteTRTCVoicePrintOutcome DeleteTRTCVoicePrint(const Model::DeleteTRTCVoicePrintRequest &request);
                void DeleteTRTCVoicePrintAsync(const Model::DeleteTRTCVoicePrintRequest& request, const DeleteTRTCVoicePrintAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteTRTCVoicePrintOutcomeCallable DeleteTRTCVoicePrintCallable(const Model::DeleteTRTCVoicePrintRequest& request);

                /**
                 *成功开启对话后，可以使用此接口来停止对话任务。
                 * @param req DeleteVoiceConversationRequest
                 * @return DeleteVoiceConversationOutcome
                 */
                DeleteVoiceConversationOutcome DeleteVoiceConversation(const Model::DeleteVoiceConversationRequest &request);
                void DeleteVoiceConversationAsync(const Model::DeleteVoiceConversationRequest& request, const DeleteVoiceConversationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteVoiceConversationOutcomeCallable DeleteVoiceConversationCallable(const Model::DeleteVoiceConversationRequest& request);

                /**
                 *传入声纹ID，删除之前注册的声纹信息
                 * @param req DeleteVoicePrintRequest
                 * @return DeleteVoicePrintOutcome
                 */
                DeleteVoicePrintOutcome DeleteVoicePrint(const Model::DeleteVoicePrintRequest &request);
                void DeleteVoicePrintAsync(const Model::DeleteVoicePrintRequest& request, const DeleteVoicePrintAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteVoicePrintOutcomeCallable DeleteVoicePrintCallable(const Model::DeleteVoicePrintRequest& request);

                /**
                 *查询AI对话任务状态。
                 * @param req DescribeAIConversationRequest
                 * @return DescribeAIConversationOutcome
                 */
                DescribeAIConversationOutcome DescribeAIConversation(const Model::DescribeAIConversationRequest &request);
                void DescribeAIConversationAsync(const Model::DescribeAIConversationRequest& request, const DescribeAIConversationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIConversationOutcomeCallable DescribeAIConversationCallable(const Model::DescribeAIConversationRequest& request);

                /**
                 *查询AI转录任务状态。
                 * @param req DescribeAITranscriptionRequest
                 * @return DescribeAITranscriptionOutcome
                 */
                DescribeAITranscriptionOutcome DescribeAITranscription(const Model::DescribeAITranscriptionRequest &request);
                void DescribeAITranscriptionAsync(const Model::DescribeAITranscriptionRequest& request, const DescribeAITranscriptionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAITranscriptionOutcomeCallable DescribeAITranscriptionCallable(const Model::DescribeAITranscriptionRequest& request);

                /**
                 *查询异步语音合成状态
                 * @param req DescribeAsyncTextToSpeechRequest
                 * @return DescribeAsyncTextToSpeechOutcome
                 */
                DescribeAsyncTextToSpeechOutcome DescribeAsyncTextToSpeech(const Model::DescribeAsyncTextToSpeechRequest &request);
                void DescribeAsyncTextToSpeechAsync(const Model::DescribeAsyncTextToSpeechRequest& request, const DescribeAsyncTextToSpeechAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAsyncTextToSpeechOutcomeCallable DescribeAsyncTextToSpeechCallable(const Model::DescribeAsyncTextToSpeechRequest& request);

                /**
                 *查询指定时间内的用户列表及用户通话质量数据，最大可查询14天内数据。DataType 不为null，查询起止时间不超过1个小时，查询用户不超过6个，支持跨天查询。DataType为null时，查询起止时间不超过4个小时， 默认查询6个用户，同时支持每页查询100以内用户个数（PageSize不超过100）。接口用于查询质量问题，不推荐作为计费使用。（同老接口DescribeCallDetail）
**注意**：
1.该接口只用于历史数据统计或核对数据使用，实时类关键业务逻辑不能使用。
2.该接口自2024年4月1日起正式商业化，需订阅套餐解锁调用能力，提供以下两种解锁方式，可任选其一解锁：
方式一：通过订阅[包月套餐](https://cloud.tencent.com/document/product/647/85386)「尊享版」（可查近7天）和「旗舰版」（可查近14天），[前往订阅](https://buy.cloud.tencent.com/trtc?trtcversion=top)。
方式二：通过订阅[监控仪表盘](https://cloud.tencent.com/document/product/647/81331)商业套餐包「基础版」（可查近7天）和「进阶版」（可查近14天），[前往订阅](https://buy.cloud.tencent.com/trtc_monitor)。
                 * @param req DescribeCallDetailInfoRequest
                 * @return DescribeCallDetailInfoOutcome
                 */
                DescribeCallDetailInfoOutcome DescribeCallDetailInfo(const Model::DescribeCallDetailInfoRequest &request);
                void DescribeCallDetailInfoAsync(const Model::DescribeCallDetailInfoRequest& request, const DescribeCallDetailInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCallDetailInfoOutcomeCallable DescribeCallDetailInfoCallable(const Model::DescribeCallDetailInfoRequest& request);

                /**
                 *成功开启AI 内容理解任务后，可以使用此接口来查询AI 内容理解任务状态和订阅的黑白名单信息。仅在任务进行时有效，任务退出后查询将会返回错误。
                 * @param req DescribeCloudModerationRequest
                 * @return DescribeCloudModerationOutcome
                 */
                DescribeCloudModerationOutcome DescribeCloudModeration(const Model::DescribeCloudModerationRequest &request);
                void DescribeCloudModerationAsync(const Model::DescribeCloudModerationRequest& request, const DescribeCloudModerationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudModerationOutcomeCallable DescribeCloudModerationCallable(const Model::DescribeCloudModerationRequest& request);

                /**
                 *成功开启录制后，可以使用此接口来查询录制状态。仅在录制任务进行时有效，录制退出后查询将会返回错误。
录制文件上传到云点播VOD时，StorageFileList中不会返回录制文件信息，请订阅相关录制文件回调事件，获取录制文件信息。
                 * @param req DescribeCloudRecordingRequest
                 * @return DescribeCloudRecordingOutcome
                 */
                DescribeCloudRecordingOutcome DescribeCloudRecording(const Model::DescribeCloudRecordingRequest &request);
                void DescribeCloudRecordingAsync(const Model::DescribeCloudRecordingRequest& request, const DescribeCloudRecordingAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudRecordingOutcomeCallable DescribeCloudRecordingCallable(const Model::DescribeCloudRecordingRequest& request);

                /**
                 *成功开启切片后，可以使用此接口来查询切片任务状态。仅在任务进行时有效，任务退出后查询将会返回错误。
                 * @param req DescribeCloudSliceTaskRequest
                 * @return DescribeCloudSliceTaskOutcome
                 */
                DescribeCloudSliceTaskOutcome DescribeCloudSliceTask(const Model::DescribeCloudSliceTaskRequest &request);
                void DescribeCloudSliceTaskAsync(const Model::DescribeCloudSliceTaskRequest& request, const DescribeCloudSliceTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudSliceTaskOutcomeCallable DescribeCloudSliceTaskCallable(const Model::DescribeCloudSliceTaskRequest& request);

                /**
                 *成功开启转录后，可以使用此接口来查询录制状态。仅在转录任务进行时有效，转录退出后查询将会返回错误。
                 * @param req DescribeCloudTranscriptionRequest
                 * @return DescribeCloudTranscriptionOutcome
                 */
                DescribeCloudTranscriptionOutcome DescribeCloudTranscription(const Model::DescribeCloudTranscriptionRequest &request);
                void DescribeCloudTranscriptionAsync(const Model::DescribeCloudTranscriptionRequest& request, const DescribeCloudTranscriptionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudTranscriptionOutcomeCallable DescribeCloudTranscriptionCallable(const Model::DescribeCloudTranscriptionRequest& request);

                /**
                 *本接口（DescribeFinanceCloudRoomUsage）用于查询金融云 TRTC 房间维度用量。
                 * @param req DescribeFinanceCloudRoomUsageRequest
                 * @return DescribeFinanceCloudRoomUsageOutcome
                 */
                DescribeFinanceCloudRoomUsageOutcome DescribeFinanceCloudRoomUsage(const Model::DescribeFinanceCloudRoomUsageRequest &request);
                void DescribeFinanceCloudRoomUsageAsync(const Model::DescribeFinanceCloudRoomUsageRequest& request, const DescribeFinanceCloudRoomUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeFinanceCloudRoomUsageOutcomeCallable DescribeFinanceCloudRoomUsageCallable(const Model::DescribeFinanceCloudRoomUsageRequest& request);

                /**
                 *成功开启直播流AI 内容理解任务后，可以使用此接口来查询AI 内容理解任务状态，仅在任务进行时有效，任务退出后查询将会返回错误。
                 * @param req DescribeLiveStreamModerationRequest
                 * @return DescribeLiveStreamModerationOutcome
                 */
                DescribeLiveStreamModerationOutcome DescribeLiveStreamModeration(const Model::DescribeLiveStreamModerationRequest &request);
                void DescribeLiveStreamModerationAsync(const Model::DescribeLiveStreamModerationRequest& request, const DescribeLiveStreamModerationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeLiveStreamModerationOutcomeCallable DescribeLiveStreamModerationCallable(const Model::DescribeLiveStreamModerationRequest& request);

                /**
                 *获取TRTC混流转码的用量明细。
- 查询时间小于等于1天时，返回每5分钟粒度的数据；查询时间大于1天时，返回按天汇总的数据。
- 单次查询统计区间最多不能超过31天。
- 若查询当天用量，由于统计延迟等原因，返回数据可能不够准确。
- 该接口只用于历史用量数据统计或核对数据使用，关键业务逻辑不能使用。
- 默认接口请求频率限制：5次/秒。
                 * @param req DescribeMixTranscodingUsageRequest
                 * @return DescribeMixTranscodingUsageOutcome
                 */
                DescribeMixTranscodingUsageOutcome DescribeMixTranscodingUsage(const Model::DescribeMixTranscodingUsageRequest &request);
                void DescribeMixTranscodingUsageAsync(const Model::DescribeMixTranscodingUsageRequest& request, const DescribeMixTranscodingUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMixTranscodingUsageOutcomeCallable DescribeMixTranscodingUsageCallable(const Model::DescribeMixTranscodingUsageRequest& request);

                /**
                 *如果您需要在 [云端混流转码](https://cloud.tencent.com/document/product/647/16827) 时频繁查找自定义背景图或水印信息，可通过此接口查找已上传的图片信息。无需频繁查找图片信息的场景，建议直接在 [控制台 > 应用管理 > 素材管理](https://cloud.tencent.com/document/product/647/50769) 中查看。
                 * @param req DescribePictureRequest
                 * @return DescribePictureOutcome
                 */
                DescribePictureOutcome DescribePicture(const Model::DescribePictureRequest &request);
                void DescribePictureAsync(const Model::DescribePictureRequest& request, const DescribePictureAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePictureOutcomeCallable DescribePictureCallable(const Model::DescribePictureRequest& request);

                /**
                 *查询云端录制计费时长。

- 查询时间小于等于1天时，返回每5分钟粒度的数据；查询时间大于1天时，返回按天汇总的数据。
- 单次查询统计区间最多不能超过31天。
- 若查询当天用量，由于统计延迟等原因，返回数据可能不够准确。
- 日结后付费将于次日上午推送账单，建议次日上午9点以后再来查询前一天的用量。
                 * @param req DescribeRecordStatisticRequest
                 * @return DescribeRecordStatisticOutcome
                 */
                DescribeRecordStatisticOutcome DescribeRecordStatistic(const Model::DescribeRecordStatisticRequest &request);
                void DescribeRecordStatisticAsync(const Model::DescribeRecordStatisticRequest& request, const DescribeRecordStatisticAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRecordStatisticOutcomeCallable DescribeRecordStatisticCallable(const Model::DescribeRecordStatisticRequest& request);

                /**
                 *获取TRTC录制的用量明细。
- 查询时间小于等于1天时，返回每5分钟粒度的数据；查询时间大于1天时，返回按天汇总的数据。
- 单次查询统计区间最多不能超过31天。
- 若查询当天用量，由于统计延迟等原因，返回数据可能不够准确。
- 该接口只用于历史用量数据统计或核对数据使用，关键业务逻辑不能使用。
- 默认接口请求频率限制：5次/秒。
                 * @param req DescribeRecordingUsageRequest
                 * @return DescribeRecordingUsageOutcome
                 */
                DescribeRecordingUsageOutcome DescribeRecordingUsage(const Model::DescribeRecordingUsageRequest &request);
                void DescribeRecordingUsageAsync(const Model::DescribeRecordingUsageRequest& request, const DescribeRecordingUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRecordingUsageOutcomeCallable DescribeRecordingUsageCallable(const Model::DescribeRecordingUsageRequest& request);

                /**
                 *获取TRTC旁路转推的用量明细。
- 查询时间小于等于1天时，返回每5分钟粒度的数据；查询时间大于1天时，返回按天汇总的数据。
- 单次查询统计区间最多不能超过31天。
- 若查询当天用量，由于统计延迟等原因，返回数据可能不够准确。
- 该接口只用于历史用量数据统计或核对数据使用，关键业务逻辑不能使用。
- 默认接口请求频率限制：5次/秒。
                 * @param req DescribeRelayUsageRequest
                 * @return DescribeRelayUsageOutcome
                 */
                DescribeRelayUsageOutcome DescribeRelayUsage(const Model::DescribeRelayUsageRequest &request);
                void DescribeRelayUsageAsync(const Model::DescribeRelayUsageRequest& request, const DescribeRelayUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRelayUsageOutcomeCallable DescribeRelayUsageCallable(const Model::DescribeRelayUsageRequest& request);

                /**
                 *查询SdkAppId下的房间列表。默认返回10条通话，一次最多返回100条通话。最大可查询14天内的数据。（同老接口DescribeRoomInformation）
**注意**：
1.该接口只用于历史数据统计或核对数据使用，实时类关键业务逻辑不能使用。
2.该接口自2024年4月1日起正式商业化，需订阅套餐解锁调用能力，提供以下两种解锁方式，可任意其一解锁：
方式一：通过订阅[包月套餐](https://cloud.tencent.com/document/product/647/85386)「尊享版」（可查近7天）和「旗舰版」（可查近14天），[前往订阅](https://buy.cloud.tencent.com/trtc?trtcversion=top)。
方式二：通过订阅[监控仪表盘](https://cloud.tencent.com/document/product/647/81331)商业套餐包「基础版」（可查近7天）和「进阶版」（可查近14天），[前往订阅](https://buy.cloud.tencent.com/trtc_monitor)。
                 * @param req DescribeRoomInfoRequest
                 * @return DescribeRoomInfoOutcome
                 */
                DescribeRoomInfoOutcome DescribeRoomInfo(const Model::DescribeRoomInfoRequest &request);
                void DescribeRoomInfoAsync(const Model::DescribeRoomInfoRequest& request, const DescribeRoomInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRoomInfoOutcomeCallable DescribeRoomInfoCallable(const Model::DescribeRoomInfoRequest& request);

                /**
                 *可查询SdkAppId每天的房间数和用户数，按天统计，可查询最近14天的数据。当天未结束，数据未统计完成，无法查到当天的房间数与用户数。（同老接口DescribeHistoryScale）
                 * @param req DescribeScaleInfoRequest
                 * @return DescribeScaleInfoOutcome
                 */
                DescribeScaleInfoOutcome DescribeScaleInfo(const Model::DescribeScaleInfoRequest &request);
                void DescribeScaleInfoAsync(const Model::DescribeScaleInfoRequest& request, const DescribeScaleInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeScaleInfoOutcomeCallable DescribeScaleInfoCallable(const Model::DescribeScaleInfoRequest& request);

                /**
                 *您可以查询输入在线媒体流任务的状态。
                 * @param req DescribeStreamIngestRequest
                 * @return DescribeStreamIngestOutcome
                 */
                DescribeStreamIngestOutcome DescribeStreamIngest(const Model::DescribeStreamIngestRequest &request);
                void DescribeStreamIngestAsync(const Model::DescribeStreamIngestRequest& request, const DescribeStreamIngestAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeStreamIngestOutcomeCallable DescribeStreamIngestCallable(const Model::DescribeStreamIngestRequest& request);

                /**
                 *AI 智能识别与对话用量查询（AI对话/语音转文本/实时翻译/实时语音合成）
- 查询时间小于等于1天时，返回每5分钟粒度的数据；查询时间大于1天时，返回按天汇总的数据。
- 单次查询统计区间最多不能超过31天。
- 若查询当天用量，由于统计延迟等原因，返回数据可能不够准确。
                 * @param req DescribeTRTCAIRecognitionUsageRequest
                 * @return DescribeTRTCAIRecognitionUsageOutcome
                 */
                DescribeTRTCAIRecognitionUsageOutcome DescribeTRTCAIRecognitionUsage(const Model::DescribeTRTCAIRecognitionUsageRequest &request);
                void DescribeTRTCAIRecognitionUsageAsync(const Model::DescribeTRTCAIRecognitionUsageRequest& request, const DescribeTRTCAIRecognitionUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTRTCAIRecognitionUsageOutcomeCallable DescribeTRTCAIRecognitionUsageCallable(const Model::DescribeTRTCAIRecognitionUsageRequest& request);

                /**
                 *TRTC专属云网络加速用量查询
- 查询时间小于等于1天时，返回每5分钟粒度的数据；查询时间大于1天时，返回按天汇总的数据。
- 单次查询统计区间最多不能超过31天。
- 若查询当天用量，由于统计延迟等原因，返回数据可能不够准确。
                 * @param req DescribeTRTCDedicatedCloudAccUsageRequest
                 * @return DescribeTRTCDedicatedCloudAccUsageOutcome
                 */
                DescribeTRTCDedicatedCloudAccUsageOutcome DescribeTRTCDedicatedCloudAccUsage(const Model::DescribeTRTCDedicatedCloudAccUsageRequest &request);
                void DescribeTRTCDedicatedCloudAccUsageAsync(const Model::DescribeTRTCDedicatedCloudAccUsageRequest& request, const DescribeTRTCDedicatedCloudAccUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTRTCDedicatedCloudAccUsageOutcomeCallable DescribeTRTCDedicatedCloudAccUsageCallable(const Model::DescribeTRTCDedicatedCloudAccUsageRequest& request);

                /**
                 *查询TRTC监控仪表盘-数据大盘质量指标（包括下列指标）
joinSuccessRate：加入频道成功率。
joinSuccessIn5sRate：5s内加入频道成功率。
audioFreezeRate：音频卡顿率。
videoFreezeRate：视频卡顿率。
networkDelay ：网络延迟率。
注意：
1.调用接口需开通监控仪表盘【基础版】和【进阶版】，监控仪表盘【免费版】不支持调用，监控仪表盘[版本功能和计费说明](https://cloud.tencent.com/document/product/647/81331)。
2.查询时间范围根据监控仪表盘功能版本而定，【基础版】可查近30天，【进阶版】可查近60天。
                 * @param req DescribeTRTCMarketQualityDataRequest
                 * @return DescribeTRTCMarketQualityDataOutcome
                 */
                DescribeTRTCMarketQualityDataOutcome DescribeTRTCMarketQualityData(const Model::DescribeTRTCMarketQualityDataRequest &request);
                void DescribeTRTCMarketQualityDataAsync(const Model::DescribeTRTCMarketQualityDataRequest& request, const DescribeTRTCMarketQualityDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTRTCMarketQualityDataOutcomeCallable DescribeTRTCMarketQualityDataCallable(const Model::DescribeTRTCMarketQualityDataRequest& request);

                /**
                 *查询TRTC监控仪表盘-数据大盘规模指标（会返回通话人数，通话房间数，峰值同时在线人数，峰值同时在线频道数）
userCount：通话人数，
roomCount：通话房间数，从有用户加入频道到所有用户离开频道计为一个通话频道。
peakCurrentChannels：峰值同时在线频道数。
peakCurrentUsers：峰值同时在线人数。
注意：
1.调用接口需开通监控仪表盘【基础版】和【进阶版】，监控仪表盘【免费版】不支持调用，监控仪表盘[版本功能和计费说明](https://cloud.tencent.com/document/product/647/81331)。
2.查询时间范围根据监控仪表盘功能版本而定，【基础版】可查近30天，【进阶版】可查近60天。
                 * @param req DescribeTRTCMarketScaleDataRequest
                 * @return DescribeTRTCMarketScaleDataOutcome
                 */
                DescribeTRTCMarketScaleDataOutcome DescribeTRTCMarketScaleData(const Model::DescribeTRTCMarketScaleDataRequest &request);
                void DescribeTRTCMarketScaleDataAsync(const Model::DescribeTRTCMarketScaleDataRequest& request, const DescribeTRTCMarketScaleDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTRTCMarketScaleDataOutcomeCallable DescribeTRTCMarketScaleDataCallable(const Model::DescribeTRTCMarketScaleDataRequest& request);

                /**
                 *查询TRTC监控仪表盘-实时监控质量指标（会返回下列指标）
-视频卡顿率
-音频卡顿率
注意：
1.调用接口需开通监控仪表盘【基础版】和【进阶版】，监控仪表盘【免费版】不支持调用，详情参考[监控仪表盘](https://cloud.tencent.com/document/product/647/81331)。
2.查询时间范围根据监控仪表盘功能版本而定，基础版可查近3小时，进阶版可查近12小时。
                 * @param req DescribeTRTCRealTimeQualityDataRequest
                 * @return DescribeTRTCRealTimeQualityDataOutcome
                 */
                DescribeTRTCRealTimeQualityDataOutcome DescribeTRTCRealTimeQualityData(const Model::DescribeTRTCRealTimeQualityDataRequest &request);
                void DescribeTRTCRealTimeQualityDataAsync(const Model::DescribeTRTCRealTimeQualityDataRequest& request, const DescribeTRTCRealTimeQualityDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTRTCRealTimeQualityDataOutcomeCallable DescribeTRTCRealTimeQualityDataCallable(const Model::DescribeTRTCRealTimeQualityDataRequest& request);

                /**
                 *查询TRTC监控仪表盘-实时监控规模指标（会返回下列指标）
-userCount（在线用户数）
-roomCount（在线房间数）
注意：
1.调用接口需开通监控仪表盘【基础版】和【进阶版】，监控仪表盘【免费版】不支持调用，详情参考[监控仪表盘](https://cloud.tencent.com/document/product/647/81331)。
2.查询时间范围根据监控仪表盘功能版本而定，基础版可查近3小时，进阶版可查近12小时。
                 * @param req DescribeTRTCRealTimeScaleDataRequest
                 * @return DescribeTRTCRealTimeScaleDataOutcome
                 */
                DescribeTRTCRealTimeScaleDataOutcome DescribeTRTCRealTimeScaleData(const Model::DescribeTRTCRealTimeScaleDataRequest &request);
                void DescribeTRTCRealTimeScaleDataAsync(const Model::DescribeTRTCRealTimeScaleDataRequest& request, const DescribeTRTCRealTimeScaleDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTRTCRealTimeScaleDataOutcomeCallable DescribeTRTCRealTimeScaleDataCallable(const Model::DescribeTRTCRealTimeScaleDataRequest& request);

                /**
                 *切片截图与内容理解用量查询，支持查询音视频切片（云端切片场景）和 AI 内容理解（审核场景）两种业务类型
- 查询时间小于等于1天时，返回每5分钟粒度的数据；查询时间大于1天时，返回按天汇总的数据。
- 单次查询统计区间最多不能超过31天。
- 若查询当天用量，由于统计延迟等原因，返回数据可能不够准确。
                 * @param req DescribeTRTCSegmentModerationUsageRequest
                 * @return DescribeTRTCSegmentModerationUsageOutcome
                 */
                DescribeTRTCSegmentModerationUsageOutcome DescribeTRTCSegmentModerationUsage(const Model::DescribeTRTCSegmentModerationUsageRequest &request);
                void DescribeTRTCSegmentModerationUsageAsync(const Model::DescribeTRTCSegmentModerationUsageRequest& request, const DescribeTRTCSegmentModerationUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTRTCSegmentModerationUsageOutcomeCallable DescribeTRTCSegmentModerationUsageCallable(const Model::DescribeTRTCSegmentModerationUsageRequest& request);

                /**
                 *接口说明：
分页查询当前 (AppId, SdkAppId) 下的声纹列表。

• Offset/Limit 可选，默认从 0 起取 20 条，Limit 最大 100。
• TotalCount 为活跃状态声纹总数，用于分页控件计算总页数。
• 仅返回业务可见字段（VoiceprintId / SpeakerId / CreateTime / UpdateTime），不暴露内部 COS 路径。
                 * @param req DescribeTRTCVoicePrintRequest
                 * @return DescribeTRTCVoicePrintOutcome
                 */
                DescribeTRTCVoicePrintOutcome DescribeTRTCVoicePrint(const Model::DescribeTRTCVoicePrintRequest &request);
                void DescribeTRTCVoicePrintAsync(const Model::DescribeTRTCVoicePrintRequest& request, const DescribeTRTCVoicePrintAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTRTCVoicePrintOutcomeCallable DescribeTRTCVoicePrintCallable(const Model::DescribeTRTCVoicePrintRequest& request);

                /**
                 *查询旁路转码计费时长。
- 查询时间小于等于1天时，返回每5分钟粒度的数据；查询时间大于1天时，返回按天汇总的数据。
- 单次查询统计区间最多不能超过31天。
- 若查询当天用量，由于统计延迟等原因，返回数据可能不够准确。
- 日结后付费将于次日上午推送账单，建议次日上午9点以后再来查询前一天的用量。
                 * @param req DescribeTrtcMcuTranscodeTimeRequest
                 * @return DescribeTrtcMcuTranscodeTimeOutcome
                 */
                DescribeTrtcMcuTranscodeTimeOutcome DescribeTrtcMcuTranscodeTime(const Model::DescribeTrtcMcuTranscodeTimeRequest &request);
                void DescribeTrtcMcuTranscodeTimeAsync(const Model::DescribeTrtcMcuTranscodeTimeRequest& request, const DescribeTrtcMcuTranscodeTimeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTrtcMcuTranscodeTimeOutcomeCallable DescribeTrtcMcuTranscodeTimeCallable(const Model::DescribeTrtcMcuTranscodeTimeRequest& request);

                /**
                 *查询TRTC音视频房间维度用量。
- 单次只能查询一天数据，返回查询时间段内的汇总数据；通过多次查询可以查不同天数据。若查询跨天用量，由于统计延迟等原因，返回数据可能不够准确。
- 该接口只用于历史用量数据统计或核对数据使用，关键业务逻辑不能使用，不可用于账单核对，如需对账请使用账号/应用维度用量API：DescribeTrtcUsage。
- 默认接口请求频率限制：1次/15秒。
- 数据最早可查日期为2023年4月1日0点，最大可查范围近3个月。
                 * @param req DescribeTrtcRoomUsageRequest
                 * @return DescribeTrtcRoomUsageOutcome
                 */
                DescribeTrtcRoomUsageOutcome DescribeTrtcRoomUsage(const Model::DescribeTrtcRoomUsageRequest &request);
                void DescribeTrtcRoomUsageAsync(const Model::DescribeTrtcRoomUsageRequest& request, const DescribeTrtcRoomUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTrtcRoomUsageOutcomeCallable DescribeTrtcRoomUsageCallable(const Model::DescribeTrtcRoomUsageRequest& request);

                /**
                 *获取TRTC音视频互动的用量明细，单位:分钟。
- 查询时间小于等于1天时，返回每5分钟粒度的数据；查询时间大于1天时，返回按天汇总的数据。
- 单次查询统计区间最多不能超过31天。
- 若查询当天用量，由于统计延迟等原因，返回数据可能不够准确。
- 该接口只用于历史用量数据统计或核对数据使用，关键业务逻辑不能使用。
- 默认接口请求频率限制：5次/秒。
                 * @param req DescribeTrtcUsageRequest
                 * @return DescribeTrtcUsageOutcome
                 */
                DescribeTrtcUsageOutcome DescribeTrtcUsage(const Model::DescribeTrtcUsageRequest &request);
                void DescribeTrtcUsageAsync(const Model::DescribeTrtcUsageRequest& request, const DescribeTrtcUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTrtcUsageOutcomeCallable DescribeTrtcUsageCallable(const Model::DescribeTrtcUsageRequest& request);

                /**
                 *查询SdkAppId下任意20条异常体验事件，返回异常体验ID与可能产生异常体验的原因。可查询14天内数据，查询起止时间不超过1个小时。支持跨天查询。（同老接口DescribeAbnormalEvent）
异常体验ID映射见：https://cloud.tencent.com/document/product/647/44916
                 * @param req DescribeUnusualEventRequest
                 * @return DescribeUnusualEventOutcome
                 */
                DescribeUnusualEventOutcome DescribeUnusualEvent(const Model::DescribeUnusualEventRequest &request);
                void DescribeUnusualEventAsync(const Model::DescribeUnusualEventRequest& request, const DescribeUnusualEventAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUnusualEventOutcomeCallable DescribeUnusualEventCallable(const Model::DescribeUnusualEventRequest& request);

                /**
                 *查询用户某次通话内的进退房，视频开关等详细事件。可查询14天内数据。（同接口DescribeDetailEvent）
                 * @param req DescribeUserEventRequest
                 * @return DescribeUserEventOutcome
                 */
                DescribeUserEventOutcome DescribeUserEvent(const Model::DescribeUserEventRequest &request);
                void DescribeUserEventAsync(const Model::DescribeUserEventRequest& request, const DescribeUserEventAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUserEventOutcomeCallable DescribeUserEventCallable(const Model::DescribeUserEventRequest& request);

                /**
                 *查询指定时间内的用户列表，最大可查询14天内数据，查询起止时间不超过4小时。默认每页查询6个用户，支持每页最大查询100个用户PageSize不超过100）。（同老接口DescribeUserInformation）
**注意**：
1.该接口只用于历史数据统计或核对数据使用，实时类关键业务逻辑不能使用。
2.该接口自2024年4月1日起正式商业化，需订阅套餐解锁调用能力，提供以下两种解锁方式，可任选其一解锁：
方式一：通过订阅[包月套餐](https://cloud.tencent.com/document/product/647/85386)「尊享版」（可查近7天）和「旗舰版」（可查近14天），[前往订阅](https://buy.cloud.tencent.com/trtc?trtcversion=top)。
方式二：通过订阅[监控仪表盘](https://cloud.tencent.com/document/product/647/81331)商业套餐包「基础版」（可查近7天）和「进阶版」（可查近14天），[前往订阅](https://buy.cloud.tencent.com/trtc_monitor)。
                 * @param req DescribeUserInfoRequest
                 * @return DescribeUserInfoOutcome
                 */
                DescribeUserInfoOutcome DescribeUserInfo(const Model::DescribeUserInfoRequest &request);
                void DescribeUserInfoAsync(const Model::DescribeUserInfoRequest& request, const DescribeUserInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUserInfoOutcomeCallable DescribeUserInfoCallable(const Model::DescribeUserInfoRequest& request);

                /**
                 *成功开启对话后，可以使用此接口来查询对话状态。仅在对话任务进行时有效，对话退出后查询将会返回错误。
                 * @param req DescribeVoiceConversationRequest
                 * @return DescribeVoiceConversationOutcome
                 */
                DescribeVoiceConversationOutcome DescribeVoiceConversation(const Model::DescribeVoiceConversationRequest &request);
                void DescribeVoiceConversationAsync(const Model::DescribeVoiceConversationRequest& request, const DescribeVoiceConversationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeVoiceConversationOutcomeCallable DescribeVoiceConversationCallable(const Model::DescribeVoiceConversationRequest& request);

                /**
                 *查询先前注册的声纹信息
                 * @param req DescribeVoicePrintRequest
                 * @return DescribeVoicePrintOutcome
                 */
                DescribeVoicePrintOutcome DescribeVoicePrint(const Model::DescribeVoicePrintRequest &request);
                void DescribeVoicePrintAsync(const Model::DescribeVoicePrintRequest& request, const DescribeVoicePrintAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeVoicePrintOutcomeCallable DescribeVoicePrintCallable(const Model::DescribeVoicePrintRequest& request);

                /**
                 *查询页面录制任务
                 * @param req DescribeWebRecordRequest
                 * @return DescribeWebRecordOutcome
                 */
                DescribeWebRecordOutcome DescribeWebRecord(const Model::DescribeWebRecordRequest &request);
                void DescribeWebRecordAsync(const Model::DescribeWebRecordRequest& request, const DescribeWebRecordAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeWebRecordOutcomeCallable DescribeWebRecordCallable(const Model::DescribeWebRecordRequest& request);

                /**
                 *接口说明：把房间所有用户从房间移出，解散房间。支持所有平台，Android、iOS、Windows 和 macOS 需升级到 TRTC SDK 6.6及以上版本。
                 * @param req DismissRoomRequest
                 * @return DismissRoomOutcome
                 */
                DismissRoomOutcome DismissRoom(const Model::DismissRoomRequest &request);
                void DismissRoomAsync(const Model::DismissRoomRequest& request, const DismissRoomAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DismissRoomOutcomeCallable DismissRoomCallable(const Model::DismissRoomRequest& request);

                /**
                 *接口说明：把房间所有用户从房间移出，解散房间。支持所有平台，Android、iOS、Windows 和 macOS 需升级到 TRTC SDK 6.6及以上版本。
                 * @param req DismissRoomByStrRoomIdRequest
                 * @return DismissRoomByStrRoomIdOutcome
                 */
                DismissRoomByStrRoomIdOutcome DismissRoomByStrRoomId(const Model::DismissRoomByStrRoomIdRequest &request);
                void DismissRoomByStrRoomIdAsync(const Model::DismissRoomByStrRoomIdRequest& request, const DismissRoomByStrRoomIdAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DismissRoomByStrRoomIdOutcomeCallable DismissRoomByStrRoomIdCallable(const Model::DismissRoomByStrRoomIdRequest& request);

                /**
                 *接口说明：
用户通过本接口进行热词表的下载，获得词表权重文件形式的 base64 值，文件形式为通过 “|” 分割的词和权重，即 word|weight 的形式。
                 * @param req DownloadRecognizeVocabV3Request
                 * @return DownloadRecognizeVocabV3Outcome
                 */
                DownloadRecognizeVocabV3Outcome DownloadRecognizeVocabV3(const Model::DownloadRecognizeVocabV3Request &request);
                void DownloadRecognizeVocabV3Async(const Model::DownloadRecognizeVocabV3Request& request, const DownloadRecognizeVocabV3AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DownloadRecognizeVocabV3OutcomeCallable DownloadRecognizeVocabV3Callable(const Model::DownloadRecognizeVocabV3Request& request);

                /**
                 *接口说明：
用户通过本接口分页列举所有的热词表。
                 * @param req GetRecognizeVocabListV3Request
                 * @return GetRecognizeVocabListV3Outcome
                 */
                GetRecognizeVocabListV3Outcome GetRecognizeVocabListV3(const Model::GetRecognizeVocabListV3Request &request);
                void GetRecognizeVocabListV3Async(const Model::GetRecognizeVocabListV3Request& request, const GetRecognizeVocabListV3AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetRecognizeVocabListV3OutcomeCallable GetRecognizeVocabListV3Callable(const Model::GetRecognizeVocabListV3Request& request);

                /**
                 *接口说明：
用户根据词表的ID可以获取对应的热词表信息
                 * @param req GetRecognizeVocabV3Request
                 * @return GetRecognizeVocabV3Outcome
                 */
                GetRecognizeVocabV3Outcome GetRecognizeVocabV3(const Model::GetRecognizeVocabV3Request &request);
                void GetRecognizeVocabV3Async(const Model::GetRecognizeVocabV3Request& request, const GetRecognizeVocabV3AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetRecognizeVocabV3OutcomeCallable GetRecognizeVocabV3Callable(const Model::GetRecognizeVocabV3Request& request);

                /**
                 *成功开启AI 内容理解任务后，可以使用此接口来更新订阅黑白名单。
                 * @param req ModifyCloudModerationRequest
                 * @return ModifyCloudModerationOutcome
                 */
                ModifyCloudModerationOutcome ModifyCloudModeration(const Model::ModifyCloudModerationRequest &request);
                void ModifyCloudModerationAsync(const Model::ModifyCloudModerationRequest& request, const ModifyCloudModerationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudModerationOutcomeCallable ModifyCloudModerationCallable(const Model::ModifyCloudModerationRequest& request);

                /**
                 *成功开启录制后，可以使用此接口来更新录制任务。仅在录制任务进行时有效，录制退出后更新将会返回错误。更新操作是全量覆盖，并不是增量更新的模式，也就是说每次更新都需要携带全量的信息。
                 * @param req ModifyCloudRecordingRequest
                 * @return ModifyCloudRecordingOutcome
                 */
                ModifyCloudRecordingOutcome ModifyCloudRecording(const Model::ModifyCloudRecordingRequest &request);
                void ModifyCloudRecordingAsync(const Model::ModifyCloudRecordingRequest& request, const ModifyCloudRecordingAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudRecordingOutcomeCallable ModifyCloudRecordingCallable(const Model::ModifyCloudRecordingRequest& request);

                /**
                 *成功开启切片任务后，可以使用此接口来更新任务。用于更新指定订阅流白名单或者黑名单。
                 * @param req ModifyCloudSliceTaskRequest
                 * @return ModifyCloudSliceTaskOutcome
                 */
                ModifyCloudSliceTaskOutcome ModifyCloudSliceTask(const Model::ModifyCloudSliceTaskRequest &request);
                void ModifyCloudSliceTaskAsync(const Model::ModifyCloudSliceTaskRequest& request, const ModifyCloudSliceTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudSliceTaskOutcomeCallable ModifyCloudSliceTaskCallable(const Model::ModifyCloudSliceTaskRequest& request);

                /**
                 *成功开启转录后，可以使用此接口来更新转录任务。仅在转录任务进行时有效，转录退出后更新将会返回错误。
                 * @param req ModifyCloudTranscriptionRequest
                 * @return ModifyCloudTranscriptionOutcome
                 */
                ModifyCloudTranscriptionOutcome ModifyCloudTranscription(const Model::ModifyCloudTranscriptionRequest &request);
                void ModifyCloudTranscriptionAsync(const Model::ModifyCloudTranscriptionRequest& request, const ModifyCloudTranscriptionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudTranscriptionOutcomeCallable ModifyCloudTranscriptionCallable(const Model::ModifyCloudTranscriptionRequest& request);

                /**
                 *如果您需要在 [云端混流转码](https://cloud.tencent.com/document/product/647/16827) 时频繁修改自定义背景图或水印素材，可通过此接口修改已上传的图片。无需频繁修改图片素材的场景，建议直接在 [控制台 > 应用管理 > 素材管理](https://cloud.tencent.com/document/product/647/50769) 中操作。
                 * @param req ModifyPictureRequest
                 * @return ModifyPictureOutcome
                 */
                ModifyPictureOutcome ModifyPicture(const Model::ModifyPictureRequest &request);
                void ModifyPictureAsync(const Model::ModifyPictureRequest& request, const ModifyPictureAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyPictureOutcomeCallable ModifyPictureCallable(const Model::ModifyPictureRequest& request);

                /**
                 *成功开启对话后，可以使用此接口来修改对话任务配置。
                 * @param req ModifyVoiceConversationRequest
                 * @return ModifyVoiceConversationOutcome
                 */
                ModifyVoiceConversationOutcome ModifyVoiceConversation(const Model::ModifyVoiceConversationRequest &request);
                void ModifyVoiceConversationAsync(const Model::ModifyVoiceConversationRequest& request, const ModifyVoiceConversationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyVoiceConversationOutcomeCallable ModifyVoiceConversationCallable(const Model::ModifyVoiceConversationRequest& request);

                /**
                 *接口说明：
用户通过本接口注册一条声纹，后续可用于声纹 1:1 验证。

• 音频要求：16kHz/16bit/单声道 PCM 或 WAV；Base64 解码后 ≤ 2MB；PCM 裸数据 10s ≤ 时长 ≤ 45s。
• 同一 (AppId, SdkAppId, SpeakerId) 重复注册时走 Upsert 语义：旧记录软删 + 新建一行，返回新的 VoiceprintId。业务方需以本次返回的 VoiceprintId 为准更新自己的映射。
• 单账号声纹数量有上限（由七彩石配置，默认每 (AppId, SdkAppId) 维度限量），达到上限时返回 LimitExceeded.VoiceprintFull；覆盖场景净增为 0，不受上限影响。
                 * @param req RegisterTRTCVoicePrintRequest
                 * @return RegisterTRTCVoicePrintOutcome
                 */
                RegisterTRTCVoicePrintOutcome RegisterTRTCVoicePrint(const Model::RegisterTRTCVoicePrintRequest &request);
                void RegisterTRTCVoicePrintAsync(const Model::RegisterTRTCVoicePrintRequest& request, const RegisterTRTCVoicePrintAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RegisterTRTCVoicePrintOutcomeCallable RegisterTRTCVoicePrintCallable(const Model::RegisterTRTCVoicePrintRequest& request);

                /**
                 *传入音频base64串，注册声纹信息，返回声纹ID
                 * @param req RegisterVoicePrintRequest
                 * @return RegisterVoicePrintOutcome
                 */
                RegisterVoicePrintOutcome RegisterVoicePrint(const Model::RegisterVoicePrintRequest &request);
                void RegisterVoicePrintAsync(const Model::RegisterVoicePrintRequest& request, const RegisterVoicePrintAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RegisterVoicePrintOutcomeCallable RegisterVoicePrintCallable(const Model::RegisterVoicePrintRequest& request);

                /**
                 *接口说明：将用户从房间移出，适用于主播/房主/管理员踢人等场景。支持所有平台，Android、iOS、Windows 和 macOS 需升级到 TRTC SDK 6.6及以上版本。
                 * @param req RemoveUserRequest
                 * @return RemoveUserOutcome
                 */
                RemoveUserOutcome RemoveUser(const Model::RemoveUserRequest &request);
                void RemoveUserAsync(const Model::RemoveUserRequest& request, const RemoveUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RemoveUserOutcomeCallable RemoveUserCallable(const Model::RemoveUserRequest& request);

                /**
                 *接口说明：将用户从房间移出，适用于主播/房主/管理员踢人等场景。支持所有平台，Android、iOS、Windows 和 macOS 需升级到 TRTC SDK 6.6及以上版本。
                 * @param req RemoveUserByStrRoomIdRequest
                 * @return RemoveUserByStrRoomIdOutcome
                 */
                RemoveUserByStrRoomIdOutcome RemoveUserByStrRoomId(const Model::RemoveUserByStrRoomIdRequest &request);
                void RemoveUserByStrRoomIdAsync(const Model::RemoveUserByStrRoomIdRequest& request, const RemoveUserByStrRoomIdAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RemoveUserByStrRoomIdOutcomeCallable RemoveUserByStrRoomIdCallable(const Model::RemoveUserByStrRoomIdRequest& request);

                /**
                 *接口说明：
用户通过该接口可以设置热词表的默认状态。初始状态为0，用户可设置状态为1，即为默认状态。默认状态表示用户在请求识别时，如不设置热词表ID，则默认使用状态为1的热词表。
                 * @param req SetVocabStateV3Request
                 * @return SetVocabStateV3Outcome
                 */
                SetVocabStateV3Outcome SetVocabStateV3(const Model::SetVocabStateV3Request &request);
                void SetVocabStateV3Async(const Model::SetVocabStateV3Request& request, const SetVocabStateV3AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SetVocabStateV3OutcomeCallable SetVocabStateV3Callable(const Model::SetVocabStateV3Request& request);

                /**
                 *启动AI对话任务，AI通道机器人进入TRTC房间，与房间内指定的成员进行AI对话，适用于智能客服，AI口语教师等场景

TRTC AI对话功能内置语音转文本能力，同时提供通道服务，即客户可灵活指定第三方AI模型（LLM）服务和文本转音频（TTS)服务，更多[功能说明](https://cloud.tencent.com/document/product/647/108901)。
                 * @param req StartAIConversationRequest
                 * @return StartAIConversationOutcome
                 */
                StartAIConversationOutcome StartAIConversation(const Model::StartAIConversationRequest &request);
                void StartAIConversationAsync(const Model::StartAIConversationRequest& request, const StartAIConversationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StartAIConversationOutcomeCallable StartAIConversationCallable(const Model::StartAIConversationRequest& request);

                /**
                 *启动转录机器人，后台会通过机器人拉流进行实时进行语音识别并下发字幕和转录消息。
转录机器人支持两种拉流方式，通过TranscriptionMode字段控制：
- 拉取全房间的流。
- 拉取特定用户的流。

服务端通过TRTC的自定义消息实时下发字幕以及转录消息，CmdId固定是1。客户端只需监听自定义消息的回调即可，比如[c++回调](https://cloud.tencent.com/document/product/647/79637#4cd82f4edb24992a15a25187089e1565)。其他客户端比如安卓、Web等同样可在该链接处找到。


**注意：**
TranscriptionMode为0时，需要保证一个房间内只发起一个任务，如果发起多个任务，则机器人之间会相互订阅，除非主动停止任务，否则只有10小时后任务才会超时退出，这种情况下建议填写SessionId，保证后续重复发起的任务失败。
                 * @param req StartAITranscriptionRequest
                 * @return StartAITranscriptionOutcome
                 */
                StartAITranscriptionOutcome StartAITranscription(const Model::StartAITranscriptionRequest &request);
                void StartAITranscriptionAsync(const Model::StartAITranscriptionRequest& request, const StartAITranscriptionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StartAITranscriptionOutcomeCallable StartAITranscriptionCallable(const Model::StartAITranscriptionRequest& request);

                /**
                 *接口说明：启动云端混流，并指定混流画面中各路画面的布局位置。

TRTC 的一个房间中可能会同时存在多路音视频流，您可以通过此 API 接口，通知腾讯云服务端将多路视频画面合成一路，并指定每一路画面的位置，同时将多路声音进行混音，最终形成一路音视频流，以便用于录制和直播观看。房间销毁后混流自动结束。

您可以通过此接口实现如下目标：
- 设置最终直播流的画质和音质，包括视频分辨率、视频码率、视频帧率、以及声音质量等。
- 设置各路画面的位置和布局，您只需要在启动时设置一次，排版引擎会自动完成后续的画面排布。
- 设置录制文件名，用于二次回放。
- 设置 CDN 直播流 ID，用于在 CDN 进行直播观看。

目前已经支持了如下几种布局模板：
- 悬浮模板：第一个进入房间的用户的视频画面会铺满整个屏幕，其他用户的视频画面从左下角依次水平排列，显示为小画面，最多4行，每行4个，小画面悬浮于大画面之上。最多支持1个大画面和15个小画面，如果用户只发送音频，仍然会占用画面位置。
- 九宫格模板：所有用户的视频画面大小一致，平分整个屏幕，人数越多，每个画面的尺寸越小。最多支持16个画面，如果用户只发送音频，仍然会占用画面位置。
- 屏幕分享模板：适合视频会议和在线教育场景的布局，屏幕分享（或者主讲的摄像头）始终占据屏幕左侧的大画面位置，其他用户依次垂直排列于右侧，最多两列，每列最多8个小画面。最多支持1个大画面和15个小画面。若上行分辨率宽高比与画面输出宽高比不一致时，左侧大画面为了保持内容的完整性采用缩放方式处理，右侧小画面采用裁剪方式处理。
- 画中画模板：适用于混合大小两路视频画面和其他用户混音，或者混合一路大画面和其他用户混音的场景。小画面悬浮于大画面之上，可以指定大小画面的用户以及小画面的显示位置，最多支持2个画面。
- 自定义模板：适用于在混流中指定用户的画面位置，或者预设视频画面位置的场景。当预设位置指定用户时，排版引擎会为该用户预留位置；当预设位置未指定用户时，排版引擎会根据进房间顺序自动填充。预设位置填满时，不再混合其他用户的画面和声音。自定义模板启用占位图功能时（LayoutParams中的PlaceHolderMode设置成1），在预设位置的用户没有上行视频时可显示对应的占位图（PlaceImageId）。

注意：
1、**混流转码为收费功能，调用接口将产生云端混流转码费用，详见[云端混流转码计费说明](https://cloud.tencent.com/document/product/647/49446)。**
2、2020年1月9号及以后创建的应用才能直接调用此接口。2020年1月9日之前创建的应用默认使用云直播的云端混流，如需切换至MCU混流，请[提交工单](https://console.cloud.tencent.com/workorder/category)寻求帮助。
3、客户端混流和服务端混流不能混用。
                 * @param req StartMCUMixTranscodeRequest
                 * @return StartMCUMixTranscodeOutcome
                 */
                StartMCUMixTranscodeOutcome StartMCUMixTranscode(const Model::StartMCUMixTranscodeRequest &request);
                void StartMCUMixTranscodeAsync(const Model::StartMCUMixTranscodeRequest& request, const StartMCUMixTranscodeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StartMCUMixTranscodeOutcomeCallable StartMCUMixTranscodeCallable(const Model::StartMCUMixTranscodeRequest& request);

                /**
                 *接口说明：启动云端混流，并指定混流画面中各路画面的布局位置。

TRTC 的一个房间中可能会同时存在多路音视频流，您可以通过此 API 接口，通知腾讯云服务端将多路视频画面合成一路，并指定每一路画面的位置，同时将多路声音进行混音，最终形成一路音视频流，以便用于录制和直播观看。

您可以通过此接口实现如下目标：
- 设置最终直播流的画质和音质，包括视频分辨率、视频码率、视频帧率、以及声音质量等。
- 设置各路画面的位置和布局，您只需要在启动时设置一次，排版引擎会自动完成后续的画面排布。
- 设置录制文件名，用于二次回放。
- 设置 CDN 直播流 ID，用于在 CDN 进行直播观看。

目前已经支持了如下几种布局模板：
- 悬浮模板：第一个进入房间的用户的视频画面会铺满整个屏幕，其他用户的视频画面从左下角依次水平排列，显示为小画面，最多4行，每行4个，小画面悬浮于大画面之上。最多支持1个大画面和15个小画面，如果用户只发送音频，仍然会占用画面位置。
- 九宫格模板：所有用户的视频画面大小一致，平分整个屏幕，人数越多，每个画面的尺寸越小。最多支持16个画面，如果用户只发送音频，仍然会占用画面位置。
- 屏幕分享模板：适合视频会议和在线教育场景的布局，屏幕分享（或者主讲的摄像头）始终占据屏幕左侧的大画面位置，其他用户依次垂直排列于右侧，最多两列，每列最多8个小画面。最多支持1个大画面和15个小画面。若上行分辨率宽高比与画面输出宽高比不一致时，左侧大画面为了保持内容的完整性采用缩放方式处理，右侧小画面采用裁剪方式处理。
- 画中画模板：适用于混合大小两路视频画面和其他用户混音，或者混合一路大画面和其他用户混音的场景。小画面悬浮于大画面之上，可以指定大小画面的用户以及小画面的显示位置。
- 自定义模板：适用于在混流中指定用户的画面位置，或者预设视频画面位置的场景。当预设位置指定用户时，排版引擎会为该用户预留位置；当预设位置未指定用户时，排版引擎会根据进房间顺序自动填充。预设位置填满时，不再混合其他用户的画面和声音。自定义模板启用占位图功能时（LayoutParams中的PlaceHolderMode设置成1），在预设位置的用户没有上行视频时可显示对应的占位图（PlaceImageId）。

注意：
1、**混流转码为收费功能，调用接口将产生云端混流转码费用，详见[云端混流转码计费说明](https://cloud.tencent.com/document/product/647/49446)。**
2、2020年1月9号及以后创建的应用才能直接调用此接口。2020年1月9日之前创建的应用默认使用云直播的云端混流，如需切换至MCU混流，请[提交工单](https://console.cloud.tencent.com/workorder/category)寻求帮助。
3、客户端混流和服务端混流不能混用。
                 * @param req StartMCUMixTranscodeByStrRoomIdRequest
                 * @return StartMCUMixTranscodeByStrRoomIdOutcome
                 */
                StartMCUMixTranscodeByStrRoomIdOutcome StartMCUMixTranscodeByStrRoomId(const Model::StartMCUMixTranscodeByStrRoomIdRequest &request);
                void StartMCUMixTranscodeByStrRoomIdAsync(const Model::StartMCUMixTranscodeByStrRoomIdRequest& request, const StartMCUMixTranscodeByStrRoomIdAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StartMCUMixTranscodeByStrRoomIdOutcomeCallable StartMCUMixTranscodeByStrRoomIdCallable(const Model::StartMCUMixTranscodeByStrRoomIdRequest& request);

                /**
                 *接口说明：  
启动一个混流转推任务，将  TRTC 房间的多路音视频流混成一路音视频流，编码后推到直播 CDN 或者回推到 TRTC 房间。也支持不转码直接转推 TRTC 房间的单路流。启动成功后，会返回一个 SdkAppid 维度唯一的任务 Id（TaskId）。您需要保存该 TaskId，后续需要依赖此 TaskId 更新和结束任务。可以参考文档： [功能说明](https://cloud.tencent.com/document/product/647/84721#b9a855f4-e38c-4616-9b07-fc44e0e8282a) 和 [常见问题](https://cloud.tencent.com/document/product/647/62620)
需要注意的是，TaskId调用时效性是30天，从成功启动转推并获得任务ID后开始计算，超时后无法调用更新和停止等接口，但是转推任务不会停止。最终任务会等所有参与混流转推的主播离开TRTC房间或切换成观众，并且超过MaxIdleTime时长后，自动停止。

注意：
您可以在控制台开通旁路转推回调功能，对转推 CDN 状态的事件进行监控，回调请参考文档：[旁路转推回调说明](https://cloud.tencent.com/document/product/647/88552)  
您发起混流转推任务时，可能会产生如下费用：  
MCU 混流转码费用，请参考文档：[云端混流转码计费说明](https://cloud.tencent.com/document/product/647/49446)  
转推非腾讯云 CDN 费用，请参考文档：[云端转推计费说明](https://cloud.tencent.com/document/product/647/82155)
                 * @param req StartPublishCdnStreamRequest
                 * @return StartPublishCdnStreamOutcome
                 */
                StartPublishCdnStreamOutcome StartPublishCdnStream(const Model::StartPublishCdnStreamRequest &request);
                void StartPublishCdnStreamAsync(const Model::StartPublishCdnStreamRequest& request, const StartPublishCdnStreamAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StartPublishCdnStreamOutcomeCallable StartPublishCdnStreamCallable(const Model::StartPublishCdnStreamRequest& request);

                /**
                 *将一个在线媒体流推到TRTC房间，更多功能说明见[输入媒体流进房](https://cloud.tencent.com/document/product/647/102957#50940aad-d90f-4473-9f46-d5dd46917653)。
使用输入在线媒体流功能需先订阅 [尊享版或旗舰版套餐包](https://cloud.tencent.com/document/product/647/85386) 解锁能力位。
                 * @param req StartStreamIngestRequest
                 * @return StartStreamIngestOutcome
                 */
                StartStreamIngestOutcome StartStreamIngest(const Model::StartStreamIngestRequest &request);
                void StartStreamIngestAsync(const Model::StartStreamIngestRequest& request, const StartStreamIngestAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StartStreamIngestOutcomeCallable StartStreamIngestCallable(const Model::StartStreamIngestRequest& request);

                /**
                 *通过此接口可以发起 WEB 页面录制任务，在接口参数中指定录制 URL，录制分辨率，录制结果存储等参数。
因为参数或API逻辑问题会立即返回结果。而因为页面问题，如页面无法访问，会在回调中返回结果，请关注。

> ⚠️注意：
页面录制服务当前为受限功能，使用前需进行加白申请。请 [提交工单](https://console.cloud.tencent.com/workorder/category?source=1)，审批通过后即可正常使用。
                 * @param req StartWebRecordRequest
                 * @return StartWebRecordOutcome
                 */
                StartWebRecordOutcome StartWebRecord(const Model::StartWebRecordRequest &request);
                void StartWebRecordAsync(const Model::StartWebRecordRequest& request, const StartWebRecordAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StartWebRecordOutcomeCallable StartWebRecordCallable(const Model::StartWebRecordRequest& request);

                /**
                 *停止AI对话任务
                 * @param req StopAIConversationRequest
                 * @return StopAIConversationOutcome
                 */
                StopAIConversationOutcome StopAIConversation(const Model::StopAIConversationRequest &request);
                void StopAIConversationAsync(const Model::StopAIConversationRequest& request, const StopAIConversationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopAIConversationOutcomeCallable StopAIConversationCallable(const Model::StopAIConversationRequest& request);

                /**
                 *停止AI转录任务。
                 * @param req StopAITranscriptionRequest
                 * @return StopAITranscriptionOutcome
                 */
                StopAITranscriptionOutcome StopAITranscription(const Model::StopAITranscriptionRequest &request);
                void StopAITranscriptionAsync(const Model::StopAITranscriptionRequest& request, const StopAITranscriptionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopAITranscriptionOutcomeCallable StopAITranscriptionCallable(const Model::StopAITranscriptionRequest& request);

                /**
                 *接口说明：结束云端混流
                 * @param req StopMCUMixTranscodeRequest
                 * @return StopMCUMixTranscodeOutcome
                 */
                StopMCUMixTranscodeOutcome StopMCUMixTranscode(const Model::StopMCUMixTranscodeRequest &request);
                void StopMCUMixTranscodeAsync(const Model::StopMCUMixTranscodeRequest& request, const StopMCUMixTranscodeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopMCUMixTranscodeOutcomeCallable StopMCUMixTranscodeCallable(const Model::StopMCUMixTranscodeRequest& request);

                /**
                 *接口说明：结束云端混流
                 * @param req StopMCUMixTranscodeByStrRoomIdRequest
                 * @return StopMCUMixTranscodeByStrRoomIdOutcome
                 */
                StopMCUMixTranscodeByStrRoomIdOutcome StopMCUMixTranscodeByStrRoomId(const Model::StopMCUMixTranscodeByStrRoomIdRequest &request);
                void StopMCUMixTranscodeByStrRoomIdAsync(const Model::StopMCUMixTranscodeByStrRoomIdRequest& request, const StopMCUMixTranscodeByStrRoomIdAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopMCUMixTranscodeByStrRoomIdOutcomeCallable StopMCUMixTranscodeByStrRoomIdCallable(const Model::StopMCUMixTranscodeByStrRoomIdRequest& request);

                /**
                 *接口说明：
停止指定的混流转推任务。如果没有调用 Stop 接口停止任务，所有参与混流转推的主播离开 TRTC 房间超过 AgentParams.MaxIdleTime 设置的时间后，任务也会自动停止。
                 * @param req StopPublishCdnStreamRequest
                 * @return StopPublishCdnStreamOutcome
                 */
                StopPublishCdnStreamOutcome StopPublishCdnStream(const Model::StopPublishCdnStreamRequest &request);
                void StopPublishCdnStreamAsync(const Model::StopPublishCdnStreamRequest& request, const StopPublishCdnStreamAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopPublishCdnStreamOutcomeCallable StopPublishCdnStreamCallable(const Model::StopPublishCdnStreamRequest& request);

                /**
                 *停止一个输入在线媒体流任务。
                 * @param req StopStreamIngestRequest
                 * @return StopStreamIngestOutcome
                 */
                StopStreamIngestOutcome StopStreamIngest(const Model::StopStreamIngestRequest &request);
                void StopStreamIngestAsync(const Model::StopStreamIngestRequest& request, const StopStreamIngestAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopStreamIngestOutcomeCallable StopStreamIngestCallable(const Model::StopStreamIngestRequest& request);

                /**
                 *停止页面录制任务
                 * @param req StopWebRecordRequest
                 * @return StopWebRecordOutcome
                 */
                StopWebRecordOutcome StopWebRecord(const Model::StopWebRecordRequest &request);
                void StopWebRecordAsync(const Model::StopWebRecordRequest& request, const StopWebRecordAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopWebRecordOutcomeCallable StopWebRecordCallable(const Model::StopWebRecordRequest& request);

                /**
                 *语音合成接口
                 * @param req TextToSpeechRequest
                 * @return TextToSpeechOutcome
                 */
                TextToSpeechOutcome TextToSpeech(const Model::TextToSpeechRequest &request);
                void TextToSpeechAsync(const Model::TextToSpeechRequest& request, const TextToSpeechAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                TextToSpeechOutcomeCallable TextToSpeechCallable(const Model::TextToSpeechRequest& request);

                /**
                 *SSE流式文本转语音
                 * @param req TextToSpeechSSERequest
                 * @return TextToSpeechSSEOutcome
                 */
                TextToSpeechSSEOutcome TextToSpeechSSE(const Model::TextToSpeechSSERequest &request);
                void TextToSpeechSSEAsync(const Model::TextToSpeechSSERequest& request, const TextToSpeechSSEAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                TextToSpeechSSEOutcomeCallable TextToSpeechSSECallable(const Model::TextToSpeechSSERequest& request);

                /**
                 *更新AIConversation参数
                 * @param req UpdateAIConversationRequest
                 * @return UpdateAIConversationOutcome
                 */
                UpdateAIConversationOutcome UpdateAIConversation(const Model::UpdateAIConversationRequest &request);
                void UpdateAIConversationAsync(const Model::UpdateAIConversationRequest& request, const UpdateAIConversationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateAIConversationOutcomeCallable UpdateAIConversationCallable(const Model::UpdateAIConversationRequest& request);

                /**
                 *接口说明：
成功发起混流转推后，可以使用此接口来更新任务。仅在任务进行时有效，任务退出后更新将会返回错误。更新操作为增量更新模式。
注意：为了保障推流的稳定性，更新不支持任务在纯音频、音视频、纯视频之间进行切换。
                 * @param req UpdatePublishCdnStreamRequest
                 * @return UpdatePublishCdnStreamOutcome
                 */
                UpdatePublishCdnStreamOutcome UpdatePublishCdnStream(const Model::UpdatePublishCdnStreamRequest &request);
                void UpdatePublishCdnStreamAsync(const Model::UpdatePublishCdnStreamRequest& request, const UpdatePublishCdnStreamAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdatePublishCdnStreamOutcomeCallable UpdatePublishCdnStreamCallable(const Model::UpdatePublishCdnStreamRequest& request);

                /**
                 *接口说明：
用户通过本接口进行热词表的更新。
                 * @param req UpdateRecognizeVocabV3Request
                 * @return UpdateRecognizeVocabV3Outcome
                 */
                UpdateRecognizeVocabV3Outcome UpdateRecognizeVocabV3(const Model::UpdateRecognizeVocabV3Request &request);
                void UpdateRecognizeVocabV3Async(const Model::UpdateRecognizeVocabV3Request& request, const UpdateRecognizeVocabV3AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateRecognizeVocabV3OutcomeCallable UpdateRecognizeVocabV3Callable(const Model::UpdateRecognizeVocabV3Request& request);

                /**
                 *更新输入在线媒体流任务的StreamUrl
                 * @param req UpdateStreamIngestRequest
                 * @return UpdateStreamIngestOutcome
                 */
                UpdateStreamIngestOutcome UpdateStreamIngest(const Model::UpdateStreamIngestRequest &request);
                void UpdateStreamIngestAsync(const Model::UpdateStreamIngestRequest& request, const UpdateStreamIngestAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateStreamIngestOutcomeCallable UpdateStreamIngestCallable(const Model::UpdateStreamIngestRequest& request);

                /**
                 *接口说明：
按 VoicePrintId 覆盖式更新声纹音频，VoicePrintId 保持不变，只替换底层音频与声纹向量。

• 音频要求同 RegisterTRTCVoicePrint：16kHz/16bit/单声道 PCM 或 WAV；Base64 解码后 ≤ 2MB；PCM 裸数据 10s ≤ 时长 ≤ 45s。
• 按 (AppId, SdkAppId, VoiceprintId) 做数据隔离，仅允许更新自己账号下的声纹。
                 * @param req UpdateTRTCVoicePrintRequest
                 * @return UpdateTRTCVoicePrintOutcome
                 */
                UpdateTRTCVoicePrintOutcome UpdateTRTCVoicePrint(const Model::UpdateTRTCVoicePrintRequest &request);
                void UpdateTRTCVoicePrintAsync(const Model::UpdateTRTCVoicePrintRequest& request, const UpdateTRTCVoicePrintAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateTRTCVoicePrintOutcomeCallable UpdateTRTCVoicePrintCallable(const Model::UpdateTRTCVoicePrintRequest& request);

                /**
                 *传入声纹ID以及对应音频信息，更新对应声纹信息
                 * @param req UpdateVoicePrintRequest
                 * @return UpdateVoicePrintOutcome
                 */
                UpdateVoicePrintOutcome UpdateVoicePrint(const Model::UpdateVoicePrintRequest &request);
                void UpdateVoicePrintAsync(const Model::UpdateVoicePrintRequest& request, const UpdateVoicePrintAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateVoicePrintOutcomeCallable UpdateVoicePrintCallable(const Model::UpdateVoicePrintRequest& request);

                /**
                 *接口说明：
对给定 VoiceprintId 做 1:1 声纹验证，返回相似度分值与服务端判决结果。

• 音频要求同 VoiceprintEnroll：16kHz/16bit/单声道 PCM 或 WAV；Base64 解码后 ≤ 2MB；PCM 裸数据 10s ≤ 时长 ≤ 45s。
• 阈值判决完全由服务端裁定（默认 60 分），Score 为字符串保留两位小数，Decision 为 0/1。
• 不消费声纹配额、不改动底库，仅做比对。
                 * @param req VerifyTRTCVoicePrintRequest
                 * @return VerifyTRTCVoicePrintOutcome
                 */
                VerifyTRTCVoicePrintOutcome VerifyTRTCVoicePrint(const Model::VerifyTRTCVoicePrintRequest &request);
                void VerifyTRTCVoicePrintAsync(const Model::VerifyTRTCVoicePrintRequest& request, const VerifyTRTCVoicePrintAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                VerifyTRTCVoicePrintOutcomeCallable VerifyTRTCVoicePrintCallable(const Model::VerifyTRTCVoicePrintRequest& request);

                /**
                 *声音克隆
                 * @param req VoiceCloneRequest
                 * @return VoiceCloneOutcome
                 */
                VoiceCloneOutcome VoiceClone(const Model::VoiceCloneRequest &request);
                void VoiceCloneAsync(const Model::VoiceCloneRequest& request, const VoiceCloneAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                VoiceCloneOutcomeCallable VoiceCloneCallable(const Model::VoiceCloneRequest& request);

                /**
                 *声音设计
                 * @param req VoiceDesignRequest
                 * @return VoiceDesignOutcome
                 */
                VoiceDesignOutcome VoiceDesign(const Model::VoiceDesignRequest &request);
                void VoiceDesignAsync(const Model::VoiceDesignRequest& request, const VoiceDesignAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                VoiceDesignOutcomeCallable VoiceDesignCallable(const Model::VoiceDesignRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_TRTC_V20190722_TRTCCLIENT_H_
