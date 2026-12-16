#
# Copyright (c) 2017-2025 Tencent. All Rights Reserved.
#
# Licensed under the Apache License, Version 2.0 (the "License");
# you may not use this file except in compliance with the License.
# You may obtain a copy of the License at
#
#    http://www.apache.org/licenses/LICENSE-2.0
#
# Unless required by applicable law or agreed to in writing, software
# distributed under the License is distributed on an "AS IS" BASIS,
# WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
# See the License for the specific language governing permissions and
# limitations under the License.
#

set(workbuddyenterprise_public_header
  include/tencentcloud/workbuddyenterprise/v20260709/WorkbuddyenterpriseClient.h
  )

set(workbuddyenterprise_public_header_model
  include/tencentcloud/workbuddyenterprise/v20260709/model/DeleteAgentRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/A2ASkillItem.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/AgentItem.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/AgentConfig.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentRoutingRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentVersionRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentVersionRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolutionSide.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentSessionResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentMemoryImportRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/SessionConfig.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/UnbindExternalAgentResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentMemoryImportResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DeleteSessionArtifactListRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/TokenUsage.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentMemoryEvolutionListRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ConnectorInfo.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigMCP.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentVersionFromSourceResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/SessionArtifactDetail.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/MessageEventToolCall.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeScheduledTaskRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/MemoryScopeSummary.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolutionConflict.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/CapabilityIntro.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigMCPSet.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/MessageEvent.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/TriggerScheduledTaskRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentMemorySummaryResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeSessionArtifactListResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentVersionListRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/SkillItem.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeMemoryEvolutionReviewListRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ConnectorRefInput.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/SessionItem.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/MemoryImportStatus.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeExpertListRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeScheduledTaskLogRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentVersionResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DeleteScheduledTaskResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentVersionResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigSystemPrompt.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/SkillCounts.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigExpert.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeExternalAgentRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeSessionArtifactDownloadUrlResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigExpertSet.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeConnectorListResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeExternalAgentResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ChatEndpoint.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DeleteSessionArtifactListResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeSkillListRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/CreateScheduledTaskRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeExternalAgentListRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeScheduledTaskListResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeUserAccessTokenResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentListRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentMemorySummaryRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ScheduledTaskLogSummary.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/MemberRef.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentMemoryEvolutionChangeRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolutionSource.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeConnectorListRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeExternalAgentListResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentVersionRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/MigrateAgentSessionResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeScheduledTaskListRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/TriggerScheduledTaskResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentMemoryEvolutionChangeResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentMemoryEvolutionReviewRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolution.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolutionTodo.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeScheduledTaskResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ScheduledTaskLogStats.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ModifyScheduledTaskRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentSessionListResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/UnbindExternalAgentRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeBuiltinModelListResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeMemoryEvolutionReviewListResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/BindExternalAgentResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DeliveryTarget.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/A2AConfig.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeScheduledTaskLogListRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DeleteScheduledTaskRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigSkill.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ModifyScheduledTaskResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentMemoryEditResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/A2ASkillInput.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/BindExternalAgentRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/UploadHeader.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ExternalAgentInfo.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentListResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DeleteAgentResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentA2AConfigResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/Filter.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/BuiltinModel.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeUserAccessTokenRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentSessionListRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ExpertItem.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentMemoryEvolutionRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeExpertListResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigEnv.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/Header.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeSessionArtifactDownloadUrlRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/MigrateAgentSessionRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/UploadSessionAttachmentResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeMessageEventListResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/MemoryEditStatus.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentVersionResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigMCPJson.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/TargetOptions.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentMemoryEvolutionListResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeSessionArtifactListRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentSessionRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentMemoryEvolutionReviewResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/RoutingItem.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigEnvSet.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentSessionResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/MessageEventMessage.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeScheduledTaskLogListResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentA2AConfigRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/CapabilityBlock.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentMemoryEvolutionResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentSessionRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentVersionFromSourceRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeAgentVersionListResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/AgentVersionItem.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/MessageEventContentBlock.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeBuiltinModelListRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeScheduledTaskLogResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/SessionConfigSkillSet.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolutionChange.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/UploadSessionAttachmentRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/CreateScheduledTaskResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeSkillListResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/DescribeMessageEventListRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ScheduledTaskSummary.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/MemoryEvolutionReview.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ExpertCounts.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/CreateAgentMemoryEditRequest.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/ModifyAgentRoutingResponse.h
  include/tencentcloud/workbuddyenterprise/v20260709/model/MemoryConflictDecision.h
  )

