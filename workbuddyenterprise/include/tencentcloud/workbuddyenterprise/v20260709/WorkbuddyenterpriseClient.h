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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_WORKBUDDYENTERPRISECLIENT_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_WORKBUDDYENTERPRISECLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/BindExternalAgentRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/BindExternalAgentResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentMemoryEditRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentMemoryEditResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentMemoryEvolutionReviewRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentMemoryEvolutionReviewResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentMemoryImportRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentMemoryImportResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentSessionRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentSessionResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentVersionRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentVersionResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentVersionFromSourceRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentVersionFromSourceResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateScheduledTaskRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/CreateScheduledTaskResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DeleteAgentRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DeleteAgentResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DeleteScheduledTaskRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DeleteScheduledTaskResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DeleteSessionArtifactListRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DeleteSessionArtifactListResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentListRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentListResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentMemoryEvolutionRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentMemoryEvolutionResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentMemoryEvolutionListRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentMemoryEvolutionListResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentMemorySummaryRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentMemorySummaryResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentSessionRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentSessionResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentSessionListRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentSessionListResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentVersionRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentVersionResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentVersionListRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentVersionListResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeBuiltinModelListRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeBuiltinModelListResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeConnectorListRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeConnectorListResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeExpertListRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeExpertListResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeExternalAgentRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeExternalAgentResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeExternalAgentListRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeExternalAgentListResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeMemoryEvolutionReviewListRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeMemoryEvolutionReviewListResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeMessageEventListRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeMessageEventListResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeScheduledTaskRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeScheduledTaskResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeScheduledTaskListRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeScheduledTaskListResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeScheduledTaskLogRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeScheduledTaskLogResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeScheduledTaskLogListRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeScheduledTaskLogListResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeSessionArtifactDownloadUrlRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeSessionArtifactDownloadUrlResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeSessionArtifactListRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeSessionArtifactListResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeSkillListRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeSkillListResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeUserAccessTokenRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/DescribeUserAccessTokenResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/MigrateAgentSessionRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/MigrateAgentSessionResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentA2AConfigRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentA2AConfigResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentMemoryEvolutionChangeRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentMemoryEvolutionChangeResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentRoutingRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentRoutingResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentVersionRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentVersionResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/ModifyScheduledTaskRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/ModifyScheduledTaskResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/TriggerScheduledTaskRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/TriggerScheduledTaskResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/UnbindExternalAgentRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/UnbindExternalAgentResponse.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/UploadSessionAttachmentRequest.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/UploadSessionAttachmentResponse.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            class WorkbuddyenterpriseClient : public AbstractClient
            {
            public:
                WorkbuddyenterpriseClient(const Credential &credential, const std::string &region);
                WorkbuddyenterpriseClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::BindExternalAgentResponse> BindExternalAgentOutcome;
                typedef std::future<BindExternalAgentOutcome> BindExternalAgentOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::BindExternalAgentRequest&, BindExternalAgentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> BindExternalAgentAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAgentResponse> CreateAgentOutcome;
                typedef std::future<CreateAgentOutcome> CreateAgentOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::CreateAgentRequest&, CreateAgentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAgentAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAgentMemoryEditResponse> CreateAgentMemoryEditOutcome;
                typedef std::future<CreateAgentMemoryEditOutcome> CreateAgentMemoryEditOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::CreateAgentMemoryEditRequest&, CreateAgentMemoryEditOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAgentMemoryEditAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAgentMemoryEvolutionReviewResponse> CreateAgentMemoryEvolutionReviewOutcome;
                typedef std::future<CreateAgentMemoryEvolutionReviewOutcome> CreateAgentMemoryEvolutionReviewOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::CreateAgentMemoryEvolutionReviewRequest&, CreateAgentMemoryEvolutionReviewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAgentMemoryEvolutionReviewAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAgentMemoryImportResponse> CreateAgentMemoryImportOutcome;
                typedef std::future<CreateAgentMemoryImportOutcome> CreateAgentMemoryImportOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::CreateAgentMemoryImportRequest&, CreateAgentMemoryImportOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAgentMemoryImportAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAgentSessionResponse> CreateAgentSessionOutcome;
                typedef std::future<CreateAgentSessionOutcome> CreateAgentSessionOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::CreateAgentSessionRequest&, CreateAgentSessionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAgentSessionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAgentVersionResponse> CreateAgentVersionOutcome;
                typedef std::future<CreateAgentVersionOutcome> CreateAgentVersionOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::CreateAgentVersionRequest&, CreateAgentVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAgentVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAgentVersionFromSourceResponse> CreateAgentVersionFromSourceOutcome;
                typedef std::future<CreateAgentVersionFromSourceOutcome> CreateAgentVersionFromSourceOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::CreateAgentVersionFromSourceRequest&, CreateAgentVersionFromSourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAgentVersionFromSourceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateScheduledTaskResponse> CreateScheduledTaskOutcome;
                typedef std::future<CreateScheduledTaskOutcome> CreateScheduledTaskOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::CreateScheduledTaskRequest&, CreateScheduledTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateScheduledTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAgentResponse> DeleteAgentOutcome;
                typedef std::future<DeleteAgentOutcome> DeleteAgentOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DeleteAgentRequest&, DeleteAgentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAgentAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteScheduledTaskResponse> DeleteScheduledTaskOutcome;
                typedef std::future<DeleteScheduledTaskOutcome> DeleteScheduledTaskOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DeleteScheduledTaskRequest&, DeleteScheduledTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteScheduledTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteSessionArtifactListResponse> DeleteSessionArtifactListOutcome;
                typedef std::future<DeleteSessionArtifactListOutcome> DeleteSessionArtifactListOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DeleteSessionArtifactListRequest&, DeleteSessionArtifactListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteSessionArtifactListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAgentResponse> DescribeAgentOutcome;
                typedef std::future<DescribeAgentOutcome> DescribeAgentOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeAgentRequest&, DescribeAgentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAgentAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAgentListResponse> DescribeAgentListOutcome;
                typedef std::future<DescribeAgentListOutcome> DescribeAgentListOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeAgentListRequest&, DescribeAgentListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAgentListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAgentMemoryEvolutionResponse> DescribeAgentMemoryEvolutionOutcome;
                typedef std::future<DescribeAgentMemoryEvolutionOutcome> DescribeAgentMemoryEvolutionOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeAgentMemoryEvolutionRequest&, DescribeAgentMemoryEvolutionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAgentMemoryEvolutionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAgentMemoryEvolutionListResponse> DescribeAgentMemoryEvolutionListOutcome;
                typedef std::future<DescribeAgentMemoryEvolutionListOutcome> DescribeAgentMemoryEvolutionListOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeAgentMemoryEvolutionListRequest&, DescribeAgentMemoryEvolutionListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAgentMemoryEvolutionListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAgentMemorySummaryResponse> DescribeAgentMemorySummaryOutcome;
                typedef std::future<DescribeAgentMemorySummaryOutcome> DescribeAgentMemorySummaryOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeAgentMemorySummaryRequest&, DescribeAgentMemorySummaryOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAgentMemorySummaryAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAgentSessionResponse> DescribeAgentSessionOutcome;
                typedef std::future<DescribeAgentSessionOutcome> DescribeAgentSessionOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeAgentSessionRequest&, DescribeAgentSessionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAgentSessionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAgentSessionListResponse> DescribeAgentSessionListOutcome;
                typedef std::future<DescribeAgentSessionListOutcome> DescribeAgentSessionListOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeAgentSessionListRequest&, DescribeAgentSessionListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAgentSessionListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAgentVersionResponse> DescribeAgentVersionOutcome;
                typedef std::future<DescribeAgentVersionOutcome> DescribeAgentVersionOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeAgentVersionRequest&, DescribeAgentVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAgentVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAgentVersionListResponse> DescribeAgentVersionListOutcome;
                typedef std::future<DescribeAgentVersionListOutcome> DescribeAgentVersionListOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeAgentVersionListRequest&, DescribeAgentVersionListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAgentVersionListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBuiltinModelListResponse> DescribeBuiltinModelListOutcome;
                typedef std::future<DescribeBuiltinModelListOutcome> DescribeBuiltinModelListOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeBuiltinModelListRequest&, DescribeBuiltinModelListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBuiltinModelListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeConnectorListResponse> DescribeConnectorListOutcome;
                typedef std::future<DescribeConnectorListOutcome> DescribeConnectorListOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeConnectorListRequest&, DescribeConnectorListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeConnectorListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeExpertListResponse> DescribeExpertListOutcome;
                typedef std::future<DescribeExpertListOutcome> DescribeExpertListOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeExpertListRequest&, DescribeExpertListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeExpertListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeExternalAgentResponse> DescribeExternalAgentOutcome;
                typedef std::future<DescribeExternalAgentOutcome> DescribeExternalAgentOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeExternalAgentRequest&, DescribeExternalAgentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeExternalAgentAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeExternalAgentListResponse> DescribeExternalAgentListOutcome;
                typedef std::future<DescribeExternalAgentListOutcome> DescribeExternalAgentListOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeExternalAgentListRequest&, DescribeExternalAgentListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeExternalAgentListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMemoryEvolutionReviewListResponse> DescribeMemoryEvolutionReviewListOutcome;
                typedef std::future<DescribeMemoryEvolutionReviewListOutcome> DescribeMemoryEvolutionReviewListOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeMemoryEvolutionReviewListRequest&, DescribeMemoryEvolutionReviewListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMemoryEvolutionReviewListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMessageEventListResponse> DescribeMessageEventListOutcome;
                typedef std::future<DescribeMessageEventListOutcome> DescribeMessageEventListOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeMessageEventListRequest&, DescribeMessageEventListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMessageEventListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeScheduledTaskResponse> DescribeScheduledTaskOutcome;
                typedef std::future<DescribeScheduledTaskOutcome> DescribeScheduledTaskOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeScheduledTaskRequest&, DescribeScheduledTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeScheduledTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeScheduledTaskListResponse> DescribeScheduledTaskListOutcome;
                typedef std::future<DescribeScheduledTaskListOutcome> DescribeScheduledTaskListOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeScheduledTaskListRequest&, DescribeScheduledTaskListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeScheduledTaskListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeScheduledTaskLogResponse> DescribeScheduledTaskLogOutcome;
                typedef std::future<DescribeScheduledTaskLogOutcome> DescribeScheduledTaskLogOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeScheduledTaskLogRequest&, DescribeScheduledTaskLogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeScheduledTaskLogAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeScheduledTaskLogListResponse> DescribeScheduledTaskLogListOutcome;
                typedef std::future<DescribeScheduledTaskLogListOutcome> DescribeScheduledTaskLogListOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeScheduledTaskLogListRequest&, DescribeScheduledTaskLogListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeScheduledTaskLogListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSessionArtifactDownloadUrlResponse> DescribeSessionArtifactDownloadUrlOutcome;
                typedef std::future<DescribeSessionArtifactDownloadUrlOutcome> DescribeSessionArtifactDownloadUrlOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeSessionArtifactDownloadUrlRequest&, DescribeSessionArtifactDownloadUrlOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSessionArtifactDownloadUrlAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSessionArtifactListResponse> DescribeSessionArtifactListOutcome;
                typedef std::future<DescribeSessionArtifactListOutcome> DescribeSessionArtifactListOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeSessionArtifactListRequest&, DescribeSessionArtifactListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSessionArtifactListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSkillListResponse> DescribeSkillListOutcome;
                typedef std::future<DescribeSkillListOutcome> DescribeSkillListOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeSkillListRequest&, DescribeSkillListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSkillListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUserAccessTokenResponse> DescribeUserAccessTokenOutcome;
                typedef std::future<DescribeUserAccessTokenOutcome> DescribeUserAccessTokenOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::DescribeUserAccessTokenRequest&, DescribeUserAccessTokenOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUserAccessTokenAsyncHandler;
                typedef Outcome<Core::Error, Model::MigrateAgentSessionResponse> MigrateAgentSessionOutcome;
                typedef std::future<MigrateAgentSessionOutcome> MigrateAgentSessionOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::MigrateAgentSessionRequest&, MigrateAgentSessionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> MigrateAgentSessionAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAgentResponse> ModifyAgentOutcome;
                typedef std::future<ModifyAgentOutcome> ModifyAgentOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::ModifyAgentRequest&, ModifyAgentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAgentAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAgentA2AConfigResponse> ModifyAgentA2AConfigOutcome;
                typedef std::future<ModifyAgentA2AConfigOutcome> ModifyAgentA2AConfigOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::ModifyAgentA2AConfigRequest&, ModifyAgentA2AConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAgentA2AConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAgentMemoryEvolutionChangeResponse> ModifyAgentMemoryEvolutionChangeOutcome;
                typedef std::future<ModifyAgentMemoryEvolutionChangeOutcome> ModifyAgentMemoryEvolutionChangeOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::ModifyAgentMemoryEvolutionChangeRequest&, ModifyAgentMemoryEvolutionChangeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAgentMemoryEvolutionChangeAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAgentRoutingResponse> ModifyAgentRoutingOutcome;
                typedef std::future<ModifyAgentRoutingOutcome> ModifyAgentRoutingOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::ModifyAgentRoutingRequest&, ModifyAgentRoutingOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAgentRoutingAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAgentVersionResponse> ModifyAgentVersionOutcome;
                typedef std::future<ModifyAgentVersionOutcome> ModifyAgentVersionOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::ModifyAgentVersionRequest&, ModifyAgentVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAgentVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyScheduledTaskResponse> ModifyScheduledTaskOutcome;
                typedef std::future<ModifyScheduledTaskOutcome> ModifyScheduledTaskOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::ModifyScheduledTaskRequest&, ModifyScheduledTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyScheduledTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::TriggerScheduledTaskResponse> TriggerScheduledTaskOutcome;
                typedef std::future<TriggerScheduledTaskOutcome> TriggerScheduledTaskOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::TriggerScheduledTaskRequest&, TriggerScheduledTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> TriggerScheduledTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::UnbindExternalAgentResponse> UnbindExternalAgentOutcome;
                typedef std::future<UnbindExternalAgentOutcome> UnbindExternalAgentOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::UnbindExternalAgentRequest&, UnbindExternalAgentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UnbindExternalAgentAsyncHandler;
                typedef Outcome<Core::Error, Model::UploadSessionAttachmentResponse> UploadSessionAttachmentOutcome;
                typedef std::future<UploadSessionAttachmentOutcome> UploadSessionAttachmentOutcomeCallable;
                typedef std::function<void(const WorkbuddyenterpriseClient*, const Model::UploadSessionAttachmentRequest&, UploadSessionAttachmentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UploadSessionAttachmentAsyncHandler;



                /**
                 *把外部 agent 绑定到某 managed agent
                 * @param req BindExternalAgentRequest
                 * @return BindExternalAgentOutcome
                 */
                BindExternalAgentOutcome BindExternalAgent(const Model::BindExternalAgentRequest &request);
                void BindExternalAgentAsync(const Model::BindExternalAgentRequest& request, const BindExternalAgentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BindExternalAgentOutcomeCallable BindExternalAgentCallable(const Model::BindExternalAgentRequest& request);

                /**
                 *创建一个新的 Managed Agent，同时自动生成 default 版本。配置采用 Manifest v2.0。

Manifest v2.0结构见数据结构 AgentManifest，字段明细与校验规则见[《Agent Manifest 字段说明》](https://cloud.tencent.com/document/product/1831/139534)。
                 * @param req CreateAgentRequest
                 * @return CreateAgentOutcome
                 */
                CreateAgentOutcome CreateAgent(const Model::CreateAgentRequest &request);
                void CreateAgentAsync(const Model::CreateAgentRequest& request, const CreateAgentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAgentOutcomeCallable CreateAgentCallable(const Model::CreateAgentRequest& request);

                /**
                 *按 Scope 提交一条自然语言修改指令，立即返回受理状态，最终结果通过 DescribeAgentMemorySummary 的 LatestEdit 查看。Scope=AGENT 仅创建人与管理员；Scope=USER 修改调用者本人的个人记忆，本人尚无记忆时直接返回 NO_CHANGE 且不创建 Space。同一 Space 的修改串行排队。记忆已关闭的 Agent 不接受修改。
                 * @param req CreateAgentMemoryEditRequest
                 * @return CreateAgentMemoryEditOutcome
                 */
                CreateAgentMemoryEditOutcome CreateAgentMemoryEdit(const Model::CreateAgentMemoryEditRequest &request);
                void CreateAgentMemoryEditAsync(const Model::CreateAgentMemoryEditRequest& request, const CreateAgentMemoryEditAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAgentMemoryEditOutcomeCallable CreateAgentMemoryEditCallable(const Model::CreateAgentMemoryEditRequest& request);

                /**
                 *整轮批准或驳回，仅 Agent 创建人与管理员可调用。批准发布所有未被单条驳回的变更，整轮驳回全部不发布。提交时实时校验：这一轮必须仍在待审；批准时重新拉取变更，确认没有未确认的冲突组（整轮驳回不受限）。批准不等于已写入：受理时 Status 恒为 SUBMITTING，后台跟踪到 SUCCEEDED 才算生效。同一轮的修正与审批按序处理；ClientToken 防止重复点击产生两次审批。记忆已关闭的 Agent 不接受审批。
                 * @param req CreateAgentMemoryEvolutionReviewRequest
                 * @return CreateAgentMemoryEvolutionReviewOutcome
                 */
                CreateAgentMemoryEvolutionReviewOutcome CreateAgentMemoryEvolutionReview(const Model::CreateAgentMemoryEvolutionReviewRequest &request);
                void CreateAgentMemoryEvolutionReviewAsync(const Model::CreateAgentMemoryEvolutionReviewRequest& request, const CreateAgentMemoryEvolutionReviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAgentMemoryEvolutionReviewOutcomeCallable CreateAgentMemoryEvolutionReviewCallable(const Model::CreateAgentMemoryEvolutionReviewRequest& request);

                /**
                 *按 Scope 导入文本：后端切分（每段不超过 9000 个字符）并按顺序逐段写入，立即返回受理结果，进度通过 DescribeAgentMemorySummary 的 LatestImport 查看。Content 最多 100000 个 Unicode 字符，切分后最多 50 段。同一 Space 上一次导入未结束时返回 ResourceInUse.MemoryImportRunning。重试：重新提交同一段文本即可，24 小时内已成功的段由平台去重复用，只重写失败的段。
                 * @param req CreateAgentMemoryImportRequest
                 * @return CreateAgentMemoryImportOutcome
                 */
                CreateAgentMemoryImportOutcome CreateAgentMemoryImport(const Model::CreateAgentMemoryImportRequest &request);
                void CreateAgentMemoryImportAsync(const Model::CreateAgentMemoryImportRequest& request, const CreateAgentMemoryImportAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAgentMemoryImportOutcomeCallable CreateAgentMemoryImportCallable(const Model::CreateAgentMemoryImportRequest& request);

                /**
                 *为指定 Agent 创建新的会话，返回会话 ID 和聊天凭证。
                 * @param req CreateAgentSessionRequest
                 * @return CreateAgentSessionOutcome
                 */
                CreateAgentSessionOutcome CreateAgentSession(const Model::CreateAgentSessionRequest &request);
                void CreateAgentSessionAsync(const Model::CreateAgentSessionRequest& request, const CreateAgentSessionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAgentSessionOutcomeCallable CreateAgentSessionCallable(const Model::CreateAgentSessionRequest& request);

                /**
                 *完全新建版本：外部准备完整 Manifest 后直接传入，不引用任何已有版本。
Manifest v2.0结构见数据结构 AgentManifest，字段明细与校验规则见[《Agent Manifest 字段说明》](https://cloud.tencent.com/document/product/1831/139534)。
                 * @param req CreateAgentVersionRequest
                 * @return CreateAgentVersionOutcome
                 */
                CreateAgentVersionOutcome CreateAgentVersion(const Model::CreateAgentVersionRequest &request);
                void CreateAgentVersionAsync(const Model::CreateAgentVersionRequest& request, const CreateAgentVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAgentVersionOutcomeCallable CreateAgentVersionCallable(const Model::CreateAgentVersionRequest& request);

                /**
                 *基于源版本创建新版本：Manifest / Model / Description 传入即整体覆盖，未传则沿用源版本。
                 * @param req CreateAgentVersionFromSourceRequest
                 * @return CreateAgentVersionFromSourceOutcome
                 */
                CreateAgentVersionFromSourceOutcome CreateAgentVersionFromSource(const Model::CreateAgentVersionFromSourceRequest &request);
                void CreateAgentVersionFromSourceAsync(const Model::CreateAgentVersionFromSourceRequest& request, const CreateAgentVersionFromSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAgentVersionFromSourceOutcomeCallable CreateAgentVersionFromSourceCallable(const Model::CreateAgentVersionFromSourceRequest& request);

                /**
                 *创建自动化任务。AgentConfig 由上游传入，managed-agent 仅做协议透传。
                 * @param req CreateScheduledTaskRequest
                 * @return CreateScheduledTaskOutcome
                 */
                CreateScheduledTaskOutcome CreateScheduledTask(const Model::CreateScheduledTaskRequest &request);
                void CreateScheduledTaskAsync(const Model::CreateScheduledTaskRequest& request, const CreateScheduledTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateScheduledTaskOutcomeCallable CreateScheduledTaskCallable(const Model::CreateScheduledTaskRequest& request);

                /**
                 *删除指定的 Agent 及其所有版本。删除后不可恢复。
                 * @param req DeleteAgentRequest
                 * @return DeleteAgentOutcome
                 */
                DeleteAgentOutcome DeleteAgent(const Model::DeleteAgentRequest &request);
                void DeleteAgentAsync(const Model::DeleteAgentRequest& request, const DeleteAgentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAgentOutcomeCallable DeleteAgentCallable(const Model::DeleteAgentRequest& request);

                /**
                 *删除指定的自动化任务。删除后不可恢复。
                 * @param req DeleteScheduledTaskRequest
                 * @return DeleteScheduledTaskOutcome
                 */
                DeleteScheduledTaskOutcome DeleteScheduledTask(const Model::DeleteScheduledTaskRequest &request);
                void DeleteScheduledTaskAsync(const Model::DeleteScheduledTaskRequest& request, const DeleteScheduledTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteScheduledTaskOutcomeCallable DeleteScheduledTaskCallable(const Model::DeleteScheduledTaskRequest& request);

                /**
                 *删除指定的物料，删除后不可恢复。
                 * @param req DeleteSessionArtifactListRequest
                 * @return DeleteSessionArtifactListOutcome
                 */
                DeleteSessionArtifactListOutcome DeleteSessionArtifactList(const Model::DeleteSessionArtifactListRequest &request);
                void DeleteSessionArtifactListAsync(const Model::DeleteSessionArtifactListRequest& request, const DeleteSessionArtifactListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteSessionArtifactListOutcomeCallable DeleteSessionArtifactListCallable(const Model::DeleteSessionArtifactListRequest& request);

                /**
                 *查询单个 Agent 的详细信息，包括基础配置和路由配置。
                 * @param req DescribeAgentRequest
                 * @return DescribeAgentOutcome
                 */
                DescribeAgentOutcome DescribeAgent(const Model::DescribeAgentRequest &request);
                void DescribeAgentAsync(const Model::DescribeAgentRequest& request, const DescribeAgentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAgentOutcomeCallable DescribeAgentCallable(const Model::DescribeAgentRequest& request);

                /**
                 *查询当前企业的 Agent 列表，支持分页、过滤和排序。
                 * @param req DescribeAgentListRequest
                 * @return DescribeAgentListOutcome
                 */
                DescribeAgentListOutcome DescribeAgentList(const Model::DescribeAgentListRequest &request);
                void DescribeAgentListAsync(const Model::DescribeAgentListRequest& request, const DescribeAgentListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAgentListOutcomeCallable DescribeAgentListCallable(const Model::DescribeAgentListRequest& request);

                /**
                 *审批详情：变更列表、冲突组、单条驳回状态与审批历史，仅 Agent 创建人与管理员可调用。变更由服务端向 kinfra 拉全后在内存里分页（Offset / Limit 分页的是 ChangeSet），并顺带刷新计数。待审的记录读取变更失败时直接返回 ResourceUnavailable.MemoryBackend；已结束的记录读取失败时 ChangesUnavailable=true。来源只含脱敏后的 domain / topic，不返回来源 Space。
                 * @param req DescribeAgentMemoryEvolutionRequest
                 * @return DescribeAgentMemoryEvolutionOutcome
                 */
                DescribeAgentMemoryEvolutionOutcome DescribeAgentMemoryEvolution(const Model::DescribeAgentMemoryEvolutionRequest &request);
                void DescribeAgentMemoryEvolutionAsync(const Model::DescribeAgentMemoryEvolutionRequest& request, const DescribeAgentMemoryEvolutionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAgentMemoryEvolutionOutcomeCallable DescribeAgentMemoryEvolutionCallable(const Model::DescribeAgentMemoryEvolutionRequest& request);

                /**
                 *该版本的进化记录，仅 Agent 创建人与管理员可调用。打开时服务端先立即向 kinfra 拉取一次（按 Space 限频，拉取失败不影响列表，返回已有数据）。Status=PENDING_REVIEW 时的 TotalCount 是“进化记录”页签红点的数据源。记忆关闭时仍可查看已有记录。
                 * @param req DescribeAgentMemoryEvolutionListRequest
                 * @return DescribeAgentMemoryEvolutionListOutcome
                 */
                DescribeAgentMemoryEvolutionListOutcome DescribeAgentMemoryEvolutionList(const Model::DescribeAgentMemoryEvolutionListRequest &request);
                void DescribeAgentMemoryEvolutionListAsync(const Model::DescribeAgentMemoryEvolutionListRequest& request, const DescribeAgentMemoryEvolutionListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAgentMemoryEvolutionListOutcomeCallable DescribeAgentMemoryEvolutionListCallable(const Model::DescribeAgentMemoryEvolutionListRequest& request);

                /**
                 *一次返回该版本两级记忆的概览，以及最近一次对话修改与最近一次导入。Agent 级（AgentMemory）仅创建人与管理员可见，其他人只返回 Visible=false 且不含任何内容；个人级（UserMemory）恒为调用者本人，管理员也看不到他人的。只读平台已保存的概览，不触发重新生成，不创建 Space。记忆关闭时已有概览照常返回并带 MemoryEnabled=false。
                 * @param req DescribeAgentMemorySummaryRequest
                 * @return DescribeAgentMemorySummaryOutcome
                 */
                DescribeAgentMemorySummaryOutcome DescribeAgentMemorySummary(const Model::DescribeAgentMemorySummaryRequest &request);
                void DescribeAgentMemorySummaryAsync(const Model::DescribeAgentMemorySummaryRequest& request, const DescribeAgentMemorySummaryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAgentMemorySummaryOutcomeCallable DescribeAgentMemorySummaryCallable(const Model::DescribeAgentMemorySummaryRequest& request);

                /**
                 *查询单个 Agent 会话详情：返回会话基础信息（会话名称 / Agent / 版本 / 状态 / 来源 / 发起人）与可用的聊天接入点列表（EndpointSet）。数据面鉴权走 DescribeUserAccessToken 的用户级访问令牌。
                 * @param req DescribeAgentSessionRequest
                 * @return DescribeAgentSessionOutcome
                 */
                DescribeAgentSessionOutcome DescribeAgentSession(const Model::DescribeAgentSessionRequest &request);
                void DescribeAgentSessionAsync(const Model::DescribeAgentSessionRequest& request, const DescribeAgentSessionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAgentSessionOutcomeCallable DescribeAgentSessionCallable(const Model::DescribeAgentSessionRequest& request);

                /**
                 *分页查询企业下所有会话（跨 Agent）：支持按 SessionId / Status / AgentId / UserId 过滤，按创建 / 更新时间排序，返回会话摘要列表。
                 * @param req DescribeAgentSessionListRequest
                 * @return DescribeAgentSessionListOutcome
                 */
                DescribeAgentSessionListOutcome DescribeAgentSessionList(const Model::DescribeAgentSessionListRequest &request);
                void DescribeAgentSessionListAsync(const Model::DescribeAgentSessionListRequest& request, const DescribeAgentSessionListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAgentSessionListOutcomeCallable DescribeAgentSessionListCallable(const Model::DescribeAgentSessionListRequest& request);

                /**
                 *查询单个版本的详细信息，包括 Manifest、Model、状态等。
                 * @param req DescribeAgentVersionRequest
                 * @return DescribeAgentVersionOutcome
                 */
                DescribeAgentVersionOutcome DescribeAgentVersion(const Model::DescribeAgentVersionRequest &request);
                void DescribeAgentVersionAsync(const Model::DescribeAgentVersionRequest& request, const DescribeAgentVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAgentVersionOutcomeCallable DescribeAgentVersionCallable(const Model::DescribeAgentVersionRequest& request);

                /**
                 *查询指定 Agent 下的版本列表，支持分页和版本类型过滤。
                 * @param req DescribeAgentVersionListRequest
                 * @return DescribeAgentVersionListOutcome
                 */
                DescribeAgentVersionListOutcome DescribeAgentVersionList(const Model::DescribeAgentVersionListRequest &request);
                void DescribeAgentVersionListAsync(const Model::DescribeAgentVersionListRequest& request, const DescribeAgentVersionListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAgentVersionListOutcomeCallable DescribeAgentVersionListCallable(const Model::DescribeAgentVersionListRequest& request);

                /**
                 *查询当前企业的内置模型列表，支持分页与过滤，内置模型由平台预置，企业可按需启用/停用。过滤字段支持：ModelId（模型ID，模糊）、Name（模型名称，模糊）、Vendor（供应商，模糊）、Status（状态，精确：enabled/disabled）。出参中的 SupportsThinking、ThinkingLevels、DefaultThinkingLevel、CanDisableThinking 描述模型的思考能力，用于配置 Agent 版本 Manifest 中的 thinking。
                 * @param req DescribeBuiltinModelListRequest
                 * @return DescribeBuiltinModelListOutcome
                 */
                DescribeBuiltinModelListOutcome DescribeBuiltinModelList(const Model::DescribeBuiltinModelListRequest &request);
                void DescribeBuiltinModelListAsync(const Model::DescribeBuiltinModelListRequest& request, const DescribeBuiltinModelListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBuiltinModelListOutcomeCallable DescribeBuiltinModelListCallable(const Model::DescribeBuiltinModelListRequest& request);

                /**
                 *查询指定企业下的连接器列表（PageNumber/PageSize 分页，支持名称模糊与状态、来源过滤）。
                 * @param req DescribeConnectorListRequest
                 * @return DescribeConnectorListOutcome
                 */
                DescribeConnectorListOutcome DescribeConnectorList(const Model::DescribeConnectorListRequest &request);
                void DescribeConnectorListAsync(const Model::DescribeConnectorListRequest& request, const DescribeConnectorListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeConnectorListOutcomeCallable DescribeConnectorListCallable(const Model::DescribeConnectorListRequest& request);

                /**
                 *分页查询 Expert 列表，支持关键词、分类、发布状态过滤。
                 * @param req DescribeExpertListRequest
                 * @return DescribeExpertListOutcome
                 */
                DescribeExpertListOutcome DescribeExpertList(const Model::DescribeExpertListRequest &request);
                void DescribeExpertListAsync(const Model::DescribeExpertListRequest& request, const DescribeExpertListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeExpertListOutcomeCallable DescribeExpertListCallable(const Model::DescribeExpertListRequest& request);

                /**
                 *查询某 managed agent 绑定的单个外部 agent 详情
                 * @param req DescribeExternalAgentRequest
                 * @return DescribeExternalAgentOutcome
                 */
                DescribeExternalAgentOutcome DescribeExternalAgent(const Model::DescribeExternalAgentRequest &request);
                void DescribeExternalAgentAsync(const Model::DescribeExternalAgentRequest& request, const DescribeExternalAgentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeExternalAgentOutcomeCallable DescribeExternalAgentCallable(const Model::DescribeExternalAgentRequest& request);

                /**
                 *列某 managed agent 绑定的外部 agent 列表
                 * @param req DescribeExternalAgentListRequest
                 * @return DescribeExternalAgentListOutcome
                 */
                DescribeExternalAgentListOutcome DescribeExternalAgentList(const Model::DescribeExternalAgentListRequest &request);
                void DescribeExternalAgentListAsync(const Model::DescribeExternalAgentListRequest& request, const DescribeExternalAgentListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeExternalAgentListOutcomeCallable DescribeExternalAgentListCallable(const Model::DescribeExternalAgentListRequest& request);

                /**
                 *跨 Agent 的待审列表：调用者作为创建人或管理员、且已开启记忆的所有 Agent 下的进化记录，供管理台首页待办与侧栏角标使用。云下普通成员只看自己创建的 Agent，超管与云上调用者不收敛。数据来自 WMA 待办表，不实时查询 kinfra，最多滞后一个发现周期（默认 15 分钟加抖动）。角标取数传 Limit=1 只读 TotalCount（Limit=0 按默认 20 条处理）。
                 * @param req DescribeMemoryEvolutionReviewListRequest
                 * @return DescribeMemoryEvolutionReviewListOutcome
                 */
                DescribeMemoryEvolutionReviewListOutcome DescribeMemoryEvolutionReviewList(const Model::DescribeMemoryEvolutionReviewListRequest &request);
                void DescribeMemoryEvolutionReviewListAsync(const Model::DescribeMemoryEvolutionReviewListRequest& request, const DescribeMemoryEvolutionReviewListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMemoryEvolutionReviewListOutcomeCallable DescribeMemoryEvolutionReviewListCallable(const Model::DescribeMemoryEvolutionReviewListRequest& request);

                /**
                 *按 Session 分页查询消息事件
                 * @param req DescribeMessageEventListRequest
                 * @return DescribeMessageEventListOutcome
                 */
                DescribeMessageEventListOutcome DescribeMessageEventList(const Model::DescribeMessageEventListRequest &request);
                void DescribeMessageEventListAsync(const Model::DescribeMessageEventListRequest& request, const DescribeMessageEventListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMessageEventListOutcomeCallable DescribeMessageEventListCallable(const Model::DescribeMessageEventListRequest& request);

                /**
                 *查询单个自动化任务的详细信息。
                 * @param req DescribeScheduledTaskRequest
                 * @return DescribeScheduledTaskOutcome
                 */
                DescribeScheduledTaskOutcome DescribeScheduledTask(const Model::DescribeScheduledTaskRequest &request);
                void DescribeScheduledTaskAsync(const Model::DescribeScheduledTaskRequest& request, const DescribeScheduledTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeScheduledTaskOutcomeCallable DescribeScheduledTaskCallable(const Model::DescribeScheduledTaskRequest& request);

                /**
                 *分页查询自动化任务列表，支持按任务名称、状态、Agent 过滤。
                 * @param req DescribeScheduledTaskListRequest
                 * @return DescribeScheduledTaskListOutcome
                 */
                DescribeScheduledTaskListOutcome DescribeScheduledTaskList(const Model::DescribeScheduledTaskListRequest &request);
                void DescribeScheduledTaskListAsync(const Model::DescribeScheduledTaskListRequest& request, const DescribeScheduledTaskListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeScheduledTaskListOutcomeCallable DescribeScheduledTaskListCallable(const Model::DescribeScheduledTaskListRequest& request);

                /**
                 *查询单条自动化任务执行日志的详细信息。
                 * @param req DescribeScheduledTaskLogRequest
                 * @return DescribeScheduledTaskLogOutcome
                 */
                DescribeScheduledTaskLogOutcome DescribeScheduledTaskLog(const Model::DescribeScheduledTaskLogRequest &request);
                void DescribeScheduledTaskLogAsync(const Model::DescribeScheduledTaskLogRequest& request, const DescribeScheduledTaskLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeScheduledTaskLogOutcomeCallable DescribeScheduledTaskLogCallable(const Model::DescribeScheduledTaskLogRequest& request);

                /**
                 *分页查询自动化任务执行日志列表，支持状态和时间范围过滤，可选返回聚合统计。
                 * @param req DescribeScheduledTaskLogListRequest
                 * @return DescribeScheduledTaskLogListOutcome
                 */
                DescribeScheduledTaskLogListOutcome DescribeScheduledTaskLogList(const Model::DescribeScheduledTaskLogListRequest &request);
                void DescribeScheduledTaskLogListAsync(const Model::DescribeScheduledTaskLogListRequest& request, const DescribeScheduledTaskLogListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeScheduledTaskLogListOutcomeCallable DescribeScheduledTaskLogListCallable(const Model::DescribeScheduledTaskLogListRequest& request);

                /**
                 *获取会话物料下载链接。
                 * @param req DescribeSessionArtifactDownloadUrlRequest
                 * @return DescribeSessionArtifactDownloadUrlOutcome
                 */
                DescribeSessionArtifactDownloadUrlOutcome DescribeSessionArtifactDownloadUrl(const Model::DescribeSessionArtifactDownloadUrlRequest &request);
                void DescribeSessionArtifactDownloadUrlAsync(const Model::DescribeSessionArtifactDownloadUrlRequest& request, const DescribeSessionArtifactDownloadUrlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSessionArtifactDownloadUrlOutcomeCallable DescribeSessionArtifactDownloadUrlCallable(const Model::DescribeSessionArtifactDownloadUrlRequest& request);

                /**
                 *分页查询会话物料列表。
                 * @param req DescribeSessionArtifactListRequest
                 * @return DescribeSessionArtifactListOutcome
                 */
                DescribeSessionArtifactListOutcome DescribeSessionArtifactList(const Model::DescribeSessionArtifactListRequest &request);
                void DescribeSessionArtifactListAsync(const Model::DescribeSessionArtifactListRequest& request, const DescribeSessionArtifactListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSessionArtifactListOutcomeCallable DescribeSessionArtifactListCallable(const Model::DescribeSessionArtifactListRequest& request);

                /**
                 *分页查询 Skill 列表，支持关键词、分类、发布状态过滤。
                 * @param req DescribeSkillListRequest
                 * @return DescribeSkillListOutcome
                 */
                DescribeSkillListOutcome DescribeSkillList(const Model::DescribeSkillListRequest &request);
                void DescribeSkillListAsync(const Model::DescribeSkillListRequest& request, const DescribeSkillListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSkillListOutcomeCallable DescribeSkillListCallable(const Model::DescribeSkillListRequest& request);

                /**
                 *根据调用者的 Uin / SubAccountUin 调用 OneID 换取用户级 access_token。换取到的 token 是 OneID 用户身份的短期凭证，供调用方以用户身份访问 OneID 开平接口。默认开启 JIT，SubAccountUin 不存在时自动在目标企业下创建影子用户。
                 * @param req DescribeUserAccessTokenRequest
                 * @return DescribeUserAccessTokenOutcome
                 */
                DescribeUserAccessTokenOutcome DescribeUserAccessToken(const Model::DescribeUserAccessTokenRequest &request);
                void DescribeUserAccessTokenAsync(const Model::DescribeUserAccessTokenRequest& request, const DescribeUserAccessTokenAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUserAccessTokenOutcomeCallable DescribeUserAccessTokenCallable(const Model::DescribeUserAccessTokenRequest& request);

                /**
                 *将指定会话迁移到目标版本。SessionID / RuntimeID 保持不变，通过 AgentOS UpdateSession 在原沙箱上更新 manifest 到新版本；AgentId 必须与原 Session 一致（禁止跨 Agent 迁移）；ChatToken 复用旧值不轮转。
                 * @param req MigrateAgentSessionRequest
                 * @return MigrateAgentSessionOutcome
                 */
                MigrateAgentSessionOutcome MigrateAgentSession(const Model::MigrateAgentSessionRequest &request);
                void MigrateAgentSessionAsync(const Model::MigrateAgentSessionRequest& request, const MigrateAgentSessionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                MigrateAgentSessionOutcomeCallable MigrateAgentSessionCallable(const Model::MigrateAgentSessionRequest& request);

                /**
                 *修改 Agent 基础信息（名称、描述、头像）。AgentName / Description / AvatarUrl 均为可选，仅传递需要更新的字段。
                 * @param req ModifyAgentRequest
                 * @return ModifyAgentOutcome
                 */
                ModifyAgentOutcome ModifyAgent(const Model::ModifyAgentRequest &request);
                void ModifyAgentAsync(const Model::ModifyAgentRequest& request, const ModifyAgentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAgentOutcomeCallable ModifyAgentCallable(const Model::ModifyAgentRequest& request);

                /**
                 *修改 Agent 的 A2A 配置。A2AEnabled 是 Agent 级唯一开关，与具体版本和流量分发策略无关。
                 * @param req ModifyAgentA2AConfigRequest
                 * @return ModifyAgentA2AConfigOutcome
                 */
                ModifyAgentA2AConfigOutcome ModifyAgentA2AConfig(const Model::ModifyAgentA2AConfigRequest &request);
                void ModifyAgentA2AConfigAsync(const Model::ModifyAgentA2AConfigRequest& request, const ModifyAgentA2AConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAgentA2AConfigOutcomeCallable ModifyAgentA2AConfigCallable(const Model::ModifyAgentA2AConfigRequest& request);

                /**
                 *修正一条待审变更：标题与正文、冲突选边、驳回或取消驳回本条，仅 Agent 创建人与管理员可调用。Title / Body / Rejected 未传即不改，至少要有一项改动；RejectReason 只在 Rejected=true 时使用。这一轮必须仍在待审。修正与审批按 Run 串行，另一个操作进行中时返回 ResourceInUse.MemoryEvolutionBusy。成功后返回修正后的该条变更与重新拉全计算的计数。不开放 Domain / Topic 编辑。
                 * @param req ModifyAgentMemoryEvolutionChangeRequest
                 * @return ModifyAgentMemoryEvolutionChangeOutcome
                 */
                ModifyAgentMemoryEvolutionChangeOutcome ModifyAgentMemoryEvolutionChange(const Model::ModifyAgentMemoryEvolutionChangeRequest &request);
                void ModifyAgentMemoryEvolutionChangeAsync(const Model::ModifyAgentMemoryEvolutionChangeRequest& request, const ModifyAgentMemoryEvolutionChangeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAgentMemoryEvolutionChangeOutcomeCallable ModifyAgentMemoryEvolutionChangeCallable(const Model::ModifyAgentMemoryEvolutionChangeRequest& request);

                /**
                 *覆盖式写入 Agent 路由配置（版本权重）。所有 VersionId 必须属于同一 Agent 且未弃用；允许空数组（下线 Agent 对外流量）；非空时权重总和须等于 1。
                 * @param req ModifyAgentRoutingRequest
                 * @return ModifyAgentRoutingOutcome
                 */
                ModifyAgentRoutingOutcome ModifyAgentRouting(const Model::ModifyAgentRoutingRequest &request);
                void ModifyAgentRoutingAsync(const Model::ModifyAgentRoutingRequest& request, const ModifyAgentRoutingAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAgentRoutingOutcomeCallable ModifyAgentRoutingCallable(const Model::ModifyAgentRoutingRequest& request);

                /**
                 *原地更新 default 或 test 版本的 Manifest / Model / Description / SandboxTemplateId / ConnectorSet，五个可选字段至少提供一个。ConnectorSet 为全量覆盖语义：缺省表示不改动连接器绑定；空数组表示解绑全部连接器。
Manifest v2.0结构见数据结构 AgentManifest，字段明细与校验规则见[《Agent Manifest 字段说明》](https://cloud.tencent.com/document/product/1831/139534)。
                 * @param req ModifyAgentVersionRequest
                 * @return ModifyAgentVersionOutcome
                 */
                ModifyAgentVersionOutcome ModifyAgentVersion(const Model::ModifyAgentVersionRequest &request);
                void ModifyAgentVersionAsync(const Model::ModifyAgentVersionRequest& request, const ModifyAgentVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAgentVersionOutcomeCallable ModifyAgentVersionCallable(const Model::ModifyAgentVersionRequest& request);

                /**
                 *部分更新自动化任务配置（Patch 语义：仅传递需要更新的字段），支持启停状态切换。
                 * @param req ModifyScheduledTaskRequest
                 * @return ModifyScheduledTaskOutcome
                 */
                ModifyScheduledTaskOutcome ModifyScheduledTask(const Model::ModifyScheduledTaskRequest &request);
                void ModifyScheduledTaskAsync(const Model::ModifyScheduledTaskRequest& request, const ModifyScheduledTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyScheduledTaskOutcomeCallable ModifyScheduledTaskCallable(const Model::ModifyScheduledTaskRequest& request);

                /**
                 *手动触发一次自动化任务执行，返回执行日志 ID。
                 * @param req TriggerScheduledTaskRequest
                 * @return TriggerScheduledTaskOutcome
                 */
                TriggerScheduledTaskOutcome TriggerScheduledTask(const Model::TriggerScheduledTaskRequest &request);
                void TriggerScheduledTaskAsync(const Model::TriggerScheduledTaskRequest& request, const TriggerScheduledTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                TriggerScheduledTaskOutcomeCallable TriggerScheduledTaskCallable(const Model::TriggerScheduledTaskRequest& request);

                /**
                 *解除外部 agent 与 managed agent 的绑定
                 * @param req UnbindExternalAgentRequest
                 * @return UnbindExternalAgentOutcome
                 */
                UnbindExternalAgentOutcome UnbindExternalAgent(const Model::UnbindExternalAgentRequest &request);
                void UnbindExternalAgentAsync(const Model::UnbindExternalAgentRequest& request, const UnbindExternalAgentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UnbindExternalAgentOutcomeCallable UnbindExternalAgentCallable(const Model::UnbindExternalAgentRequest& request);

                /**
                 *向已有会话上传一份附件。调用方需要具备该会话的写入权限。文件内容使用标准 Base64 编码，保存成功后返回产物 ID，可在该会话的下一条消息中引用。
                 * @param req UploadSessionAttachmentRequest
                 * @return UploadSessionAttachmentOutcome
                 */
                UploadSessionAttachmentOutcome UploadSessionAttachment(const Model::UploadSessionAttachmentRequest &request);
                void UploadSessionAttachmentAsync(const Model::UploadSessionAttachmentRequest& request, const UploadSessionAttachmentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UploadSessionAttachmentOutcomeCallable UploadSessionAttachmentCallable(const Model::UploadSessionAttachmentRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_WORKBUDDYENTERPRISECLIENT_H_