set(workbuddyenterprise_src
  src/v20260709/WorkbuddyenterpriseClient.cpp
  src/v20260709/model/DeleteAgentRequest.cpp
  src/v20260709/model/A2ASkillItem.cpp
  src/v20260709/model/AgentItem.cpp
  src/v20260709/model/AgentConfig.cpp
  src/v20260709/model/ModifyAgentRoutingRequest.cpp
  src/v20260709/model/CreateAgentVersionRequest.cpp
  src/v20260709/model/ModifyAgentVersionRequest.cpp
  src/v20260709/model/MemoryEvolutionSide.cpp
  src/v20260709/model/DescribeAgentSessionResponse.cpp
  src/v20260709/model/CreateAgentMemoryImportRequest.cpp
  src/v20260709/model/SessionConfig.cpp
  src/v20260709/model/UnbindExternalAgentResponse.cpp
  src/v20260709/model/CreateAgentMemoryImportResponse.cpp
  src/v20260709/model/DeleteSessionArtifactListRequest.cpp
  src/v20260709/model/TokenUsage.cpp
  src/v20260709/model/DescribeAgentMemoryEvolutionListRequest.cpp
  src/v20260709/model/ConnectorInfo.cpp
  src/v20260709/model/SessionConfigMCP.cpp
  src/v20260709/model/CreateAgentVersionFromSourceResponse.cpp
  src/v20260709/model/SessionArtifactDetail.cpp
  src/v20260709/model/MessageEventToolCall.cpp
  src/v20260709/model/DescribeScheduledTaskRequest.cpp
  src/v20260709/model/MemoryScopeSummary.cpp
  src/v20260709/model/MemoryEvolutionConflict.cpp
  src/v20260709/model/CapabilityIntro.cpp
  src/v20260709/model/SessionConfigMCPSet.cpp
  src/v20260709/model/MessageEvent.cpp
  src/v20260709/model/DescribeAgentRequest.cpp
  src/v20260709/model/TriggerScheduledTaskRequest.cpp
  src/v20260709/model/DescribeAgentMemorySummaryResponse.cpp
  src/v20260709/model/DescribeSessionArtifactListResponse.cpp
  src/v20260709/model/DescribeAgentVersionListRequest.cpp
  src/v20260709/model/SkillItem.cpp
  src/v20260709/model/DescribeMemoryEvolutionReviewListRequest.cpp
  src/v20260709/model/ConnectorRefInput.cpp
  src/v20260709/model/SessionItem.cpp
  src/v20260709/model/MemoryImportStatus.cpp
  src/v20260709/model/DescribeExpertListRequest.cpp
  src/v20260709/model/DescribeScheduledTaskLogRequest.cpp
  src/v20260709/model/DescribeAgentVersionResponse.cpp
  src/v20260709/model/DeleteScheduledTaskResponse.cpp
  src/v20260709/model/ModifyAgentVersionResponse.cpp
  src/v20260709/model/SessionConfigSystemPrompt.cpp
  src/v20260709/model/SkillCounts.cpp
  src/v20260709/model/SessionConfigExpert.cpp
  src/v20260709/model/DescribeExternalAgentRequest.cpp
  src/v20260709/model/CreateAgentRequest.cpp
  src/v20260709/model/DescribeSessionArtifactDownloadUrlResponse.cpp
  src/v20260709/model/SessionConfigExpertSet.cpp
  src/v20260709/model/DescribeConnectorListResponse.cpp
  src/v20260709/model/DescribeExternalAgentResponse.cpp
  src/v20260709/model/ChatEndpoint.cpp
  src/v20260709/model/DeleteSessionArtifactListResponse.cpp
  src/v20260709/model/DescribeSkillListRequest.cpp
  src/v20260709/model/CreateScheduledTaskRequest.cpp
  src/v20260709/model/DescribeExternalAgentListRequest.cpp
  src/v20260709/model/DescribeScheduledTaskListResponse.cpp
  src/v20260709/model/DescribeUserAccessTokenResponse.cpp
  src/v20260709/model/DescribeAgentListRequest.cpp
  src/v20260709/model/DescribeAgentMemorySummaryRequest.cpp
  src/v20260709/model/ScheduledTaskLogSummary.cpp
  src/v20260709/model/MemberRef.cpp
  src/v20260709/model/ModifyAgentMemoryEvolutionChangeRequest.cpp
  src/v20260709/model/MemoryEvolutionSource.cpp
  src/v20260709/model/DescribeConnectorListRequest.cpp
  src/v20260709/model/DescribeExternalAgentListResponse.cpp
  src/v20260709/model/DescribeAgentVersionRequest.cpp
  src/v20260709/model/MigrateAgentSessionResponse.cpp
  src/v20260709/model/DescribeScheduledTaskListRequest.cpp
  src/v20260709/model/TriggerScheduledTaskResponse.cpp
  src/v20260709/model/ModifyAgentMemoryEvolutionChangeResponse.cpp
  src/v20260709/model/CreateAgentMemoryEvolutionReviewRequest.cpp
  src/v20260709/model/MemoryEvolution.cpp
  src/v20260709/model/MemoryEvolutionTodo.cpp
  src/v20260709/model/DescribeScheduledTaskResponse.cpp
  src/v20260709/model/ScheduledTaskLogStats.cpp
  src/v20260709/model/ModifyScheduledTaskRequest.cpp
  src/v20260709/model/DescribeAgentSessionListResponse.cpp
  src/v20260709/model/UnbindExternalAgentRequest.cpp
  src/v20260709/model/DescribeBuiltinModelListResponse.cpp
  src/v20260709/model/DescribeMemoryEvolutionReviewListResponse.cpp
  src/v20260709/model/BindExternalAgentResponse.cpp
  src/v20260709/model/DeliveryTarget.cpp
  src/v20260709/model/A2AConfig.cpp
  src/v20260709/model/DescribeScheduledTaskLogListRequest.cpp
  src/v20260709/model/DeleteScheduledTaskRequest.cpp
  src/v20260709/model/SessionConfigSkill.cpp
  src/v20260709/model/ModifyScheduledTaskResponse.cpp
  src/v20260709/model/ModifyAgentRequest.cpp
  src/v20260709/model/CreateAgentMemoryEditResponse.cpp
  src/v20260709/model/A2ASkillInput.cpp
  src/v20260709/model/BindExternalAgentRequest.cpp
  src/v20260709/model/UploadHeader.cpp
  src/v20260709/model/ExternalAgentInfo.cpp
  src/v20260709/model/DescribeAgentListResponse.cpp
  src/v20260709/model/DeleteAgentResponse.cpp
  src/v20260709/model/ModifyAgentA2AConfigResponse.cpp
  src/v20260709/model/Filter.cpp
  src/v20260709/model/BuiltinModel.cpp
  src/v20260709/model/DescribeUserAccessTokenRequest.cpp
  src/v20260709/model/DescribeAgentSessionListRequest.cpp
  src/v20260709/model/ExpertItem.cpp
  src/v20260709/model/DescribeAgentMemoryEvolutionRequest.cpp
  src/v20260709/model/DescribeExpertListResponse.cpp
  src/v20260709/model/SessionConfigEnv.cpp
  src/v20260709/model/Header.cpp
  src/v20260709/model/DescribeSessionArtifactDownloadUrlRequest.cpp
  src/v20260709/model/MigrateAgentSessionRequest.cpp
  src/v20260709/model/DescribeAgentResponse.cpp
  src/v20260709/model/UploadSessionAttachmentResponse.cpp
  src/v20260709/model/DescribeMessageEventListResponse.cpp
  src/v20260709/model/MemoryEditStatus.cpp
  src/v20260709/model/CreateAgentVersionResponse.cpp
  src/v20260709/model/SessionConfigMCPJson.cpp
  src/v20260709/model/TargetOptions.cpp
  src/v20260709/model/DescribeAgentMemoryEvolutionListResponse.cpp
  src/v20260709/model/DescribeSessionArtifactListRequest.cpp
  src/v20260709/model/CreateAgentResponse.cpp
  src/v20260709/model/DescribeAgentSessionRequest.cpp
  src/v20260709/model/CreateAgentMemoryEvolutionReviewResponse.cpp
  src/v20260709/model/RoutingItem.cpp
  src/v20260709/model/SessionConfigEnvSet.cpp
  src/v20260709/model/CreateAgentSessionResponse.cpp
  src/v20260709/model/MessageEventMessage.cpp
  src/v20260709/model/DescribeScheduledTaskLogListResponse.cpp
  src/v20260709/model/ModifyAgentA2AConfigRequest.cpp
  src/v20260709/model/CapabilityBlock.cpp
  src/v20260709/model/DescribeAgentMemoryEvolutionResponse.cpp
  src/v20260709/model/CreateAgentSessionRequest.cpp
  src/v20260709/model/CreateAgentVersionFromSourceRequest.cpp
  src/v20260709/model/DescribeAgentVersionListResponse.cpp
  src/v20260709/model/AgentVersionItem.cpp
  src/v20260709/model/MessageEventContentBlock.cpp
  src/v20260709/model/DescribeBuiltinModelListRequest.cpp
  src/v20260709/model/DescribeScheduledTaskLogResponse.cpp
  src/v20260709/model/SessionConfigSkillSet.cpp
  src/v20260709/model/MemoryEvolutionChange.cpp
  src/v20260709/model/UploadSessionAttachmentRequest.cpp
  src/v20260709/model/CreateScheduledTaskResponse.cpp
  src/v20260709/model/DescribeSkillListResponse.cpp
  src/v20260709/model/ModifyAgentResponse.cpp
  src/v20260709/model/DescribeMessageEventListRequest.cpp
  src/v20260709/model/ScheduledTaskSummary.cpp
  src/v20260709/model/MemoryEvolutionReview.cpp
  src/v20260709/model/ExpertCounts.cpp
  src/v20260709/model/CreateAgentMemoryEditRequest.cpp
  src/v20260709/model/ModifyAgentRoutingResponse.cpp
  src/v20260709/model/MemoryConflictDecision.cpp
  )

set(workbuddyenterprise_include
    include/tencentcloud/workbuddyenterprise
  )

add_library(workbuddyenterprise ${LIB_TYPE}
  ${workbuddyenterprise_public_header}
  ${workbuddyenterprise_public_header_model}
  ${workbuddyenterprise_src})

set_target_properties(workbuddyenterprise
  PROPERTIES
  LINKER_LANGUAGE CXX
  ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib
  LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib
  RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin
  OUTPUT_NAME ${TARGET_OUTPUT_NAME_PREFIX}workbuddyenterprise
  )

target_include_directories(workbuddyenterprise
  PRIVATE include
    ${CMAKE_SOURCE_DIR}/core/include
  )
target_link_libraries(workbuddyenterprise
  core)

#install(FILES ${workbuddyenterprise_public_header}
#  DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/tencentcloud/workbuddyenterprise/v20260709)
#install(FILES ${workbuddyenterprise_public_header_model}
#  DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/tencentcloud/workbuddyenterprise/v20260709/model)
install(DIRECTORY ${workbuddyenterprise_include}
  DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/tencentcloud)

install(TARGETS workbuddyenterprise
  ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR}
  LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
  RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
  )
