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

#ifndef TENCENTCLOUD_CLS_V20201016_CLSCLIENT_H_
#define TENCENTCLOUD_CLS_V20201016_CLSCLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/cls/v20201016/model/AddMachineGroupInfoRequest.h>
#include <tencentcloud/cls/v20201016/model/AddMachineGroupInfoResponse.h>
#include <tencentcloud/cls/v20201016/model/ApplyConfigToMachineGroupRequest.h>
#include <tencentcloud/cls/v20201016/model/ApplyConfigToMachineGroupResponse.h>
#include <tencentcloud/cls/v20201016/model/CancelRebuildIndexTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/CancelRebuildIndexTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/ChatCompletionsRequest.h>
#include <tencentcloud/cls/v20201016/model/ChatCompletionsResponse.h>
#include <tencentcloud/cls/v20201016/model/CheckFunctionRequest.h>
#include <tencentcloud/cls/v20201016/model/CheckFunctionResponse.h>
#include <tencentcloud/cls/v20201016/model/CheckRechargeKafkaServerRequest.h>
#include <tencentcloud/cls/v20201016/model/CheckRechargeKafkaServerResponse.h>
#include <tencentcloud/cls/v20201016/model/CloseKafkaConsumerRequest.h>
#include <tencentcloud/cls/v20201016/model/CloseKafkaConsumerResponse.h>
#include <tencentcloud/cls/v20201016/model/CommitConsumerOffsetsRequest.h>
#include <tencentcloud/cls/v20201016/model/CommitConsumerOffsetsResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateAgentApplicationRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateAgentApplicationResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateAlarmRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateAlarmResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateAlarmNoticeRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateAlarmNoticeResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateAlarmShieldRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateAlarmShieldResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateApiKeyRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateApiKeyResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateCLSDeliverTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateCLSDeliverTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateCloudProductLogCollectionRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateCloudProductLogCollectionResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateConfigRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateConfigResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateConfigExtraRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateConfigExtraResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateConsoleRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateConsoleResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateConsoleSharingRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateConsoleSharingResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateConsumerRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateConsumerResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateConsumerGroupRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateConsumerGroupResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateCosRechargeRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateCosRechargeResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateDashboardRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateDashboardResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateDashboardSubscribeRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateDashboardSubscribeResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateDataTransformRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateDataTransformResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateDeliverCloudFunctionRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateDeliverCloudFunctionResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateDlcDeliverRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateDlcDeliverResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateEsRechargeRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateEsRechargeResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateExportRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateExportResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateHostMetricConfigRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateHostMetricConfigResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateIndexRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateIndexResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateKafkaRechargeRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateKafkaRechargeResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateLogsetRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateLogsetResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateMachineGroupRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateMachineGroupResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateMetricConfigRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateMetricConfigResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateMetricSubscribeRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateMetricSubscribeResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateNetworkApplicationRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateNetworkApplicationResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateNoticeContentRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateNoticeContentResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateRebuildIndexTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateRebuildIndexTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateRecordingRuleTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateRecordingRuleTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateRecordingRuleYamlTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateRecordingRuleYamlTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateRemoteWriteTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateRemoteWriteTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateResourceGraphRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateResourceGraphResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateResourceGraphProductIngestTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateResourceGraphProductIngestTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateS3RechargeRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateS3RechargeResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateScheduledSqlRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateScheduledSqlResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateSearchViewRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateSearchViewResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateShipperRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateShipperResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateSplunkDeliverRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateSplunkDeliverResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateTopicRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateTopicResponse.h>
#include <tencentcloud/cls/v20201016/model/CreateWebCallbackRequest.h>
#include <tencentcloud/cls/v20201016/model/CreateWebCallbackResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteAgentApplicationRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteAgentApplicationResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteAlarmRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteAlarmResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteAlarmNoticeRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteAlarmNoticeResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteAlarmShieldRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteAlarmShieldResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteApiKeyRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteApiKeyResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteCLSDeliverTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteCLSDeliverTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteCloudProductLogCollectionRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteCloudProductLogCollectionResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteConfigRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteConfigResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteConfigExtraRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteConfigExtraResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteConfigFromMachineGroupRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteConfigFromMachineGroupResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteConsoleRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteConsoleResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteConsoleSharingRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteConsoleSharingResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteConsumerRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteConsumerResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteConsumerGroupRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteConsumerGroupResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteCosRechargeRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteCosRechargeResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteDashboardRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteDashboardResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteDashboardSubscribeRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteDashboardSubscribeResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteDataTransformRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteDataTransformResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteDlcDeliverRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteDlcDeliverResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteEsRechargeRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteEsRechargeResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteExportRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteExportResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteHostMetricConfigRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteHostMetricConfigResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteIndexRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteIndexResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteKafkaRechargeRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteKafkaRechargeResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteLogRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteLogResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteLogsetRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteLogsetResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteMachineGroupRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteMachineGroupResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteMachineGroupInfoRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteMachineGroupInfoResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteMetricConfigRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteMetricConfigResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteMetricSubscribeRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteMetricSubscribeResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteNetworkApplicationRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteNetworkApplicationResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteNoticeContentRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteNoticeContentResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteRecordingRuleTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteRecordingRuleTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteRecordingRuleYamlTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteRecordingRuleYamlTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteRemoteWriteTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteRemoteWriteTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteResourceGraphRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteResourceGraphResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteResourceGraphProductIngestTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteResourceGraphProductIngestTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteS3RechargeRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteS3RechargeResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteScheduledSqlRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteScheduledSqlResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteSearchViewRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteSearchViewResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteShipperRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteShipperResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteSplunkDeliverRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteSplunkDeliverResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteTopicRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteTopicResponse.h>
#include <tencentcloud/cls/v20201016/model/DeleteWebCallbackRequest.h>
#include <tencentcloud/cls/v20201016/model/DeleteWebCallbackResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeAgentApplicationsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeAgentApplicationsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeAgentConfigsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeAgentConfigsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeAlarmNoticesRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeAlarmNoticesResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeAlarmShieldsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeAlarmShieldsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeAlarmsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeAlarmsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeAlertRecordHistoryRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeAlertRecordHistoryResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeApiKeyRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeApiKeyResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeApiKeysRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeApiKeysResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeCLSDeliverTasksRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeCLSDeliverTasksResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeCloudProductLogTasksRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeCloudProductLogTasksResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeClusterBaseMetricConfigsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeClusterBaseMetricConfigsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeClusterMetricConfigsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeClusterMetricConfigsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeConfigExtrasRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeConfigExtrasResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeConfigMachineGroupsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeConfigMachineGroupsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeConfigsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeConfigsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeConsoleSharingListRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeConsoleSharingListResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeConsolesRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeConsolesResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeConsumerRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeConsumerResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeConsumerGroupsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeConsumerGroupsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeConsumerOffsetsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeConsumerOffsetsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeConsumerPreviewRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeConsumerPreviewResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeConsumersRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeConsumersResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeCosRechargesRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeCosRechargesResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeDashboardSubscribesRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeDashboardSubscribesResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeDashboardsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeDashboardsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeDataTransformInfoRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeDataTransformInfoResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeDlcDeliversRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeDlcDeliversResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeEsRechargePreviewRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeEsRechargePreviewResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeEsRechargesRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeEsRechargesResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeExportsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeExportsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeHostMetricConfigsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeHostMetricConfigsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeIndexRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeIndexResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeKafkaConsumerRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeKafkaConsumerResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeKafkaConsumerGroupDetailRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeKafkaConsumerGroupDetailResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeKafkaConsumerGroupListRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeKafkaConsumerGroupListResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeKafkaConsumerPreviewRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeKafkaConsumerPreviewResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeKafkaConsumerTopicsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeKafkaConsumerTopicsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeKafkaRechargesRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeKafkaRechargesResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeLogContextRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeLogContextResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeLogHistogramRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeLogHistogramResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeLogsetsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeLogsetsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeMachineGroupConfigsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeMachineGroupConfigsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeMachineGroupsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeMachineGroupsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeMachinesRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeMachinesResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeMetricCorrectDimensionRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeMetricCorrectDimensionResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeMetricSubscribePreviewRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeMetricSubscribePreviewResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeMetricSubscribesRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeMetricSubscribesResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeNetworkApplicationDetailRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeNetworkApplicationDetailResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeNetworkApplicationsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeNetworkApplicationsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeNoticeContentsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeNoticeContentsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribePartitionsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribePartitionsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeRebuildIndexTasksRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeRebuildIndexTasksResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeRecordingRuleTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeRecordingRuleTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeRecordingRuleYamlTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeRecordingRuleYamlTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeRemoteWriteTasksRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeRemoteWriteTasksResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphDetailRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphDetailResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphEntitiesRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphEntitiesResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphEntityDependencyRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphEntityDependencyResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphEntityDetailRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphEntityDetailResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphFailureDetailRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphFailureDetailResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphIngestTaskFailureDetailRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphIngestTaskFailureDetailResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphProductIngestTaskDetailRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphProductIngestTaskDetailResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphProductIngestTaskListRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphProductIngestTaskListResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphTkeClusterStatusRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphTkeClusterStatusResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeResourceGraphsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeS3RechargesRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeS3RechargesResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeScheduledSqlInfoRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeScheduledSqlInfoResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeSearchViewsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeSearchViewsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeShipperTasksRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeShipperTasksResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeShippersRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeShippersResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeSplunkDeliversRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeSplunkDeliversResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeSplunkPreviewRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeSplunkPreviewResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeTopicBaseMetricConfigsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeTopicBaseMetricConfigsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeTopicMetricConfigsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeTopicMetricConfigsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeTopicsRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeTopicsResponse.h>
#include <tencentcloud/cls/v20201016/model/DescribeWebCallbacksRequest.h>
#include <tencentcloud/cls/v20201016/model/DescribeWebCallbacksResponse.h>
#include <tencentcloud/cls/v20201016/model/EstimateRebuildIndexTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/EstimateRebuildIndexTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/GetAlarmLogRequest.h>
#include <tencentcloud/cls/v20201016/model/GetAlarmLogResponse.h>
#include <tencentcloud/cls/v20201016/model/GetClsServiceRequest.h>
#include <tencentcloud/cls/v20201016/model/GetClsServiceResponse.h>
#include <tencentcloud/cls/v20201016/model/GetMetricLabelValuesRequest.h>
#include <tencentcloud/cls/v20201016/model/GetMetricLabelValuesResponse.h>
#include <tencentcloud/cls/v20201016/model/MergePartitionRequest.h>
#include <tencentcloud/cls/v20201016/model/MergePartitionResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyAgentApplicationRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyAgentApplicationResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyAlarmRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyAlarmResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyAlarmNoticeRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyAlarmNoticeResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyAlarmShieldRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyAlarmShieldResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyApiKeyStatusRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyApiKeyStatusResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyCLSDeliverTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyCLSDeliverTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyCloudProductLogCollectionRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyCloudProductLogCollectionResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyConfigRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyConfigResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyConfigExtraRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyConfigExtraResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyConsoleRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyConsoleResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyConsoleSharingRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyConsoleSharingResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyConsumerRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyConsumerResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyConsumerGroupRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyConsumerGroupResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyCosRechargeRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyCosRechargeResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyDashboardRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyDashboardResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyDashboardSubscribeRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyDashboardSubscribeResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyDataTransformRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyDataTransformResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyDlcDeliverRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyDlcDeliverResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyEsRechargeRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyEsRechargeResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyHostMetricConfigRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyHostMetricConfigResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyIndexRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyIndexResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyKafkaConsumerRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyKafkaConsumerResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyKafkaConsumerGroupOffsetRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyKafkaConsumerGroupOffsetResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyKafkaRechargeRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyKafkaRechargeResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyLogRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyLogResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyLogsetRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyLogsetResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyMachineGroupRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyMachineGroupResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyMetricConfigRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyMetricConfigResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyMetricSubscribeRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyMetricSubscribeResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyNetworkApplicationRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyNetworkApplicationResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyNoticeContentRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyNoticeContentResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyRecordingRuleTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyRecordingRuleTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyRecordingRuleYamlTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyRecordingRuleYamlTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyRemoteWriteTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyRemoteWriteTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyResourceGraphRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyResourceGraphResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyResourceGraphEntityTopicsRelationRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyResourceGraphEntityTopicsRelationResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyResourceGraphProductIngestTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyResourceGraphProductIngestTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyS3RechargeRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyS3RechargeResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyScheduledSqlRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyScheduledSqlResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifySearchViewRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifySearchViewResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyShipperRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyShipperResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifySplunkDeliverRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifySplunkDeliverResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyTopicRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyTopicResponse.h>
#include <tencentcloud/cls/v20201016/model/ModifyWebCallbackRequest.h>
#include <tencentcloud/cls/v20201016/model/ModifyWebCallbackResponse.h>
#include <tencentcloud/cls/v20201016/model/OpenClawServiceRequest.h>
#include <tencentcloud/cls/v20201016/model/OpenClawServiceResponse.h>
#include <tencentcloud/cls/v20201016/model/OpenClsServiceRequest.h>
#include <tencentcloud/cls/v20201016/model/OpenClsServiceResponse.h>
#include <tencentcloud/cls/v20201016/model/OpenKafkaConsumerRequest.h>
#include <tencentcloud/cls/v20201016/model/OpenKafkaConsumerResponse.h>
#include <tencentcloud/cls/v20201016/model/PreviewKafkaRechargeRequest.h>
#include <tencentcloud/cls/v20201016/model/PreviewKafkaRechargeResponse.h>
#include <tencentcloud/cls/v20201016/model/QueryMetricRequest.h>
#include <tencentcloud/cls/v20201016/model/QueryMetricResponse.h>
#include <tencentcloud/cls/v20201016/model/QueryRangeMetricRequest.h>
#include <tencentcloud/cls/v20201016/model/QueryRangeMetricResponse.h>
#include <tencentcloud/cls/v20201016/model/RetryResourceGraphRequest.h>
#include <tencentcloud/cls/v20201016/model/RetryResourceGraphResponse.h>
#include <tencentcloud/cls/v20201016/model/RetryResourceGraphProductIngestTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/RetryResourceGraphProductIngestTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/RetryShipperTaskRequest.h>
#include <tencentcloud/cls/v20201016/model/RetryShipperTaskResponse.h>
#include <tencentcloud/cls/v20201016/model/SearchCosRechargeInfoRequest.h>
#include <tencentcloud/cls/v20201016/model/SearchCosRechargeInfoResponse.h>
#include <tencentcloud/cls/v20201016/model/SearchDashboardSubscribeRequest.h>
#include <tencentcloud/cls/v20201016/model/SearchDashboardSubscribeResponse.h>
#include <tencentcloud/cls/v20201016/model/SearchLogRequest.h>
#include <tencentcloud/cls/v20201016/model/SearchLogResponse.h>
#include <tencentcloud/cls/v20201016/model/SearchS3RechargeInfoRequest.h>
#include <tencentcloud/cls/v20201016/model/SearchS3RechargeInfoResponse.h>
#include <tencentcloud/cls/v20201016/model/SendConsumerHeartbeatRequest.h>
#include <tencentcloud/cls/v20201016/model/SendConsumerHeartbeatResponse.h>
#include <tencentcloud/cls/v20201016/model/SplitPartitionRequest.h>
#include <tencentcloud/cls/v20201016/model/SplitPartitionResponse.h>
#include <tencentcloud/cls/v20201016/model/UploadLogRequest.h>
#include <tencentcloud/cls/v20201016/model/UploadLogResponse.h>


namespace TencentCloud
{
    namespace Cls
    {
        namespace V20201016
        {
            class ClsClient : public AbstractClient
            {
            public:
                ClsClient(const Credential &credential, const std::string &region);
                ClsClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::AddMachineGroupInfoResponse> AddMachineGroupInfoOutcome;
                typedef std::future<AddMachineGroupInfoOutcome> AddMachineGroupInfoOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::AddMachineGroupInfoRequest&, AddMachineGroupInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddMachineGroupInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::ApplyConfigToMachineGroupResponse> ApplyConfigToMachineGroupOutcome;
                typedef std::future<ApplyConfigToMachineGroupOutcome> ApplyConfigToMachineGroupOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ApplyConfigToMachineGroupRequest&, ApplyConfigToMachineGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ApplyConfigToMachineGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::CancelRebuildIndexTaskResponse> CancelRebuildIndexTaskOutcome;
                typedef std::future<CancelRebuildIndexTaskOutcome> CancelRebuildIndexTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CancelRebuildIndexTaskRequest&, CancelRebuildIndexTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CancelRebuildIndexTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::ChatCompletionsResponse> ChatCompletionsOutcome;
                typedef std::future<ChatCompletionsOutcome> ChatCompletionsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ChatCompletionsRequest&, ChatCompletionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ChatCompletionsAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckFunctionResponse> CheckFunctionOutcome;
                typedef std::future<CheckFunctionOutcome> CheckFunctionOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CheckFunctionRequest&, CheckFunctionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckFunctionAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckRechargeKafkaServerResponse> CheckRechargeKafkaServerOutcome;
                typedef std::future<CheckRechargeKafkaServerOutcome> CheckRechargeKafkaServerOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CheckRechargeKafkaServerRequest&, CheckRechargeKafkaServerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckRechargeKafkaServerAsyncHandler;
                typedef Outcome<Core::Error, Model::CloseKafkaConsumerResponse> CloseKafkaConsumerOutcome;
                typedef std::future<CloseKafkaConsumerOutcome> CloseKafkaConsumerOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CloseKafkaConsumerRequest&, CloseKafkaConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CloseKafkaConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::CommitConsumerOffsetsResponse> CommitConsumerOffsetsOutcome;
                typedef std::future<CommitConsumerOffsetsOutcome> CommitConsumerOffsetsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CommitConsumerOffsetsRequest&, CommitConsumerOffsetsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CommitConsumerOffsetsAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAgentApplicationResponse> CreateAgentApplicationOutcome;
                typedef std::future<CreateAgentApplicationOutcome> CreateAgentApplicationOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateAgentApplicationRequest&, CreateAgentApplicationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAgentApplicationAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAlarmResponse> CreateAlarmOutcome;
                typedef std::future<CreateAlarmOutcome> CreateAlarmOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateAlarmRequest&, CreateAlarmOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAlarmAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAlarmNoticeResponse> CreateAlarmNoticeOutcome;
                typedef std::future<CreateAlarmNoticeOutcome> CreateAlarmNoticeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateAlarmNoticeRequest&, CreateAlarmNoticeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAlarmNoticeAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAlarmShieldResponse> CreateAlarmShieldOutcome;
                typedef std::future<CreateAlarmShieldOutcome> CreateAlarmShieldOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateAlarmShieldRequest&, CreateAlarmShieldOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAlarmShieldAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateApiKeyResponse> CreateApiKeyOutcome;
                typedef std::future<CreateApiKeyOutcome> CreateApiKeyOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateApiKeyRequest&, CreateApiKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateApiKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCLSDeliverTaskResponse> CreateCLSDeliverTaskOutcome;
                typedef std::future<CreateCLSDeliverTaskOutcome> CreateCLSDeliverTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateCLSDeliverTaskRequest&, CreateCLSDeliverTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCLSDeliverTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudProductLogCollectionResponse> CreateCloudProductLogCollectionOutcome;
                typedef std::future<CreateCloudProductLogCollectionOutcome> CreateCloudProductLogCollectionOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateCloudProductLogCollectionRequest&, CreateCloudProductLogCollectionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudProductLogCollectionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateConfigResponse> CreateConfigOutcome;
                typedef std::future<CreateConfigOutcome> CreateConfigOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateConfigRequest&, CreateConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateConfigExtraResponse> CreateConfigExtraOutcome;
                typedef std::future<CreateConfigExtraOutcome> CreateConfigExtraOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateConfigExtraRequest&, CreateConfigExtraOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateConfigExtraAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateConsoleResponse> CreateConsoleOutcome;
                typedef std::future<CreateConsoleOutcome> CreateConsoleOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateConsoleRequest&, CreateConsoleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateConsoleAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateConsoleSharingResponse> CreateConsoleSharingOutcome;
                typedef std::future<CreateConsoleSharingOutcome> CreateConsoleSharingOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateConsoleSharingRequest&, CreateConsoleSharingOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateConsoleSharingAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateConsumerResponse> CreateConsumerOutcome;
                typedef std::future<CreateConsumerOutcome> CreateConsumerOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateConsumerRequest&, CreateConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateConsumerGroupResponse> CreateConsumerGroupOutcome;
                typedef std::future<CreateConsumerGroupOutcome> CreateConsumerGroupOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateConsumerGroupRequest&, CreateConsumerGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateConsumerGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCosRechargeResponse> CreateCosRechargeOutcome;
                typedef std::future<CreateCosRechargeOutcome> CreateCosRechargeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateCosRechargeRequest&, CreateCosRechargeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCosRechargeAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDashboardResponse> CreateDashboardOutcome;
                typedef std::future<CreateDashboardOutcome> CreateDashboardOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateDashboardRequest&, CreateDashboardOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDashboardAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDashboardSubscribeResponse> CreateDashboardSubscribeOutcome;
                typedef std::future<CreateDashboardSubscribeOutcome> CreateDashboardSubscribeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateDashboardSubscribeRequest&, CreateDashboardSubscribeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDashboardSubscribeAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDataTransformResponse> CreateDataTransformOutcome;
                typedef std::future<CreateDataTransformOutcome> CreateDataTransformOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateDataTransformRequest&, CreateDataTransformOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDataTransformAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDeliverCloudFunctionResponse> CreateDeliverCloudFunctionOutcome;
                typedef std::future<CreateDeliverCloudFunctionOutcome> CreateDeliverCloudFunctionOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateDeliverCloudFunctionRequest&, CreateDeliverCloudFunctionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDeliverCloudFunctionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDlcDeliverResponse> CreateDlcDeliverOutcome;
                typedef std::future<CreateDlcDeliverOutcome> CreateDlcDeliverOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateDlcDeliverRequest&, CreateDlcDeliverOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDlcDeliverAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateEsRechargeResponse> CreateEsRechargeOutcome;
                typedef std::future<CreateEsRechargeOutcome> CreateEsRechargeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateEsRechargeRequest&, CreateEsRechargeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateEsRechargeAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateExportResponse> CreateExportOutcome;
                typedef std::future<CreateExportOutcome> CreateExportOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateExportRequest&, CreateExportOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateExportAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateHostMetricConfigResponse> CreateHostMetricConfigOutcome;
                typedef std::future<CreateHostMetricConfigOutcome> CreateHostMetricConfigOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateHostMetricConfigRequest&, CreateHostMetricConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateHostMetricConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateIndexResponse> CreateIndexOutcome;
                typedef std::future<CreateIndexOutcome> CreateIndexOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateIndexRequest&, CreateIndexOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateIndexAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateKafkaRechargeResponse> CreateKafkaRechargeOutcome;
                typedef std::future<CreateKafkaRechargeOutcome> CreateKafkaRechargeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateKafkaRechargeRequest&, CreateKafkaRechargeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateKafkaRechargeAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateLogsetResponse> CreateLogsetOutcome;
                typedef std::future<CreateLogsetOutcome> CreateLogsetOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateLogsetRequest&, CreateLogsetOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateLogsetAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateMachineGroupResponse> CreateMachineGroupOutcome;
                typedef std::future<CreateMachineGroupOutcome> CreateMachineGroupOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateMachineGroupRequest&, CreateMachineGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateMachineGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateMetricConfigResponse> CreateMetricConfigOutcome;
                typedef std::future<CreateMetricConfigOutcome> CreateMetricConfigOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateMetricConfigRequest&, CreateMetricConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateMetricConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateMetricSubscribeResponse> CreateMetricSubscribeOutcome;
                typedef std::future<CreateMetricSubscribeOutcome> CreateMetricSubscribeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateMetricSubscribeRequest&, CreateMetricSubscribeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateMetricSubscribeAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateNetworkApplicationResponse> CreateNetworkApplicationOutcome;
                typedef std::future<CreateNetworkApplicationOutcome> CreateNetworkApplicationOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateNetworkApplicationRequest&, CreateNetworkApplicationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateNetworkApplicationAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateNoticeContentResponse> CreateNoticeContentOutcome;
                typedef std::future<CreateNoticeContentOutcome> CreateNoticeContentOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateNoticeContentRequest&, CreateNoticeContentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateNoticeContentAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateRebuildIndexTaskResponse> CreateRebuildIndexTaskOutcome;
                typedef std::future<CreateRebuildIndexTaskOutcome> CreateRebuildIndexTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateRebuildIndexTaskRequest&, CreateRebuildIndexTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateRebuildIndexTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateRecordingRuleTaskResponse> CreateRecordingRuleTaskOutcome;
                typedef std::future<CreateRecordingRuleTaskOutcome> CreateRecordingRuleTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateRecordingRuleTaskRequest&, CreateRecordingRuleTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateRecordingRuleTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateRecordingRuleYamlTaskResponse> CreateRecordingRuleYamlTaskOutcome;
                typedef std::future<CreateRecordingRuleYamlTaskOutcome> CreateRecordingRuleYamlTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateRecordingRuleYamlTaskRequest&, CreateRecordingRuleYamlTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateRecordingRuleYamlTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateRemoteWriteTaskResponse> CreateRemoteWriteTaskOutcome;
                typedef std::future<CreateRemoteWriteTaskOutcome> CreateRemoteWriteTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateRemoteWriteTaskRequest&, CreateRemoteWriteTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateRemoteWriteTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateResourceGraphResponse> CreateResourceGraphOutcome;
                typedef std::future<CreateResourceGraphOutcome> CreateResourceGraphOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateResourceGraphRequest&, CreateResourceGraphOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateResourceGraphAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateResourceGraphProductIngestTaskResponse> CreateResourceGraphProductIngestTaskOutcome;
                typedef std::future<CreateResourceGraphProductIngestTaskOutcome> CreateResourceGraphProductIngestTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateResourceGraphProductIngestTaskRequest&, CreateResourceGraphProductIngestTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateResourceGraphProductIngestTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateS3RechargeResponse> CreateS3RechargeOutcome;
                typedef std::future<CreateS3RechargeOutcome> CreateS3RechargeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateS3RechargeRequest&, CreateS3RechargeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateS3RechargeAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateScheduledSqlResponse> CreateScheduledSqlOutcome;
                typedef std::future<CreateScheduledSqlOutcome> CreateScheduledSqlOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateScheduledSqlRequest&, CreateScheduledSqlOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateScheduledSqlAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateSearchViewResponse> CreateSearchViewOutcome;
                typedef std::future<CreateSearchViewOutcome> CreateSearchViewOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateSearchViewRequest&, CreateSearchViewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateSearchViewAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateShipperResponse> CreateShipperOutcome;
                typedef std::future<CreateShipperOutcome> CreateShipperOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateShipperRequest&, CreateShipperOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateShipperAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateSplunkDeliverResponse> CreateSplunkDeliverOutcome;
                typedef std::future<CreateSplunkDeliverOutcome> CreateSplunkDeliverOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateSplunkDeliverRequest&, CreateSplunkDeliverOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateSplunkDeliverAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateTopicResponse> CreateTopicOutcome;
                typedef std::future<CreateTopicOutcome> CreateTopicOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateTopicRequest&, CreateTopicOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateTopicAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateWebCallbackResponse> CreateWebCallbackOutcome;
                typedef std::future<CreateWebCallbackOutcome> CreateWebCallbackOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::CreateWebCallbackRequest&, CreateWebCallbackOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateWebCallbackAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAgentApplicationResponse> DeleteAgentApplicationOutcome;
                typedef std::future<DeleteAgentApplicationOutcome> DeleteAgentApplicationOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteAgentApplicationRequest&, DeleteAgentApplicationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAgentApplicationAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAlarmResponse> DeleteAlarmOutcome;
                typedef std::future<DeleteAlarmOutcome> DeleteAlarmOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteAlarmRequest&, DeleteAlarmOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAlarmAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAlarmNoticeResponse> DeleteAlarmNoticeOutcome;
                typedef std::future<DeleteAlarmNoticeOutcome> DeleteAlarmNoticeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteAlarmNoticeRequest&, DeleteAlarmNoticeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAlarmNoticeAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAlarmShieldResponse> DeleteAlarmShieldOutcome;
                typedef std::future<DeleteAlarmShieldOutcome> DeleteAlarmShieldOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteAlarmShieldRequest&, DeleteAlarmShieldOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAlarmShieldAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteApiKeyResponse> DeleteApiKeyOutcome;
                typedef std::future<DeleteApiKeyOutcome> DeleteApiKeyOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteApiKeyRequest&, DeleteApiKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteApiKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCLSDeliverTaskResponse> DeleteCLSDeliverTaskOutcome;
                typedef std::future<DeleteCLSDeliverTaskOutcome> DeleteCLSDeliverTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteCLSDeliverTaskRequest&, DeleteCLSDeliverTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCLSDeliverTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudProductLogCollectionResponse> DeleteCloudProductLogCollectionOutcome;
                typedef std::future<DeleteCloudProductLogCollectionOutcome> DeleteCloudProductLogCollectionOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteCloudProductLogCollectionRequest&, DeleteCloudProductLogCollectionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudProductLogCollectionAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteConfigResponse> DeleteConfigOutcome;
                typedef std::future<DeleteConfigOutcome> DeleteConfigOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteConfigRequest&, DeleteConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteConfigExtraResponse> DeleteConfigExtraOutcome;
                typedef std::future<DeleteConfigExtraOutcome> DeleteConfigExtraOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteConfigExtraRequest&, DeleteConfigExtraOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteConfigExtraAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteConfigFromMachineGroupResponse> DeleteConfigFromMachineGroupOutcome;
                typedef std::future<DeleteConfigFromMachineGroupOutcome> DeleteConfigFromMachineGroupOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteConfigFromMachineGroupRequest&, DeleteConfigFromMachineGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteConfigFromMachineGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteConsoleResponse> DeleteConsoleOutcome;
                typedef std::future<DeleteConsoleOutcome> DeleteConsoleOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteConsoleRequest&, DeleteConsoleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteConsoleAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteConsoleSharingResponse> DeleteConsoleSharingOutcome;
                typedef std::future<DeleteConsoleSharingOutcome> DeleteConsoleSharingOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteConsoleSharingRequest&, DeleteConsoleSharingOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteConsoleSharingAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteConsumerResponse> DeleteConsumerOutcome;
                typedef std::future<DeleteConsumerOutcome> DeleteConsumerOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteConsumerRequest&, DeleteConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteConsumerGroupResponse> DeleteConsumerGroupOutcome;
                typedef std::future<DeleteConsumerGroupOutcome> DeleteConsumerGroupOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteConsumerGroupRequest&, DeleteConsumerGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteConsumerGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCosRechargeResponse> DeleteCosRechargeOutcome;
                typedef std::future<DeleteCosRechargeOutcome> DeleteCosRechargeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteCosRechargeRequest&, DeleteCosRechargeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCosRechargeAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteDashboardResponse> DeleteDashboardOutcome;
                typedef std::future<DeleteDashboardOutcome> DeleteDashboardOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteDashboardRequest&, DeleteDashboardOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteDashboardAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteDashboardSubscribeResponse> DeleteDashboardSubscribeOutcome;
                typedef std::future<DeleteDashboardSubscribeOutcome> DeleteDashboardSubscribeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteDashboardSubscribeRequest&, DeleteDashboardSubscribeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteDashboardSubscribeAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteDataTransformResponse> DeleteDataTransformOutcome;
                typedef std::future<DeleteDataTransformOutcome> DeleteDataTransformOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteDataTransformRequest&, DeleteDataTransformOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteDataTransformAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteDlcDeliverResponse> DeleteDlcDeliverOutcome;
                typedef std::future<DeleteDlcDeliverOutcome> DeleteDlcDeliverOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteDlcDeliverRequest&, DeleteDlcDeliverOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteDlcDeliverAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteEsRechargeResponse> DeleteEsRechargeOutcome;
                typedef std::future<DeleteEsRechargeOutcome> DeleteEsRechargeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteEsRechargeRequest&, DeleteEsRechargeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteEsRechargeAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteExportResponse> DeleteExportOutcome;
                typedef std::future<DeleteExportOutcome> DeleteExportOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteExportRequest&, DeleteExportOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteExportAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteHostMetricConfigResponse> DeleteHostMetricConfigOutcome;
                typedef std::future<DeleteHostMetricConfigOutcome> DeleteHostMetricConfigOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteHostMetricConfigRequest&, DeleteHostMetricConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteHostMetricConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteIndexResponse> DeleteIndexOutcome;
                typedef std::future<DeleteIndexOutcome> DeleteIndexOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteIndexRequest&, DeleteIndexOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteIndexAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteKafkaRechargeResponse> DeleteKafkaRechargeOutcome;
                typedef std::future<DeleteKafkaRechargeOutcome> DeleteKafkaRechargeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteKafkaRechargeRequest&, DeleteKafkaRechargeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteKafkaRechargeAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteLogResponse> DeleteLogOutcome;
                typedef std::future<DeleteLogOutcome> DeleteLogOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteLogRequest&, DeleteLogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteLogAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteLogsetResponse> DeleteLogsetOutcome;
                typedef std::future<DeleteLogsetOutcome> DeleteLogsetOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteLogsetRequest&, DeleteLogsetOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteLogsetAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteMachineGroupResponse> DeleteMachineGroupOutcome;
                typedef std::future<DeleteMachineGroupOutcome> DeleteMachineGroupOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteMachineGroupRequest&, DeleteMachineGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteMachineGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteMachineGroupInfoResponse> DeleteMachineGroupInfoOutcome;
                typedef std::future<DeleteMachineGroupInfoOutcome> DeleteMachineGroupInfoOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteMachineGroupInfoRequest&, DeleteMachineGroupInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteMachineGroupInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteMetricConfigResponse> DeleteMetricConfigOutcome;
                typedef std::future<DeleteMetricConfigOutcome> DeleteMetricConfigOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteMetricConfigRequest&, DeleteMetricConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteMetricConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteMetricSubscribeResponse> DeleteMetricSubscribeOutcome;
                typedef std::future<DeleteMetricSubscribeOutcome> DeleteMetricSubscribeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteMetricSubscribeRequest&, DeleteMetricSubscribeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteMetricSubscribeAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteNetworkApplicationResponse> DeleteNetworkApplicationOutcome;
                typedef std::future<DeleteNetworkApplicationOutcome> DeleteNetworkApplicationOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteNetworkApplicationRequest&, DeleteNetworkApplicationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteNetworkApplicationAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteNoticeContentResponse> DeleteNoticeContentOutcome;
                typedef std::future<DeleteNoticeContentOutcome> DeleteNoticeContentOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteNoticeContentRequest&, DeleteNoticeContentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteNoticeContentAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteRecordingRuleTaskResponse> DeleteRecordingRuleTaskOutcome;
                typedef std::future<DeleteRecordingRuleTaskOutcome> DeleteRecordingRuleTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteRecordingRuleTaskRequest&, DeleteRecordingRuleTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteRecordingRuleTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteRecordingRuleYamlTaskResponse> DeleteRecordingRuleYamlTaskOutcome;
                typedef std::future<DeleteRecordingRuleYamlTaskOutcome> DeleteRecordingRuleYamlTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteRecordingRuleYamlTaskRequest&, DeleteRecordingRuleYamlTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteRecordingRuleYamlTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteRemoteWriteTaskResponse> DeleteRemoteWriteTaskOutcome;
                typedef std::future<DeleteRemoteWriteTaskOutcome> DeleteRemoteWriteTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteRemoteWriteTaskRequest&, DeleteRemoteWriteTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteRemoteWriteTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteResourceGraphResponse> DeleteResourceGraphOutcome;
                typedef std::future<DeleteResourceGraphOutcome> DeleteResourceGraphOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteResourceGraphRequest&, DeleteResourceGraphOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteResourceGraphAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteResourceGraphProductIngestTaskResponse> DeleteResourceGraphProductIngestTaskOutcome;
                typedef std::future<DeleteResourceGraphProductIngestTaskOutcome> DeleteResourceGraphProductIngestTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteResourceGraphProductIngestTaskRequest&, DeleteResourceGraphProductIngestTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteResourceGraphProductIngestTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteS3RechargeResponse> DeleteS3RechargeOutcome;
                typedef std::future<DeleteS3RechargeOutcome> DeleteS3RechargeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteS3RechargeRequest&, DeleteS3RechargeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteS3RechargeAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteScheduledSqlResponse> DeleteScheduledSqlOutcome;
                typedef std::future<DeleteScheduledSqlOutcome> DeleteScheduledSqlOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteScheduledSqlRequest&, DeleteScheduledSqlOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteScheduledSqlAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteSearchViewResponse> DeleteSearchViewOutcome;
                typedef std::future<DeleteSearchViewOutcome> DeleteSearchViewOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteSearchViewRequest&, DeleteSearchViewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteSearchViewAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteShipperResponse> DeleteShipperOutcome;
                typedef std::future<DeleteShipperOutcome> DeleteShipperOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteShipperRequest&, DeleteShipperOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteShipperAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteSplunkDeliverResponse> DeleteSplunkDeliverOutcome;
                typedef std::future<DeleteSplunkDeliverOutcome> DeleteSplunkDeliverOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteSplunkDeliverRequest&, DeleteSplunkDeliverOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteSplunkDeliverAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteTopicResponse> DeleteTopicOutcome;
                typedef std::future<DeleteTopicOutcome> DeleteTopicOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteTopicRequest&, DeleteTopicOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteTopicAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteWebCallbackResponse> DeleteWebCallbackOutcome;
                typedef std::future<DeleteWebCallbackOutcome> DeleteWebCallbackOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DeleteWebCallbackRequest&, DeleteWebCallbackOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteWebCallbackAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAgentApplicationsResponse> DescribeAgentApplicationsOutcome;
                typedef std::future<DescribeAgentApplicationsOutcome> DescribeAgentApplicationsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeAgentApplicationsRequest&, DescribeAgentApplicationsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAgentApplicationsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAgentConfigsResponse> DescribeAgentConfigsOutcome;
                typedef std::future<DescribeAgentConfigsOutcome> DescribeAgentConfigsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeAgentConfigsRequest&, DescribeAgentConfigsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAgentConfigsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAlarmNoticesResponse> DescribeAlarmNoticesOutcome;
                typedef std::future<DescribeAlarmNoticesOutcome> DescribeAlarmNoticesOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeAlarmNoticesRequest&, DescribeAlarmNoticesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAlarmNoticesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAlarmShieldsResponse> DescribeAlarmShieldsOutcome;
                typedef std::future<DescribeAlarmShieldsOutcome> DescribeAlarmShieldsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeAlarmShieldsRequest&, DescribeAlarmShieldsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAlarmShieldsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAlarmsResponse> DescribeAlarmsOutcome;
                typedef std::future<DescribeAlarmsOutcome> DescribeAlarmsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeAlarmsRequest&, DescribeAlarmsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAlarmsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAlertRecordHistoryResponse> DescribeAlertRecordHistoryOutcome;
                typedef std::future<DescribeAlertRecordHistoryOutcome> DescribeAlertRecordHistoryOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeAlertRecordHistoryRequest&, DescribeAlertRecordHistoryOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAlertRecordHistoryAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeApiKeyResponse> DescribeApiKeyOutcome;
                typedef std::future<DescribeApiKeyOutcome> DescribeApiKeyOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeApiKeyRequest&, DescribeApiKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeApiKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeApiKeysResponse> DescribeApiKeysOutcome;
                typedef std::future<DescribeApiKeysOutcome> DescribeApiKeysOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeApiKeysRequest&, DescribeApiKeysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeApiKeysAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCLSDeliverTasksResponse> DescribeCLSDeliverTasksOutcome;
                typedef std::future<DescribeCLSDeliverTasksOutcome> DescribeCLSDeliverTasksOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeCLSDeliverTasksRequest&, DescribeCLSDeliverTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCLSDeliverTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudProductLogTasksResponse> DescribeCloudProductLogTasksOutcome;
                typedef std::future<DescribeCloudProductLogTasksOutcome> DescribeCloudProductLogTasksOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeCloudProductLogTasksRequest&, DescribeCloudProductLogTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudProductLogTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeClusterBaseMetricConfigsResponse> DescribeClusterBaseMetricConfigsOutcome;
                typedef std::future<DescribeClusterBaseMetricConfigsOutcome> DescribeClusterBaseMetricConfigsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeClusterBaseMetricConfigsRequest&, DescribeClusterBaseMetricConfigsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeClusterBaseMetricConfigsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeClusterMetricConfigsResponse> DescribeClusterMetricConfigsOutcome;
                typedef std::future<DescribeClusterMetricConfigsOutcome> DescribeClusterMetricConfigsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeClusterMetricConfigsRequest&, DescribeClusterMetricConfigsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeClusterMetricConfigsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeConfigExtrasResponse> DescribeConfigExtrasOutcome;
                typedef std::future<DescribeConfigExtrasOutcome> DescribeConfigExtrasOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeConfigExtrasRequest&, DescribeConfigExtrasOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeConfigExtrasAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeConfigMachineGroupsResponse> DescribeConfigMachineGroupsOutcome;
                typedef std::future<DescribeConfigMachineGroupsOutcome> DescribeConfigMachineGroupsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeConfigMachineGroupsRequest&, DescribeConfigMachineGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeConfigMachineGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeConfigsResponse> DescribeConfigsOutcome;
                typedef std::future<DescribeConfigsOutcome> DescribeConfigsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeConfigsRequest&, DescribeConfigsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeConfigsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeConsoleSharingListResponse> DescribeConsoleSharingListOutcome;
                typedef std::future<DescribeConsoleSharingListOutcome> DescribeConsoleSharingListOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeConsoleSharingListRequest&, DescribeConsoleSharingListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeConsoleSharingListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeConsolesResponse> DescribeConsolesOutcome;
                typedef std::future<DescribeConsolesOutcome> DescribeConsolesOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeConsolesRequest&, DescribeConsolesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeConsolesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeConsumerResponse> DescribeConsumerOutcome;
                typedef std::future<DescribeConsumerOutcome> DescribeConsumerOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeConsumerRequest&, DescribeConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeConsumerGroupsResponse> DescribeConsumerGroupsOutcome;
                typedef std::future<DescribeConsumerGroupsOutcome> DescribeConsumerGroupsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeConsumerGroupsRequest&, DescribeConsumerGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeConsumerGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeConsumerOffsetsResponse> DescribeConsumerOffsetsOutcome;
                typedef std::future<DescribeConsumerOffsetsOutcome> DescribeConsumerOffsetsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeConsumerOffsetsRequest&, DescribeConsumerOffsetsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeConsumerOffsetsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeConsumerPreviewResponse> DescribeConsumerPreviewOutcome;
                typedef std::future<DescribeConsumerPreviewOutcome> DescribeConsumerPreviewOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeConsumerPreviewRequest&, DescribeConsumerPreviewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeConsumerPreviewAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeConsumersResponse> DescribeConsumersOutcome;
                typedef std::future<DescribeConsumersOutcome> DescribeConsumersOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeConsumersRequest&, DescribeConsumersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeConsumersAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCosRechargesResponse> DescribeCosRechargesOutcome;
                typedef std::future<DescribeCosRechargesOutcome> DescribeCosRechargesOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeCosRechargesRequest&, DescribeCosRechargesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCosRechargesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDashboardSubscribesResponse> DescribeDashboardSubscribesOutcome;
                typedef std::future<DescribeDashboardSubscribesOutcome> DescribeDashboardSubscribesOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeDashboardSubscribesRequest&, DescribeDashboardSubscribesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDashboardSubscribesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDashboardsResponse> DescribeDashboardsOutcome;
                typedef std::future<DescribeDashboardsOutcome> DescribeDashboardsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeDashboardsRequest&, DescribeDashboardsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDashboardsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDataTransformInfoResponse> DescribeDataTransformInfoOutcome;
                typedef std::future<DescribeDataTransformInfoOutcome> DescribeDataTransformInfoOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeDataTransformInfoRequest&, DescribeDataTransformInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDataTransformInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDlcDeliversResponse> DescribeDlcDeliversOutcome;
                typedef std::future<DescribeDlcDeliversOutcome> DescribeDlcDeliversOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeDlcDeliversRequest&, DescribeDlcDeliversOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDlcDeliversAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEsRechargePreviewResponse> DescribeEsRechargePreviewOutcome;
                typedef std::future<DescribeEsRechargePreviewOutcome> DescribeEsRechargePreviewOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeEsRechargePreviewRequest&, DescribeEsRechargePreviewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEsRechargePreviewAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEsRechargesResponse> DescribeEsRechargesOutcome;
                typedef std::future<DescribeEsRechargesOutcome> DescribeEsRechargesOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeEsRechargesRequest&, DescribeEsRechargesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEsRechargesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeExportsResponse> DescribeExportsOutcome;
                typedef std::future<DescribeExportsOutcome> DescribeExportsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeExportsRequest&, DescribeExportsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeExportsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeHostMetricConfigsResponse> DescribeHostMetricConfigsOutcome;
                typedef std::future<DescribeHostMetricConfigsOutcome> DescribeHostMetricConfigsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeHostMetricConfigsRequest&, DescribeHostMetricConfigsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeHostMetricConfigsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeIndexResponse> DescribeIndexOutcome;
                typedef std::future<DescribeIndexOutcome> DescribeIndexOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeIndexRequest&, DescribeIndexOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeIndexAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeKafkaConsumerResponse> DescribeKafkaConsumerOutcome;
                typedef std::future<DescribeKafkaConsumerOutcome> DescribeKafkaConsumerOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeKafkaConsumerRequest&, DescribeKafkaConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeKafkaConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeKafkaConsumerGroupDetailResponse> DescribeKafkaConsumerGroupDetailOutcome;
                typedef std::future<DescribeKafkaConsumerGroupDetailOutcome> DescribeKafkaConsumerGroupDetailOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeKafkaConsumerGroupDetailRequest&, DescribeKafkaConsumerGroupDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeKafkaConsumerGroupDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeKafkaConsumerGroupListResponse> DescribeKafkaConsumerGroupListOutcome;
                typedef std::future<DescribeKafkaConsumerGroupListOutcome> DescribeKafkaConsumerGroupListOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeKafkaConsumerGroupListRequest&, DescribeKafkaConsumerGroupListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeKafkaConsumerGroupListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeKafkaConsumerPreviewResponse> DescribeKafkaConsumerPreviewOutcome;
                typedef std::future<DescribeKafkaConsumerPreviewOutcome> DescribeKafkaConsumerPreviewOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeKafkaConsumerPreviewRequest&, DescribeKafkaConsumerPreviewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeKafkaConsumerPreviewAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeKafkaConsumerTopicsResponse> DescribeKafkaConsumerTopicsOutcome;
                typedef std::future<DescribeKafkaConsumerTopicsOutcome> DescribeKafkaConsumerTopicsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeKafkaConsumerTopicsRequest&, DescribeKafkaConsumerTopicsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeKafkaConsumerTopicsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeKafkaRechargesResponse> DescribeKafkaRechargesOutcome;
                typedef std::future<DescribeKafkaRechargesOutcome> DescribeKafkaRechargesOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeKafkaRechargesRequest&, DescribeKafkaRechargesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeKafkaRechargesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeLogContextResponse> DescribeLogContextOutcome;
                typedef std::future<DescribeLogContextOutcome> DescribeLogContextOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeLogContextRequest&, DescribeLogContextOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeLogContextAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeLogHistogramResponse> DescribeLogHistogramOutcome;
                typedef std::future<DescribeLogHistogramOutcome> DescribeLogHistogramOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeLogHistogramRequest&, DescribeLogHistogramOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeLogHistogramAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeLogsetsResponse> DescribeLogsetsOutcome;
                typedef std::future<DescribeLogsetsOutcome> DescribeLogsetsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeLogsetsRequest&, DescribeLogsetsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeLogsetsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMachineGroupConfigsResponse> DescribeMachineGroupConfigsOutcome;
                typedef std::future<DescribeMachineGroupConfigsOutcome> DescribeMachineGroupConfigsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeMachineGroupConfigsRequest&, DescribeMachineGroupConfigsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMachineGroupConfigsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMachineGroupsResponse> DescribeMachineGroupsOutcome;
                typedef std::future<DescribeMachineGroupsOutcome> DescribeMachineGroupsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeMachineGroupsRequest&, DescribeMachineGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMachineGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMachinesResponse> DescribeMachinesOutcome;
                typedef std::future<DescribeMachinesOutcome> DescribeMachinesOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeMachinesRequest&, DescribeMachinesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMachinesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMetricCorrectDimensionResponse> DescribeMetricCorrectDimensionOutcome;
                typedef std::future<DescribeMetricCorrectDimensionOutcome> DescribeMetricCorrectDimensionOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeMetricCorrectDimensionRequest&, DescribeMetricCorrectDimensionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMetricCorrectDimensionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMetricSubscribePreviewResponse> DescribeMetricSubscribePreviewOutcome;
                typedef std::future<DescribeMetricSubscribePreviewOutcome> DescribeMetricSubscribePreviewOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeMetricSubscribePreviewRequest&, DescribeMetricSubscribePreviewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMetricSubscribePreviewAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMetricSubscribesResponse> DescribeMetricSubscribesOutcome;
                typedef std::future<DescribeMetricSubscribesOutcome> DescribeMetricSubscribesOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeMetricSubscribesRequest&, DescribeMetricSubscribesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMetricSubscribesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNetworkApplicationDetailResponse> DescribeNetworkApplicationDetailOutcome;
                typedef std::future<DescribeNetworkApplicationDetailOutcome> DescribeNetworkApplicationDetailOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeNetworkApplicationDetailRequest&, DescribeNetworkApplicationDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNetworkApplicationDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNetworkApplicationsResponse> DescribeNetworkApplicationsOutcome;
                typedef std::future<DescribeNetworkApplicationsOutcome> DescribeNetworkApplicationsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeNetworkApplicationsRequest&, DescribeNetworkApplicationsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNetworkApplicationsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNoticeContentsResponse> DescribeNoticeContentsOutcome;
                typedef std::future<DescribeNoticeContentsOutcome> DescribeNoticeContentsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeNoticeContentsRequest&, DescribeNoticeContentsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNoticeContentsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePartitionsResponse> DescribePartitionsOutcome;
                typedef std::future<DescribePartitionsOutcome> DescribePartitionsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribePartitionsRequest&, DescribePartitionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePartitionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRebuildIndexTasksResponse> DescribeRebuildIndexTasksOutcome;
                typedef std::future<DescribeRebuildIndexTasksOutcome> DescribeRebuildIndexTasksOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeRebuildIndexTasksRequest&, DescribeRebuildIndexTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRebuildIndexTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRecordingRuleTaskResponse> DescribeRecordingRuleTaskOutcome;
                typedef std::future<DescribeRecordingRuleTaskOutcome> DescribeRecordingRuleTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeRecordingRuleTaskRequest&, DescribeRecordingRuleTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRecordingRuleTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRecordingRuleYamlTaskResponse> DescribeRecordingRuleYamlTaskOutcome;
                typedef std::future<DescribeRecordingRuleYamlTaskOutcome> DescribeRecordingRuleYamlTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeRecordingRuleYamlTaskRequest&, DescribeRecordingRuleYamlTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRecordingRuleYamlTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRemoteWriteTasksResponse> DescribeRemoteWriteTasksOutcome;
                typedef std::future<DescribeRemoteWriteTasksOutcome> DescribeRemoteWriteTasksOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeRemoteWriteTasksRequest&, DescribeRemoteWriteTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRemoteWriteTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeResourceGraphDetailResponse> DescribeResourceGraphDetailOutcome;
                typedef std::future<DescribeResourceGraphDetailOutcome> DescribeResourceGraphDetailOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeResourceGraphDetailRequest&, DescribeResourceGraphDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeResourceGraphDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeResourceGraphEntitiesResponse> DescribeResourceGraphEntitiesOutcome;
                typedef std::future<DescribeResourceGraphEntitiesOutcome> DescribeResourceGraphEntitiesOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeResourceGraphEntitiesRequest&, DescribeResourceGraphEntitiesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeResourceGraphEntitiesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeResourceGraphEntityDependencyResponse> DescribeResourceGraphEntityDependencyOutcome;
                typedef std::future<DescribeResourceGraphEntityDependencyOutcome> DescribeResourceGraphEntityDependencyOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeResourceGraphEntityDependencyRequest&, DescribeResourceGraphEntityDependencyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeResourceGraphEntityDependencyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeResourceGraphEntityDetailResponse> DescribeResourceGraphEntityDetailOutcome;
                typedef std::future<DescribeResourceGraphEntityDetailOutcome> DescribeResourceGraphEntityDetailOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeResourceGraphEntityDetailRequest&, DescribeResourceGraphEntityDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeResourceGraphEntityDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeResourceGraphFailureDetailResponse> DescribeResourceGraphFailureDetailOutcome;
                typedef std::future<DescribeResourceGraphFailureDetailOutcome> DescribeResourceGraphFailureDetailOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeResourceGraphFailureDetailRequest&, DescribeResourceGraphFailureDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeResourceGraphFailureDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeResourceGraphIngestTaskFailureDetailResponse> DescribeResourceGraphIngestTaskFailureDetailOutcome;
                typedef std::future<DescribeResourceGraphIngestTaskFailureDetailOutcome> DescribeResourceGraphIngestTaskFailureDetailOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeResourceGraphIngestTaskFailureDetailRequest&, DescribeResourceGraphIngestTaskFailureDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeResourceGraphIngestTaskFailureDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeResourceGraphProductIngestTaskDetailResponse> DescribeResourceGraphProductIngestTaskDetailOutcome;
                typedef std::future<DescribeResourceGraphProductIngestTaskDetailOutcome> DescribeResourceGraphProductIngestTaskDetailOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeResourceGraphProductIngestTaskDetailRequest&, DescribeResourceGraphProductIngestTaskDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeResourceGraphProductIngestTaskDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeResourceGraphProductIngestTaskListResponse> DescribeResourceGraphProductIngestTaskListOutcome;
                typedef std::future<DescribeResourceGraphProductIngestTaskListOutcome> DescribeResourceGraphProductIngestTaskListOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeResourceGraphProductIngestTaskListRequest&, DescribeResourceGraphProductIngestTaskListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeResourceGraphProductIngestTaskListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeResourceGraphTkeClusterStatusResponse> DescribeResourceGraphTkeClusterStatusOutcome;
                typedef std::future<DescribeResourceGraphTkeClusterStatusOutcome> DescribeResourceGraphTkeClusterStatusOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeResourceGraphTkeClusterStatusRequest&, DescribeResourceGraphTkeClusterStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeResourceGraphTkeClusterStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeResourceGraphsResponse> DescribeResourceGraphsOutcome;
                typedef std::future<DescribeResourceGraphsOutcome> DescribeResourceGraphsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeResourceGraphsRequest&, DescribeResourceGraphsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeResourceGraphsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeS3RechargesResponse> DescribeS3RechargesOutcome;
                typedef std::future<DescribeS3RechargesOutcome> DescribeS3RechargesOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeS3RechargesRequest&, DescribeS3RechargesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeS3RechargesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeScheduledSqlInfoResponse> DescribeScheduledSqlInfoOutcome;
                typedef std::future<DescribeScheduledSqlInfoOutcome> DescribeScheduledSqlInfoOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeScheduledSqlInfoRequest&, DescribeScheduledSqlInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeScheduledSqlInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSearchViewsResponse> DescribeSearchViewsOutcome;
                typedef std::future<DescribeSearchViewsOutcome> DescribeSearchViewsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeSearchViewsRequest&, DescribeSearchViewsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSearchViewsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeShipperTasksResponse> DescribeShipperTasksOutcome;
                typedef std::future<DescribeShipperTasksOutcome> DescribeShipperTasksOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeShipperTasksRequest&, DescribeShipperTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeShipperTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeShippersResponse> DescribeShippersOutcome;
                typedef std::future<DescribeShippersOutcome> DescribeShippersOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeShippersRequest&, DescribeShippersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeShippersAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSplunkDeliversResponse> DescribeSplunkDeliversOutcome;
                typedef std::future<DescribeSplunkDeliversOutcome> DescribeSplunkDeliversOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeSplunkDeliversRequest&, DescribeSplunkDeliversOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSplunkDeliversAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSplunkPreviewResponse> DescribeSplunkPreviewOutcome;
                typedef std::future<DescribeSplunkPreviewOutcome> DescribeSplunkPreviewOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeSplunkPreviewRequest&, DescribeSplunkPreviewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSplunkPreviewAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTopicBaseMetricConfigsResponse> DescribeTopicBaseMetricConfigsOutcome;
                typedef std::future<DescribeTopicBaseMetricConfigsOutcome> DescribeTopicBaseMetricConfigsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeTopicBaseMetricConfigsRequest&, DescribeTopicBaseMetricConfigsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTopicBaseMetricConfigsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTopicMetricConfigsResponse> DescribeTopicMetricConfigsOutcome;
                typedef std::future<DescribeTopicMetricConfigsOutcome> DescribeTopicMetricConfigsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeTopicMetricConfigsRequest&, DescribeTopicMetricConfigsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTopicMetricConfigsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTopicsResponse> DescribeTopicsOutcome;
                typedef std::future<DescribeTopicsOutcome> DescribeTopicsOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeTopicsRequest&, DescribeTopicsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTopicsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeWebCallbacksResponse> DescribeWebCallbacksOutcome;
                typedef std::future<DescribeWebCallbacksOutcome> DescribeWebCallbacksOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::DescribeWebCallbacksRequest&, DescribeWebCallbacksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeWebCallbacksAsyncHandler;
                typedef Outcome<Core::Error, Model::EstimateRebuildIndexTaskResponse> EstimateRebuildIndexTaskOutcome;
                typedef std::future<EstimateRebuildIndexTaskOutcome> EstimateRebuildIndexTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::EstimateRebuildIndexTaskRequest&, EstimateRebuildIndexTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> EstimateRebuildIndexTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::GetAlarmLogResponse> GetAlarmLogOutcome;
                typedef std::future<GetAlarmLogOutcome> GetAlarmLogOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::GetAlarmLogRequest&, GetAlarmLogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetAlarmLogAsyncHandler;
                typedef Outcome<Core::Error, Model::GetClsServiceResponse> GetClsServiceOutcome;
                typedef std::future<GetClsServiceOutcome> GetClsServiceOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::GetClsServiceRequest&, GetClsServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetClsServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::GetMetricLabelValuesResponse> GetMetricLabelValuesOutcome;
                typedef std::future<GetMetricLabelValuesOutcome> GetMetricLabelValuesOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::GetMetricLabelValuesRequest&, GetMetricLabelValuesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetMetricLabelValuesAsyncHandler;
                typedef Outcome<Core::Error, Model::MergePartitionResponse> MergePartitionOutcome;
                typedef std::future<MergePartitionOutcome> MergePartitionOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::MergePartitionRequest&, MergePartitionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> MergePartitionAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAgentApplicationResponse> ModifyAgentApplicationOutcome;
                typedef std::future<ModifyAgentApplicationOutcome> ModifyAgentApplicationOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyAgentApplicationRequest&, ModifyAgentApplicationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAgentApplicationAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAlarmResponse> ModifyAlarmOutcome;
                typedef std::future<ModifyAlarmOutcome> ModifyAlarmOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyAlarmRequest&, ModifyAlarmOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAlarmAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAlarmNoticeResponse> ModifyAlarmNoticeOutcome;
                typedef std::future<ModifyAlarmNoticeOutcome> ModifyAlarmNoticeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyAlarmNoticeRequest&, ModifyAlarmNoticeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAlarmNoticeAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAlarmShieldResponse> ModifyAlarmShieldOutcome;
                typedef std::future<ModifyAlarmShieldOutcome> ModifyAlarmShieldOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyAlarmShieldRequest&, ModifyAlarmShieldOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAlarmShieldAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyApiKeyStatusResponse> ModifyApiKeyStatusOutcome;
                typedef std::future<ModifyApiKeyStatusOutcome> ModifyApiKeyStatusOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyApiKeyStatusRequest&, ModifyApiKeyStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyApiKeyStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCLSDeliverTaskResponse> ModifyCLSDeliverTaskOutcome;
                typedef std::future<ModifyCLSDeliverTaskOutcome> ModifyCLSDeliverTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyCLSDeliverTaskRequest&, ModifyCLSDeliverTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCLSDeliverTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCloudProductLogCollectionResponse> ModifyCloudProductLogCollectionOutcome;
                typedef std::future<ModifyCloudProductLogCollectionOutcome> ModifyCloudProductLogCollectionOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyCloudProductLogCollectionRequest&, ModifyCloudProductLogCollectionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCloudProductLogCollectionAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyConfigResponse> ModifyConfigOutcome;
                typedef std::future<ModifyConfigOutcome> ModifyConfigOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyConfigRequest&, ModifyConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyConfigExtraResponse> ModifyConfigExtraOutcome;
                typedef std::future<ModifyConfigExtraOutcome> ModifyConfigExtraOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyConfigExtraRequest&, ModifyConfigExtraOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyConfigExtraAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyConsoleResponse> ModifyConsoleOutcome;
                typedef std::future<ModifyConsoleOutcome> ModifyConsoleOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyConsoleRequest&, ModifyConsoleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyConsoleAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyConsoleSharingResponse> ModifyConsoleSharingOutcome;
                typedef std::future<ModifyConsoleSharingOutcome> ModifyConsoleSharingOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyConsoleSharingRequest&, ModifyConsoleSharingOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyConsoleSharingAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyConsumerResponse> ModifyConsumerOutcome;
                typedef std::future<ModifyConsumerOutcome> ModifyConsumerOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyConsumerRequest&, ModifyConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyConsumerGroupResponse> ModifyConsumerGroupOutcome;
                typedef std::future<ModifyConsumerGroupOutcome> ModifyConsumerGroupOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyConsumerGroupRequest&, ModifyConsumerGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyConsumerGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCosRechargeResponse> ModifyCosRechargeOutcome;
                typedef std::future<ModifyCosRechargeOutcome> ModifyCosRechargeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyCosRechargeRequest&, ModifyCosRechargeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCosRechargeAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyDashboardResponse> ModifyDashboardOutcome;
                typedef std::future<ModifyDashboardOutcome> ModifyDashboardOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyDashboardRequest&, ModifyDashboardOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyDashboardAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyDashboardSubscribeResponse> ModifyDashboardSubscribeOutcome;
                typedef std::future<ModifyDashboardSubscribeOutcome> ModifyDashboardSubscribeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyDashboardSubscribeRequest&, ModifyDashboardSubscribeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyDashboardSubscribeAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyDataTransformResponse> ModifyDataTransformOutcome;
                typedef std::future<ModifyDataTransformOutcome> ModifyDataTransformOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyDataTransformRequest&, ModifyDataTransformOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyDataTransformAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyDlcDeliverResponse> ModifyDlcDeliverOutcome;
                typedef std::future<ModifyDlcDeliverOutcome> ModifyDlcDeliverOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyDlcDeliverRequest&, ModifyDlcDeliverOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyDlcDeliverAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyEsRechargeResponse> ModifyEsRechargeOutcome;
                typedef std::future<ModifyEsRechargeOutcome> ModifyEsRechargeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyEsRechargeRequest&, ModifyEsRechargeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyEsRechargeAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyHostMetricConfigResponse> ModifyHostMetricConfigOutcome;
                typedef std::future<ModifyHostMetricConfigOutcome> ModifyHostMetricConfigOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyHostMetricConfigRequest&, ModifyHostMetricConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyHostMetricConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyIndexResponse> ModifyIndexOutcome;
                typedef std::future<ModifyIndexOutcome> ModifyIndexOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyIndexRequest&, ModifyIndexOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyIndexAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyKafkaConsumerResponse> ModifyKafkaConsumerOutcome;
                typedef std::future<ModifyKafkaConsumerOutcome> ModifyKafkaConsumerOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyKafkaConsumerRequest&, ModifyKafkaConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyKafkaConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyKafkaConsumerGroupOffsetResponse> ModifyKafkaConsumerGroupOffsetOutcome;
                typedef std::future<ModifyKafkaConsumerGroupOffsetOutcome> ModifyKafkaConsumerGroupOffsetOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyKafkaConsumerGroupOffsetRequest&, ModifyKafkaConsumerGroupOffsetOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyKafkaConsumerGroupOffsetAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyKafkaRechargeResponse> ModifyKafkaRechargeOutcome;
                typedef std::future<ModifyKafkaRechargeOutcome> ModifyKafkaRechargeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyKafkaRechargeRequest&, ModifyKafkaRechargeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyKafkaRechargeAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyLogResponse> ModifyLogOutcome;
                typedef std::future<ModifyLogOutcome> ModifyLogOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyLogRequest&, ModifyLogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyLogAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyLogsetResponse> ModifyLogsetOutcome;
                typedef std::future<ModifyLogsetOutcome> ModifyLogsetOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyLogsetRequest&, ModifyLogsetOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyLogsetAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyMachineGroupResponse> ModifyMachineGroupOutcome;
                typedef std::future<ModifyMachineGroupOutcome> ModifyMachineGroupOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyMachineGroupRequest&, ModifyMachineGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyMachineGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyMetricConfigResponse> ModifyMetricConfigOutcome;
                typedef std::future<ModifyMetricConfigOutcome> ModifyMetricConfigOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyMetricConfigRequest&, ModifyMetricConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyMetricConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyMetricSubscribeResponse> ModifyMetricSubscribeOutcome;
                typedef std::future<ModifyMetricSubscribeOutcome> ModifyMetricSubscribeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyMetricSubscribeRequest&, ModifyMetricSubscribeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyMetricSubscribeAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyNetworkApplicationResponse> ModifyNetworkApplicationOutcome;
                typedef std::future<ModifyNetworkApplicationOutcome> ModifyNetworkApplicationOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyNetworkApplicationRequest&, ModifyNetworkApplicationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyNetworkApplicationAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyNoticeContentResponse> ModifyNoticeContentOutcome;
                typedef std::future<ModifyNoticeContentOutcome> ModifyNoticeContentOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyNoticeContentRequest&, ModifyNoticeContentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyNoticeContentAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyRecordingRuleTaskResponse> ModifyRecordingRuleTaskOutcome;
                typedef std::future<ModifyRecordingRuleTaskOutcome> ModifyRecordingRuleTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyRecordingRuleTaskRequest&, ModifyRecordingRuleTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyRecordingRuleTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyRecordingRuleYamlTaskResponse> ModifyRecordingRuleYamlTaskOutcome;
                typedef std::future<ModifyRecordingRuleYamlTaskOutcome> ModifyRecordingRuleYamlTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyRecordingRuleYamlTaskRequest&, ModifyRecordingRuleYamlTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyRecordingRuleYamlTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyRemoteWriteTaskResponse> ModifyRemoteWriteTaskOutcome;
                typedef std::future<ModifyRemoteWriteTaskOutcome> ModifyRemoteWriteTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyRemoteWriteTaskRequest&, ModifyRemoteWriteTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyRemoteWriteTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyResourceGraphResponse> ModifyResourceGraphOutcome;
                typedef std::future<ModifyResourceGraphOutcome> ModifyResourceGraphOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyResourceGraphRequest&, ModifyResourceGraphOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyResourceGraphAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyResourceGraphEntityTopicsRelationResponse> ModifyResourceGraphEntityTopicsRelationOutcome;
                typedef std::future<ModifyResourceGraphEntityTopicsRelationOutcome> ModifyResourceGraphEntityTopicsRelationOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyResourceGraphEntityTopicsRelationRequest&, ModifyResourceGraphEntityTopicsRelationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyResourceGraphEntityTopicsRelationAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyResourceGraphProductIngestTaskResponse> ModifyResourceGraphProductIngestTaskOutcome;
                typedef std::future<ModifyResourceGraphProductIngestTaskOutcome> ModifyResourceGraphProductIngestTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyResourceGraphProductIngestTaskRequest&, ModifyResourceGraphProductIngestTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyResourceGraphProductIngestTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyS3RechargeResponse> ModifyS3RechargeOutcome;
                typedef std::future<ModifyS3RechargeOutcome> ModifyS3RechargeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyS3RechargeRequest&, ModifyS3RechargeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyS3RechargeAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyScheduledSqlResponse> ModifyScheduledSqlOutcome;
                typedef std::future<ModifyScheduledSqlOutcome> ModifyScheduledSqlOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyScheduledSqlRequest&, ModifyScheduledSqlOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyScheduledSqlAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifySearchViewResponse> ModifySearchViewOutcome;
                typedef std::future<ModifySearchViewOutcome> ModifySearchViewOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifySearchViewRequest&, ModifySearchViewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifySearchViewAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyShipperResponse> ModifyShipperOutcome;
                typedef std::future<ModifyShipperOutcome> ModifyShipperOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyShipperRequest&, ModifyShipperOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyShipperAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifySplunkDeliverResponse> ModifySplunkDeliverOutcome;
                typedef std::future<ModifySplunkDeliverOutcome> ModifySplunkDeliverOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifySplunkDeliverRequest&, ModifySplunkDeliverOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifySplunkDeliverAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyTopicResponse> ModifyTopicOutcome;
                typedef std::future<ModifyTopicOutcome> ModifyTopicOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyTopicRequest&, ModifyTopicOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyTopicAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyWebCallbackResponse> ModifyWebCallbackOutcome;
                typedef std::future<ModifyWebCallbackOutcome> ModifyWebCallbackOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::ModifyWebCallbackRequest&, ModifyWebCallbackOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyWebCallbackAsyncHandler;
                typedef Outcome<Core::Error, Model::OpenClawServiceResponse> OpenClawServiceOutcome;
                typedef std::future<OpenClawServiceOutcome> OpenClawServiceOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::OpenClawServiceRequest&, OpenClawServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> OpenClawServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::OpenClsServiceResponse> OpenClsServiceOutcome;
                typedef std::future<OpenClsServiceOutcome> OpenClsServiceOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::OpenClsServiceRequest&, OpenClsServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> OpenClsServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::OpenKafkaConsumerResponse> OpenKafkaConsumerOutcome;
                typedef std::future<OpenKafkaConsumerOutcome> OpenKafkaConsumerOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::OpenKafkaConsumerRequest&, OpenKafkaConsumerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> OpenKafkaConsumerAsyncHandler;
                typedef Outcome<Core::Error, Model::PreviewKafkaRechargeResponse> PreviewKafkaRechargeOutcome;
                typedef std::future<PreviewKafkaRechargeOutcome> PreviewKafkaRechargeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::PreviewKafkaRechargeRequest&, PreviewKafkaRechargeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> PreviewKafkaRechargeAsyncHandler;
                typedef Outcome<Core::Error, Model::QueryMetricResponse> QueryMetricOutcome;
                typedef std::future<QueryMetricOutcome> QueryMetricOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::QueryMetricRequest&, QueryMetricOutcome, const std::shared_ptr<const AsyncCallerContext>&)> QueryMetricAsyncHandler;
                typedef Outcome<Core::Error, Model::QueryRangeMetricResponse> QueryRangeMetricOutcome;
                typedef std::future<QueryRangeMetricOutcome> QueryRangeMetricOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::QueryRangeMetricRequest&, QueryRangeMetricOutcome, const std::shared_ptr<const AsyncCallerContext>&)> QueryRangeMetricAsyncHandler;
                typedef Outcome<Core::Error, Model::RetryResourceGraphResponse> RetryResourceGraphOutcome;
                typedef std::future<RetryResourceGraphOutcome> RetryResourceGraphOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::RetryResourceGraphRequest&, RetryResourceGraphOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RetryResourceGraphAsyncHandler;
                typedef Outcome<Core::Error, Model::RetryResourceGraphProductIngestTaskResponse> RetryResourceGraphProductIngestTaskOutcome;
                typedef std::future<RetryResourceGraphProductIngestTaskOutcome> RetryResourceGraphProductIngestTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::RetryResourceGraphProductIngestTaskRequest&, RetryResourceGraphProductIngestTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RetryResourceGraphProductIngestTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::RetryShipperTaskResponse> RetryShipperTaskOutcome;
                typedef std::future<RetryShipperTaskOutcome> RetryShipperTaskOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::RetryShipperTaskRequest&, RetryShipperTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RetryShipperTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::SearchCosRechargeInfoResponse> SearchCosRechargeInfoOutcome;
                typedef std::future<SearchCosRechargeInfoOutcome> SearchCosRechargeInfoOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::SearchCosRechargeInfoRequest&, SearchCosRechargeInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SearchCosRechargeInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::SearchDashboardSubscribeResponse> SearchDashboardSubscribeOutcome;
                typedef std::future<SearchDashboardSubscribeOutcome> SearchDashboardSubscribeOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::SearchDashboardSubscribeRequest&, SearchDashboardSubscribeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SearchDashboardSubscribeAsyncHandler;
                typedef Outcome<Core::Error, Model::SearchLogResponse> SearchLogOutcome;
                typedef std::future<SearchLogOutcome> SearchLogOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::SearchLogRequest&, SearchLogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SearchLogAsyncHandler;
                typedef Outcome<Core::Error, Model::SearchS3RechargeInfoResponse> SearchS3RechargeInfoOutcome;
                typedef std::future<SearchS3RechargeInfoOutcome> SearchS3RechargeInfoOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::SearchS3RechargeInfoRequest&, SearchS3RechargeInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SearchS3RechargeInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::SendConsumerHeartbeatResponse> SendConsumerHeartbeatOutcome;
                typedef std::future<SendConsumerHeartbeatOutcome> SendConsumerHeartbeatOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::SendConsumerHeartbeatRequest&, SendConsumerHeartbeatOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SendConsumerHeartbeatAsyncHandler;
                typedef Outcome<Core::Error, Model::SplitPartitionResponse> SplitPartitionOutcome;
                typedef std::future<SplitPartitionOutcome> SplitPartitionOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::SplitPartitionRequest&, SplitPartitionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SplitPartitionAsyncHandler;
                typedef Outcome<Core::Error, Model::UploadLogResponse> UploadLogOutcome;
                typedef std::future<UploadLogOutcome> UploadLogOutcomeCallable;
                typedef std::function<void(const ClsClient*, const Model::UploadLogRequest&, UploadLogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UploadLogAsyncHandler;



                /**
                 *用于添加机器组信息
                 * @param req AddMachineGroupInfoRequest
                 * @return AddMachineGroupInfoOutcome
                 */
                AddMachineGroupInfoOutcome AddMachineGroupInfo(const Model::AddMachineGroupInfoRequest &request);
                void AddMachineGroupInfoAsync(const Model::AddMachineGroupInfoRequest& request, const AddMachineGroupInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AddMachineGroupInfoOutcomeCallable AddMachineGroupInfoCallable(const Model::AddMachineGroupInfoRequest& request);

                /**
                 *应用采集配置到指定机器组
                 * @param req ApplyConfigToMachineGroupRequest
                 * @return ApplyConfigToMachineGroupOutcome
                 */
                ApplyConfigToMachineGroupOutcome ApplyConfigToMachineGroup(const Model::ApplyConfigToMachineGroupRequest &request);
                void ApplyConfigToMachineGroupAsync(const Model::ApplyConfigToMachineGroupRequest& request, const ApplyConfigToMachineGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ApplyConfigToMachineGroupOutcomeCallable ApplyConfigToMachineGroupCallable(const Model::ApplyConfigToMachineGroupRequest& request);

                /**
                 *取消重建索引任务
                 * @param req CancelRebuildIndexTaskRequest
                 * @return CancelRebuildIndexTaskOutcome
                 */
                CancelRebuildIndexTaskOutcome CancelRebuildIndexTask(const Model::CancelRebuildIndexTaskRequest &request);
                void CancelRebuildIndexTaskAsync(const Model::CancelRebuildIndexTaskRequest& request, const CancelRebuildIndexTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CancelRebuildIndexTaskOutcomeCallable CancelRebuildIndexTaskCallable(const Model::CancelRebuildIndexTaskRequest& request);

                /**
                 *调用接口，发起一次对话请求。
本接口支持智能生成检索分析语句等日志服务AI功能。
⚠️注意：通过SSE流式调用此接口时，请务必设置请求域名（Endpoint）为 cls.ai.tencentcloudapi.com (VPC内网环境可配置 cls.ai.internal.tencentcloudapi.com）。
                 * @param req ChatCompletionsRequest
                 * @return ChatCompletionsOutcome
                 */
                ChatCompletionsOutcome ChatCompletions(const Model::ChatCompletionsRequest &request);
                void ChatCompletionsAsync(const Model::ChatCompletionsRequest& request, const ChatCompletionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ChatCompletionsOutcomeCallable ChatCompletionsCallable(const Model::ChatCompletionsRequest& request);

                /**
                 *本接口用于数据加工DSL函数的语法校验。
                 * @param req CheckFunctionRequest
                 * @return CheckFunctionOutcome
                 */
                CheckFunctionOutcome CheckFunction(const Model::CheckFunctionRequest &request);
                void CheckFunctionAsync(const Model::CheckFunctionRequest& request, const CheckFunctionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckFunctionOutcomeCallable CheckFunctionCallable(const Model::CheckFunctionRequest& request);

                /**
                 *本接口用于校验Kafka服务集群是否可以正常访问
                 * @param req CheckRechargeKafkaServerRequest
                 * @return CheckRechargeKafkaServerOutcome
                 */
                CheckRechargeKafkaServerOutcome CheckRechargeKafkaServer(const Model::CheckRechargeKafkaServerRequest &request);
                void CheckRechargeKafkaServerAsync(const Model::CheckRechargeKafkaServerRequest& request, const CheckRechargeKafkaServerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckRechargeKafkaServerOutcomeCallable CheckRechargeKafkaServerCallable(const Model::CheckRechargeKafkaServerRequest& request);

                /**
                 *关闭Kafka协议消费
                 * @param req CloseKafkaConsumerRequest
                 * @return CloseKafkaConsumerOutcome
                 */
                CloseKafkaConsumerOutcome CloseKafkaConsumer(const Model::CloseKafkaConsumerRequest &request);
                void CloseKafkaConsumerAsync(const Model::CloseKafkaConsumerRequest& request, const CloseKafkaConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CloseKafkaConsumerOutcomeCallable CloseKafkaConsumerCallable(const Model::CloseKafkaConsumerRequest& request);

                /**
                 *提交消费点位
                 * @param req CommitConsumerOffsetsRequest
                 * @return CommitConsumerOffsetsOutcome
                 */
                CommitConsumerOffsetsOutcome CommitConsumerOffsets(const Model::CommitConsumerOffsetsRequest &request);
                void CommitConsumerOffsetsAsync(const Model::CommitConsumerOffsetsRequest& request, const CommitConsumerOffsetsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CommitConsumerOffsetsOutcomeCallable CommitConsumerOffsetsCallable(const Model::CommitConsumerOffsetsRequest& request);

                /**
                 *本接口用于创建Agent应用
                 * @param req CreateAgentApplicationRequest
                 * @return CreateAgentApplicationOutcome
                 */
                CreateAgentApplicationOutcome CreateAgentApplication(const Model::CreateAgentApplicationRequest &request);
                void CreateAgentApplicationAsync(const Model::CreateAgentApplicationRequest& request, const CreateAgentApplicationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAgentApplicationOutcomeCallable CreateAgentApplicationCallable(const Model::CreateAgentApplicationRequest& request);

                /**
                 *本接口用于创建告警策略。
                 * @param req CreateAlarmRequest
                 * @return CreateAlarmOutcome
                 */
                CreateAlarmOutcome CreateAlarm(const Model::CreateAlarmRequest &request);
                void CreateAlarmAsync(const Model::CreateAlarmRequest& request, const CreateAlarmAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAlarmOutcomeCallable CreateAlarmCallable(const Model::CreateAlarmRequest& request);

                /**
                 *该接口用于创建通知渠道组，提供两种配置模式，二选一：
1，简易模式，提供最基本的通知渠道功能。需填写如下参数：
- Type
- NoticeReceivers
- WebCallbacks

2，高级模式，在简易模式基础上，支持设定规则，为不同类型的告警分别设定通知渠道，并支持告警升级功能。需填写如下参数：
- NoticeRules
                 * @param req CreateAlarmNoticeRequest
                 * @return CreateAlarmNoticeOutcome
                 */
                CreateAlarmNoticeOutcome CreateAlarmNotice(const Model::CreateAlarmNoticeRequest &request);
                void CreateAlarmNoticeAsync(const Model::CreateAlarmNoticeRequest& request, const CreateAlarmNoticeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAlarmNoticeOutcomeCallable CreateAlarmNoticeCallable(const Model::CreateAlarmNoticeRequest& request);

                /**
                 *该接口用于创建告警屏蔽规则。
                 * @param req CreateAlarmShieldRequest
                 * @return CreateAlarmShieldOutcome
                 */
                CreateAlarmShieldOutcome CreateAlarmShield(const Model::CreateAlarmShieldRequest &request);
                void CreateAlarmShieldAsync(const Model::CreateAlarmShieldRequest& request, const CreateAlarmShieldAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAlarmShieldOutcomeCallable CreateAlarmShieldCallable(const Model::CreateAlarmShieldRequest& request);

                /**
                 *本接口用于创建API Key
                 * @param req CreateApiKeyRequest
                 * @return CreateApiKeyOutcome
                 */
                CreateApiKeyOutcome CreateApiKey(const Model::CreateApiKeyRequest &request);
                void CreateApiKeyAsync(const Model::CreateApiKeyRequest& request, const CreateApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateApiKeyOutcomeCallable CreateApiKeyCallable(const Model::CreateApiKeyRequest& request);

                /**
                 *新建CLS投递任务
                 * @param req CreateCLSDeliverTaskRequest
                 * @return CreateCLSDeliverTaskOutcome
                 */
                CreateCLSDeliverTaskOutcome CreateCLSDeliverTask(const Model::CreateCLSDeliverTaskRequest &request);
                void CreateCLSDeliverTaskAsync(const Model::CreateCLSDeliverTaskRequest& request, const CreateCLSDeliverTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCLSDeliverTaskOutcomeCallable CreateCLSDeliverTaskCallable(const Model::CreateCLSDeliverTaskRequest& request);

                /**
                 *内部云产品接入使用相关接口
                 * @param req CreateCloudProductLogCollectionRequest
                 * @return CreateCloudProductLogCollectionOutcome
                 */
                CreateCloudProductLogCollectionOutcome CreateCloudProductLogCollection(const Model::CreateCloudProductLogCollectionRequest &request);
                void CreateCloudProductLogCollectionAsync(const Model::CreateCloudProductLogCollectionRequest& request, const CreateCloudProductLogCollectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudProductLogCollectionOutcomeCallable CreateCloudProductLogCollectionCallable(const Model::CreateCloudProductLogCollectionRequest& request);

                /**
                 *创建采集规则配置
                 * @param req CreateConfigRequest
                 * @return CreateConfigOutcome
                 */
                CreateConfigOutcome CreateConfig(const Model::CreateConfigRequest &request);
                void CreateConfigAsync(const Model::CreateConfigRequest& request, const CreateConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateConfigOutcomeCallable CreateConfigCallable(const Model::CreateConfigRequest& request);

                /**
                 *本接口用于创建特殊采集配置任务，特殊采集配置应用于自建K8S环境的采集Agent
                 * @param req CreateConfigExtraRequest
                 * @return CreateConfigExtraOutcome
                 */
                CreateConfigExtraOutcome CreateConfigExtra(const Model::CreateConfigExtraRequest &request);
                void CreateConfigExtraAsync(const Model::CreateConfigExtraRequest& request, const CreateConfigExtraAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateConfigExtraOutcomeCallable CreateConfigExtraCallable(const Model::CreateConfigExtraRequest& request);

                /**
                 *本接口用于创建DataSight控制台
                 * @param req CreateConsoleRequest
                 * @return CreateConsoleOutcome
                 */
                CreateConsoleOutcome CreateConsole(const Model::CreateConsoleRequest &request);
                void CreateConsoleAsync(const Model::CreateConsoleRequest& request, const CreateConsoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateConsoleOutcomeCallable CreateConsoleCallable(const Model::CreateConsoleRequest& request);

                /**
                 *创建控制台分享
                 * @param req CreateConsoleSharingRequest
                 * @return CreateConsoleSharingOutcome
                 */
                CreateConsoleSharingOutcome CreateConsoleSharing(const Model::CreateConsoleSharingRequest &request);
                void CreateConsoleSharingAsync(const Model::CreateConsoleSharingRequest& request, const CreateConsoleSharingAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateConsoleSharingOutcomeCallable CreateConsoleSharingCallable(const Model::CreateConsoleSharingRequest& request);

                /**
                 *本接口用于创建投递CKafka任务
                 * @param req CreateConsumerRequest
                 * @return CreateConsumerOutcome
                 */
                CreateConsumerOutcome CreateConsumer(const Model::CreateConsumerRequest &request);
                void CreateConsumerAsync(const Model::CreateConsumerRequest& request, const CreateConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateConsumerOutcomeCallable CreateConsumerCallable(const Model::CreateConsumerRequest& request);

                /**
                 *消费组心跳
                 * @param req CreateConsumerGroupRequest
                 * @return CreateConsumerGroupOutcome
                 */
                CreateConsumerGroupOutcome CreateConsumerGroup(const Model::CreateConsumerGroupRequest &request);
                void CreateConsumerGroupAsync(const Model::CreateConsumerGroupRequest& request, const CreateConsumerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateConsumerGroupOutcomeCallable CreateConsumerGroupCallable(const Model::CreateConsumerGroupRequest& request);

                /**
                 *本接口用于创建cos导入任务
                 * @param req CreateCosRechargeRequest
                 * @return CreateCosRechargeOutcome
                 */
                CreateCosRechargeOutcome CreateCosRecharge(const Model::CreateCosRechargeRequest &request);
                void CreateCosRechargeAsync(const Model::CreateCosRechargeRequest& request, const CreateCosRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCosRechargeOutcomeCallable CreateCosRechargeCallable(const Model::CreateCosRechargeRequest& request);

                /**
                 *本接口用于创建仪表盘
                 * @param req CreateDashboardRequest
                 * @return CreateDashboardOutcome
                 */
                CreateDashboardOutcome CreateDashboard(const Model::CreateDashboardRequest &request);
                void CreateDashboardAsync(const Model::CreateDashboardRequest& request, const CreateDashboardAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDashboardOutcomeCallable CreateDashboardCallable(const Model::CreateDashboardRequest& request);

                /**
                 *此接口用于创建仪表盘订阅
                 * @param req CreateDashboardSubscribeRequest
                 * @return CreateDashboardSubscribeOutcome
                 */
                CreateDashboardSubscribeOutcome CreateDashboardSubscribe(const Model::CreateDashboardSubscribeRequest &request);
                void CreateDashboardSubscribeAsync(const Model::CreateDashboardSubscribeRequest& request, const CreateDashboardSubscribeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDashboardSubscribeOutcomeCallable CreateDashboardSubscribeCallable(const Model::CreateDashboardSubscribeRequest& request);

                /**
                 *本接口用于创建数据加工任务。
                 * @param req CreateDataTransformRequest
                 * @return CreateDataTransformOutcome
                 */
                CreateDataTransformOutcome CreateDataTransform(const Model::CreateDataTransformRequest &request);
                void CreateDataTransformAsync(const Model::CreateDataTransformRequest& request, const CreateDataTransformAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDataTransformOutcomeCallable CreateDataTransformCallable(const Model::CreateDataTransformRequest& request);

                /**
                 *本接口用于创建投递SCF任务
                 * @param req CreateDeliverCloudFunctionRequest
                 * @return CreateDeliverCloudFunctionOutcome
                 */
                CreateDeliverCloudFunctionOutcome CreateDeliverCloudFunction(const Model::CreateDeliverCloudFunctionRequest &request);
                void CreateDeliverCloudFunctionAsync(const Model::CreateDeliverCloudFunctionRequest& request, const CreateDeliverCloudFunctionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDeliverCloudFunctionOutcomeCallable CreateDeliverCloudFunctionCallable(const Model::CreateDeliverCloudFunctionRequest& request);

                /**
                 *创建DLC投递任务
                 * @param req CreateDlcDeliverRequest
                 * @return CreateDlcDeliverOutcome
                 */
                CreateDlcDeliverOutcome CreateDlcDeliver(const Model::CreateDlcDeliverRequest &request);
                void CreateDlcDeliverAsync(const Model::CreateDlcDeliverRequest& request, const CreateDlcDeliverAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDlcDeliverOutcomeCallable CreateDlcDeliverCallable(const Model::CreateDlcDeliverRequest& request);

                /**
                 *创建es导入配置
                 * @param req CreateEsRechargeRequest
                 * @return CreateEsRechargeOutcome
                 */
                CreateEsRechargeOutcome CreateEsRecharge(const Model::CreateEsRechargeRequest &request);
                void CreateEsRechargeAsync(const Model::CreateEsRechargeRequest& request, const CreateEsRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateEsRechargeOutcomeCallable CreateEsRechargeCallable(const Model::CreateEsRechargeRequest& request);

                /**
                 *本接口仅创建下载任务。任务返回的下载地址，请用户调用[DescribeExports](https://cloud.tencent.com/document/product/614/56449)查看任务列表，其中有下载地址CosPath参数。
                 * @param req CreateExportRequest
                 * @return CreateExportOutcome
                 */
                CreateExportOutcome CreateExport(const Model::CreateExportRequest &request);
                void CreateExportAsync(const Model::CreateExportRequest& request, const CreateExportAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateExportOutcomeCallable CreateExportCallable(const Model::CreateExportRequest& request);

                /**
                 *创建主机指标采集配置
                 * @param req CreateHostMetricConfigRequest
                 * @return CreateHostMetricConfigOutcome
                 */
                CreateHostMetricConfigOutcome CreateHostMetricConfig(const Model::CreateHostMetricConfigRequest &request);
                void CreateHostMetricConfigAsync(const Model::CreateHostMetricConfigRequest& request, const CreateHostMetricConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateHostMetricConfigOutcomeCallable CreateHostMetricConfigCallable(const Model::CreateHostMetricConfigRequest& request);

                /**
                 *本接口用于创建索引
                 * @param req CreateIndexRequest
                 * @return CreateIndexOutcome
                 */
                CreateIndexOutcome CreateIndex(const Model::CreateIndexRequest &request);
                void CreateIndexAsync(const Model::CreateIndexRequest& request, const CreateIndexAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateIndexOutcomeCallable CreateIndexCallable(const Model::CreateIndexRequest& request);

                /**
                 *本接口用于创建Kafka数据订阅任务
                 * @param req CreateKafkaRechargeRequest
                 * @return CreateKafkaRechargeOutcome
                 */
                CreateKafkaRechargeOutcome CreateKafkaRecharge(const Model::CreateKafkaRechargeRequest &request);
                void CreateKafkaRechargeAsync(const Model::CreateKafkaRechargeRequest& request, const CreateKafkaRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateKafkaRechargeOutcomeCallable CreateKafkaRechargeCallable(const Model::CreateKafkaRechargeRequest& request);

                /**
                 *本接口用于创建日志集，返回新创建的日志集的 ID。
                 * @param req CreateLogsetRequest
                 * @return CreateLogsetOutcome
                 */
                CreateLogsetOutcome CreateLogset(const Model::CreateLogsetRequest &request);
                void CreateLogsetAsync(const Model::CreateLogsetRequest& request, const CreateLogsetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateLogsetOutcomeCallable CreateLogsetCallable(const Model::CreateLogsetRequest& request);

                /**
                 *创建机器组
                 * @param req CreateMachineGroupRequest
                 * @return CreateMachineGroupOutcome
                 */
                CreateMachineGroupOutcome CreateMachineGroup(const Model::CreateMachineGroupRequest &request);
                void CreateMachineGroupAsync(const Model::CreateMachineGroupRequest& request, const CreateMachineGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateMachineGroupOutcomeCallable CreateMachineGroupCallable(const Model::CreateMachineGroupRequest& request);

                /**
                 *创建指标采集配置
                 * @param req CreateMetricConfigRequest
                 * @return CreateMetricConfigOutcome
                 */
                CreateMetricConfigOutcome CreateMetricConfig(const Model::CreateMetricConfigRequest &request);
                void CreateMetricConfigAsync(const Model::CreateMetricConfigRequest& request, const CreateMetricConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateMetricConfigOutcomeCallable CreateMetricConfigCallable(const Model::CreateMetricConfigRequest& request);

                /**
                 *创建指标订阅配置
                 * @param req CreateMetricSubscribeRequest
                 * @return CreateMetricSubscribeOutcome
                 */
                CreateMetricSubscribeOutcome CreateMetricSubscribe(const Model::CreateMetricSubscribeRequest &request);
                void CreateMetricSubscribeAsync(const Model::CreateMetricSubscribeRequest& request, const CreateMetricSubscribeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateMetricSubscribeOutcomeCallable CreateMetricSubscribeCallable(const Model::CreateMetricSubscribeRequest& request);

                /**
                 *创建网络应用
                 * @param req CreateNetworkApplicationRequest
                 * @return CreateNetworkApplicationOutcome
                 */
                CreateNetworkApplicationOutcome CreateNetworkApplication(const Model::CreateNetworkApplicationRequest &request);
                void CreateNetworkApplicationAsync(const Model::CreateNetworkApplicationRequest& request, const CreateNetworkApplicationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateNetworkApplicationOutcomeCallable CreateNetworkApplicationCallable(const Model::CreateNetworkApplicationRequest& request);

                /**
                 *该接口用于创建通知内容。
                 * @param req CreateNoticeContentRequest
                 * @return CreateNoticeContentOutcome
                 */
                CreateNoticeContentOutcome CreateNoticeContent(const Model::CreateNoticeContentRequest &request);
                void CreateNoticeContentAsync(const Model::CreateNoticeContentRequest& request, const CreateNoticeContentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateNoticeContentOutcomeCallable CreateNoticeContentCallable(const Model::CreateNoticeContentRequest& request);

                /**
                 *创建重建索引任务
注意：
- 单个日志主题同时仅允许运行一个重建索引任务，单个日志主题最多同时拥有10个重建索引任务记录，需删除不再需要的任务记录后才能新建索引任务。
- 同一时间范围内的日志，仅允许重建一次索引，需删除之前的任务记录后才能再次重建。
- 删除重建索引任务记录将恢复重建索引前的索引数据。
- 所选时间范围对应日志写流量不能超出5TB。
- 重建索引时间范围以日志时间为准，日志上传时间与重建索引时间范围有超过1小时的偏差时（例如16:00上传了一条02:00的日志到 CLS，重建00:00～12:00的日志索引）不会被重建且后续无法进行检索。新上报一条日志到已经被重建的日志时间范围时，也不会被重建且后续无法进行检索。
                 * @param req CreateRebuildIndexTaskRequest
                 * @return CreateRebuildIndexTaskOutcome
                 */
                CreateRebuildIndexTaskOutcome CreateRebuildIndexTask(const Model::CreateRebuildIndexTaskRequest &request);
                void CreateRebuildIndexTaskAsync(const Model::CreateRebuildIndexTaskRequest& request, const CreateRebuildIndexTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateRebuildIndexTaskOutcomeCallable CreateRebuildIndexTaskCallable(const Model::CreateRebuildIndexTaskRequest& request);

                /**
                 *创建指标预聚合任务
                 * @param req CreateRecordingRuleTaskRequest
                 * @return CreateRecordingRuleTaskOutcome
                 */
                CreateRecordingRuleTaskOutcome CreateRecordingRuleTask(const Model::CreateRecordingRuleTaskRequest &request);
                void CreateRecordingRuleTaskAsync(const Model::CreateRecordingRuleTaskRequest& request, const CreateRecordingRuleTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateRecordingRuleTaskOutcomeCallable CreateRecordingRuleTaskCallable(const Model::CreateRecordingRuleTaskRequest& request);

                /**
                 *通过yaml文件创建指标预聚合任务
                 * @param req CreateRecordingRuleYamlTaskRequest
                 * @return CreateRecordingRuleYamlTaskOutcome
                 */
                CreateRecordingRuleYamlTaskOutcome CreateRecordingRuleYamlTask(const Model::CreateRecordingRuleYamlTaskRequest &request);
                void CreateRecordingRuleYamlTaskAsync(const Model::CreateRecordingRuleYamlTaskRequest& request, const CreateRecordingRuleYamlTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateRecordingRuleYamlTaskOutcomeCallable CreateRecordingRuleYamlTaskCallable(const Model::CreateRecordingRuleYamlTaskRequest& request);

                /**
                 *创建remote write投递任务
                 * @param req CreateRemoteWriteTaskRequest
                 * @return CreateRemoteWriteTaskOutcome
                 */
                CreateRemoteWriteTaskOutcome CreateRemoteWriteTask(const Model::CreateRemoteWriteTaskRequest &request);
                void CreateRemoteWriteTaskAsync(const Model::CreateRemoteWriteTaskRequest& request, const CreateRemoteWriteTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateRemoteWriteTaskOutcomeCallable CreateRemoteWriteTaskCallable(const Model::CreateRemoteWriteTaskRequest& request);

                /**
                 *创建工作区。
                 * @param req CreateResourceGraphRequest
                 * @return CreateResourceGraphOutcome
                 */
                CreateResourceGraphOutcome CreateResourceGraph(const Model::CreateResourceGraphRequest &request);
                void CreateResourceGraphAsync(const Model::CreateResourceGraphRequest& request, const CreateResourceGraphAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateResourceGraphOutcomeCallable CreateResourceGraphCallable(const Model::CreateResourceGraphRequest& request);

                /**
                 *接入指定云产品。EBPF 类产品需提供 EBPFCollectRule，API 类产品仅需 Product。
                 * @param req CreateResourceGraphProductIngestTaskRequest
                 * @return CreateResourceGraphProductIngestTaskOutcome
                 */
                CreateResourceGraphProductIngestTaskOutcome CreateResourceGraphProductIngestTask(const Model::CreateResourceGraphProductIngestTaskRequest &request);
                void CreateResourceGraphProductIngestTaskAsync(const Model::CreateResourceGraphProductIngestTaskRequest& request, const CreateResourceGraphProductIngestTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateResourceGraphProductIngestTaskOutcomeCallable CreateResourceGraphProductIngestTaskCallable(const Model::CreateResourceGraphProductIngestTaskRequest& request);

                /**
                 *本接口用于创建aws导入任务
                 * @param req CreateS3RechargeRequest
                 * @return CreateS3RechargeOutcome
                 */
                CreateS3RechargeOutcome CreateS3Recharge(const Model::CreateS3RechargeRequest &request);
                void CreateS3RechargeAsync(const Model::CreateS3RechargeRequest& request, const CreateS3RechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateS3RechargeOutcomeCallable CreateS3RechargeCallable(const Model::CreateS3RechargeRequest& request);

                /**
                 *本接口用于创建定时SQL分析任务
                 * @param req CreateScheduledSqlRequest
                 * @return CreateScheduledSqlOutcome
                 */
                CreateScheduledSqlOutcome CreateScheduledSql(const Model::CreateScheduledSqlRequest &request);
                void CreateScheduledSqlAsync(const Model::CreateScheduledSqlRequest& request, const CreateScheduledSqlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateScheduledSqlOutcomeCallable CreateScheduledSqlCallable(const Model::CreateScheduledSqlRequest& request);

                /**
                 *新建查询视图
                 * @param req CreateSearchViewRequest
                 * @return CreateSearchViewOutcome
                 */
                CreateSearchViewOutcome CreateSearchView(const Model::CreateSearchViewRequest &request);
                void CreateSearchViewAsync(const Model::CreateSearchViewRequest& request, const CreateSearchViewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateSearchViewOutcomeCallable CreateSearchViewCallable(const Model::CreateSearchViewRequest& request);

                /**
                 *新建投递到COS的任务，【！！！注意】使用此接口，需要检查是否配置了投递COS的角色和权限。如果没有配置，请参考文档投递权限查看和配置https://cloud.tencent.com/document/product/614/71623。
                 * @param req CreateShipperRequest
                 * @return CreateShipperOutcome
                 */
                CreateShipperOutcome CreateShipper(const Model::CreateShipperRequest &request);
                void CreateShipperAsync(const Model::CreateShipperRequest& request, const CreateShipperAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateShipperOutcomeCallable CreateShipperCallable(const Model::CreateShipperRequest& request);

                /**
                 *创建Splunk投递任务
                 * @param req CreateSplunkDeliverRequest
                 * @return CreateSplunkDeliverOutcome
                 */
                CreateSplunkDeliverOutcome CreateSplunkDeliver(const Model::CreateSplunkDeliverRequest &request);
                void CreateSplunkDeliverAsync(const Model::CreateSplunkDeliverRequest& request, const CreateSplunkDeliverAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateSplunkDeliverOutcomeCallable CreateSplunkDeliverCallable(const Model::CreateSplunkDeliverRequest& request);

                /**
                 *本接口用于创建日志或指标主题。
                 * @param req CreateTopicRequest
                 * @return CreateTopicOutcome
                 */
                CreateTopicOutcome CreateTopic(const Model::CreateTopicRequest &request);
                void CreateTopicAsync(const Model::CreateTopicRequest& request, const CreateTopicAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateTopicOutcomeCallable CreateTopicCallable(const Model::CreateTopicRequest& request);

                /**
                 *该接口用于创建告警渠道回调配置。
                 * @param req CreateWebCallbackRequest
                 * @return CreateWebCallbackOutcome
                 */
                CreateWebCallbackOutcome CreateWebCallback(const Model::CreateWebCallbackRequest &request);
                void CreateWebCallbackAsync(const Model::CreateWebCallbackRequest& request, const CreateWebCallbackAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateWebCallbackOutcomeCallable CreateWebCallbackCallable(const Model::CreateWebCallbackRequest& request);

                /**
                 *本接口用于删除Agent应用
                 * @param req DeleteAgentApplicationRequest
                 * @return DeleteAgentApplicationOutcome
                 */
                DeleteAgentApplicationOutcome DeleteAgentApplication(const Model::DeleteAgentApplicationRequest &request);
                void DeleteAgentApplicationAsync(const Model::DeleteAgentApplicationRequest& request, const DeleteAgentApplicationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAgentApplicationOutcomeCallable DeleteAgentApplicationCallable(const Model::DeleteAgentApplicationRequest& request);

                /**
                 *本接口用于删除告警策略。
                 * @param req DeleteAlarmRequest
                 * @return DeleteAlarmOutcome
                 */
                DeleteAlarmOutcome DeleteAlarm(const Model::DeleteAlarmRequest &request);
                void DeleteAlarmAsync(const Model::DeleteAlarmRequest& request, const DeleteAlarmAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAlarmOutcomeCallable DeleteAlarmCallable(const Model::DeleteAlarmRequest& request);

                /**
                 *该接口用于删除通知渠道组
                 * @param req DeleteAlarmNoticeRequest
                 * @return DeleteAlarmNoticeOutcome
                 */
                DeleteAlarmNoticeOutcome DeleteAlarmNotice(const Model::DeleteAlarmNoticeRequest &request);
                void DeleteAlarmNoticeAsync(const Model::DeleteAlarmNoticeRequest& request, const DeleteAlarmNoticeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAlarmNoticeOutcomeCallable DeleteAlarmNoticeCallable(const Model::DeleteAlarmNoticeRequest& request);

                /**
                 *该接口用于删除告警屏蔽规则。当告警屏蔽规则在生效中或者是在失效中，无法被删除
                 * @param req DeleteAlarmShieldRequest
                 * @return DeleteAlarmShieldOutcome
                 */
                DeleteAlarmShieldOutcome DeleteAlarmShield(const Model::DeleteAlarmShieldRequest &request);
                void DeleteAlarmShieldAsync(const Model::DeleteAlarmShieldRequest& request, const DeleteAlarmShieldAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAlarmShieldOutcomeCallable DeleteAlarmShieldCallable(const Model::DeleteAlarmShieldRequest& request);

                /**
                 *本接口用于删除API Key
                 * @param req DeleteApiKeyRequest
                 * @return DeleteApiKeyOutcome
                 */
                DeleteApiKeyOutcome DeleteApiKey(const Model::DeleteApiKeyRequest &request);
                void DeleteApiKeyAsync(const Model::DeleteApiKeyRequest& request, const DeleteApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteApiKeyOutcomeCallable DeleteApiKeyCallable(const Model::DeleteApiKeyRequest& request);

                /**
                 *删除CLS投递任务
                 * @param req DeleteCLSDeliverTaskRequest
                 * @return DeleteCLSDeliverTaskOutcome
                 */
                DeleteCLSDeliverTaskOutcome DeleteCLSDeliverTask(const Model::DeleteCLSDeliverTaskRequest &request);
                void DeleteCLSDeliverTaskAsync(const Model::DeleteCLSDeliverTaskRequest& request, const DeleteCLSDeliverTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCLSDeliverTaskOutcomeCallable DeleteCLSDeliverTaskCallable(const Model::DeleteCLSDeliverTaskRequest& request);

                /**
                 *内部云产品接入使用相关接口
                 * @param req DeleteCloudProductLogCollectionRequest
                 * @return DeleteCloudProductLogCollectionOutcome
                 */
                DeleteCloudProductLogCollectionOutcome DeleteCloudProductLogCollection(const Model::DeleteCloudProductLogCollectionRequest &request);
                void DeleteCloudProductLogCollectionAsync(const Model::DeleteCloudProductLogCollectionRequest& request, const DeleteCloudProductLogCollectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudProductLogCollectionOutcomeCallable DeleteCloudProductLogCollectionCallable(const Model::DeleteCloudProductLogCollectionRequest& request);

                /**
                 *删除采集规则配置
                 * @param req DeleteConfigRequest
                 * @return DeleteConfigOutcome
                 */
                DeleteConfigOutcome DeleteConfig(const Model::DeleteConfigRequest &request);
                void DeleteConfigAsync(const Model::DeleteConfigRequest& request, const DeleteConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteConfigOutcomeCallable DeleteConfigCallable(const Model::DeleteConfigRequest& request);

                /**
                 *本接口用于删除特殊采集规则配置，特殊采集配置应用于自建K8S环境的采集Agent
                 * @param req DeleteConfigExtraRequest
                 * @return DeleteConfigExtraOutcome
                 */
                DeleteConfigExtraOutcome DeleteConfigExtra(const Model::DeleteConfigExtraRequest &request);
                void DeleteConfigExtraAsync(const Model::DeleteConfigExtraRequest& request, const DeleteConfigExtraAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteConfigExtraOutcomeCallable DeleteConfigExtraCallable(const Model::DeleteConfigExtraRequest& request);

                /**
                 *删除应用到机器组的采集配置
                 * @param req DeleteConfigFromMachineGroupRequest
                 * @return DeleteConfigFromMachineGroupOutcome
                 */
                DeleteConfigFromMachineGroupOutcome DeleteConfigFromMachineGroup(const Model::DeleteConfigFromMachineGroupRequest &request);
                void DeleteConfigFromMachineGroupAsync(const Model::DeleteConfigFromMachineGroupRequest& request, const DeleteConfigFromMachineGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteConfigFromMachineGroupOutcomeCallable DeleteConfigFromMachineGroupCallable(const Model::DeleteConfigFromMachineGroupRequest& request);

                /**
                 *本接口用于删除DataSight控制台
                 * @param req DeleteConsoleRequest
                 * @return DeleteConsoleOutcome
                 */
                DeleteConsoleOutcome DeleteConsole(const Model::DeleteConsoleRequest &request);
                void DeleteConsoleAsync(const Model::DeleteConsoleRequest& request, const DeleteConsoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteConsoleOutcomeCallable DeleteConsoleCallable(const Model::DeleteConsoleRequest& request);

                /**
                 *删除控制台分享
                 * @param req DeleteConsoleSharingRequest
                 * @return DeleteConsoleSharingOutcome
                 */
                DeleteConsoleSharingOutcome DeleteConsoleSharing(const Model::DeleteConsoleSharingRequest &request);
                void DeleteConsoleSharingAsync(const Model::DeleteConsoleSharingRequest& request, const DeleteConsoleSharingAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteConsoleSharingOutcomeCallable DeleteConsoleSharingCallable(const Model::DeleteConsoleSharingRequest& request);

                /**
                 *删除投递Ckafka任务
                 * @param req DeleteConsumerRequest
                 * @return DeleteConsumerOutcome
                 */
                DeleteConsumerOutcome DeleteConsumer(const Model::DeleteConsumerRequest &request);
                void DeleteConsumerAsync(const Model::DeleteConsumerRequest& request, const DeleteConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteConsumerOutcomeCallable DeleteConsumerCallable(const Model::DeleteConsumerRequest& request);

                /**
                 *删除消费组
                 * @param req DeleteConsumerGroupRequest
                 * @return DeleteConsumerGroupOutcome
                 */
                DeleteConsumerGroupOutcome DeleteConsumerGroup(const Model::DeleteConsumerGroupRequest &request);
                void DeleteConsumerGroupAsync(const Model::DeleteConsumerGroupRequest& request, const DeleteConsumerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteConsumerGroupOutcomeCallable DeleteConsumerGroupCallable(const Model::DeleteConsumerGroupRequest& request);

                /**
                 *本接口用于删除cos导入任务
                 * @param req DeleteCosRechargeRequest
                 * @return DeleteCosRechargeOutcome
                 */
                DeleteCosRechargeOutcome DeleteCosRecharge(const Model::DeleteCosRechargeRequest &request);
                void DeleteCosRechargeAsync(const Model::DeleteCosRechargeRequest& request, const DeleteCosRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCosRechargeOutcomeCallable DeleteCosRechargeCallable(const Model::DeleteCosRechargeRequest& request);

                /**
                 *本接口用于删除仪表盘
                 * @param req DeleteDashboardRequest
                 * @return DeleteDashboardOutcome
                 */
                DeleteDashboardOutcome DeleteDashboard(const Model::DeleteDashboardRequest &request);
                void DeleteDashboardAsync(const Model::DeleteDashboardRequest& request, const DeleteDashboardAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteDashboardOutcomeCallable DeleteDashboardCallable(const Model::DeleteDashboardRequest& request);

                /**
                 *此接口用于删除仪表盘订阅
                 * @param req DeleteDashboardSubscribeRequest
                 * @return DeleteDashboardSubscribeOutcome
                 */
                DeleteDashboardSubscribeOutcome DeleteDashboardSubscribe(const Model::DeleteDashboardSubscribeRequest &request);
                void DeleteDashboardSubscribeAsync(const Model::DeleteDashboardSubscribeRequest& request, const DeleteDashboardSubscribeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteDashboardSubscribeOutcomeCallable DeleteDashboardSubscribeCallable(const Model::DeleteDashboardSubscribeRequest& request);

                /**
                 *本接口用于删除数据加工任务
                 * @param req DeleteDataTransformRequest
                 * @return DeleteDataTransformOutcome
                 */
                DeleteDataTransformOutcome DeleteDataTransform(const Model::DeleteDataTransformRequest &request);
                void DeleteDataTransformAsync(const Model::DeleteDataTransformRequest& request, const DeleteDataTransformAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteDataTransformOutcomeCallable DeleteDataTransformCallable(const Model::DeleteDataTransformRequest& request);

                /**
                 *删除DLC投递任务
                 * @param req DeleteDlcDeliverRequest
                 * @return DeleteDlcDeliverOutcome
                 */
                DeleteDlcDeliverOutcome DeleteDlcDeliver(const Model::DeleteDlcDeliverRequest &request);
                void DeleteDlcDeliverAsync(const Model::DeleteDlcDeliverRequest& request, const DeleteDlcDeliverAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteDlcDeliverOutcomeCallable DeleteDlcDeliverCallable(const Model::DeleteDlcDeliverRequest& request);

                /**
                 *删除es导入配置
                 * @param req DeleteEsRechargeRequest
                 * @return DeleteEsRechargeOutcome
                 */
                DeleteEsRechargeOutcome DeleteEsRecharge(const Model::DeleteEsRechargeRequest &request);
                void DeleteEsRechargeAsync(const Model::DeleteEsRechargeRequest& request, const DeleteEsRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteEsRechargeOutcomeCallable DeleteEsRechargeCallable(const Model::DeleteEsRechargeRequest& request);

                /**
                 *本接口用于删除日志下载任务
                 * @param req DeleteExportRequest
                 * @return DeleteExportOutcome
                 */
                DeleteExportOutcome DeleteExport(const Model::DeleteExportRequest &request);
                void DeleteExportAsync(const Model::DeleteExportRequest& request, const DeleteExportAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteExportOutcomeCallable DeleteExportCallable(const Model::DeleteExportRequest& request);

                /**
                 *删除主机指标采集配置
                 * @param req DeleteHostMetricConfigRequest
                 * @return DeleteHostMetricConfigOutcome
                 */
                DeleteHostMetricConfigOutcome DeleteHostMetricConfig(const Model::DeleteHostMetricConfigRequest &request);
                void DeleteHostMetricConfigAsync(const Model::DeleteHostMetricConfigRequest& request, const DeleteHostMetricConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteHostMetricConfigOutcomeCallable DeleteHostMetricConfigCallable(const Model::DeleteHostMetricConfigRequest& request);

                /**
                 *本接口用于删除日志主题的索引配置，删除索引配置后将无法检索和查询采集到的日志。
                 * @param req DeleteIndexRequest
                 * @return DeleteIndexOutcome
                 */
                DeleteIndexOutcome DeleteIndex(const Model::DeleteIndexRequest &request);
                void DeleteIndexAsync(const Model::DeleteIndexRequest& request, const DeleteIndexAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteIndexOutcomeCallable DeleteIndexCallable(const Model::DeleteIndexRequest& request);

                /**
                 *本接口用于删除Kafka数据订阅任务
                 * @param req DeleteKafkaRechargeRequest
                 * @return DeleteKafkaRechargeOutcome
                 */
                DeleteKafkaRechargeOutcome DeleteKafkaRecharge(const Model::DeleteKafkaRechargeRequest &request);
                void DeleteKafkaRechargeAsync(const Model::DeleteKafkaRechargeRequest& request, const DeleteKafkaRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteKafkaRechargeOutcomeCallable DeleteKafkaRechargeCallable(const Model::DeleteKafkaRechargeRequest& request);

                /**
                 *修改日志信息
                 * @param req DeleteLogRequest
                 * @return DeleteLogOutcome
                 */
                DeleteLogOutcome DeleteLog(const Model::DeleteLogRequest &request);
                void DeleteLogAsync(const Model::DeleteLogRequest& request, const DeleteLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteLogOutcomeCallable DeleteLogCallable(const Model::DeleteLogRequest& request);

                /**
                 *本接口用于删除日志集。
                 * @param req DeleteLogsetRequest
                 * @return DeleteLogsetOutcome
                 */
                DeleteLogsetOutcome DeleteLogset(const Model::DeleteLogsetRequest &request);
                void DeleteLogsetAsync(const Model::DeleteLogsetRequest& request, const DeleteLogsetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteLogsetOutcomeCallable DeleteLogsetCallable(const Model::DeleteLogsetRequest& request);

                /**
                 *删除机器组
                 * @param req DeleteMachineGroupRequest
                 * @return DeleteMachineGroupOutcome
                 */
                DeleteMachineGroupOutcome DeleteMachineGroup(const Model::DeleteMachineGroupRequest &request);
                void DeleteMachineGroupAsync(const Model::DeleteMachineGroupRequest& request, const DeleteMachineGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteMachineGroupOutcomeCallable DeleteMachineGroupCallable(const Model::DeleteMachineGroupRequest& request);

                /**
                 *用于删除机器组信息
                 * @param req DeleteMachineGroupInfoRequest
                 * @return DeleteMachineGroupInfoOutcome
                 */
                DeleteMachineGroupInfoOutcome DeleteMachineGroupInfo(const Model::DeleteMachineGroupInfoRequest &request);
                void DeleteMachineGroupInfoAsync(const Model::DeleteMachineGroupInfoRequest& request, const DeleteMachineGroupInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteMachineGroupInfoOutcomeCallable DeleteMachineGroupInfoCallable(const Model::DeleteMachineGroupInfoRequest& request);

                /**
                 *删除指标采集配置
                 * @param req DeleteMetricConfigRequest
                 * @return DeleteMetricConfigOutcome
                 */
                DeleteMetricConfigOutcome DeleteMetricConfig(const Model::DeleteMetricConfigRequest &request);
                void DeleteMetricConfigAsync(const Model::DeleteMetricConfigRequest& request, const DeleteMetricConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteMetricConfigOutcomeCallable DeleteMetricConfigCallable(const Model::DeleteMetricConfigRequest& request);

                /**
                 *删除指标订阅配置
                 * @param req DeleteMetricSubscribeRequest
                 * @return DeleteMetricSubscribeOutcome
                 */
                DeleteMetricSubscribeOutcome DeleteMetricSubscribe(const Model::DeleteMetricSubscribeRequest &request);
                void DeleteMetricSubscribeAsync(const Model::DeleteMetricSubscribeRequest& request, const DeleteMetricSubscribeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteMetricSubscribeOutcomeCallable DeleteMetricSubscribeCallable(const Model::DeleteMetricSubscribeRequest& request);

                /**
                 *删除网络应用
                 * @param req DeleteNetworkApplicationRequest
                 * @return DeleteNetworkApplicationOutcome
                 */
                DeleteNetworkApplicationOutcome DeleteNetworkApplication(const Model::DeleteNetworkApplicationRequest &request);
                void DeleteNetworkApplicationAsync(const Model::DeleteNetworkApplicationRequest& request, const DeleteNetworkApplicationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteNetworkApplicationOutcomeCallable DeleteNetworkApplicationCallable(const Model::DeleteNetworkApplicationRequest& request);

                /**
                 *该接口用于删除通知内容配置
                 * @param req DeleteNoticeContentRequest
                 * @return DeleteNoticeContentOutcome
                 */
                DeleteNoticeContentOutcome DeleteNoticeContent(const Model::DeleteNoticeContentRequest &request);
                void DeleteNoticeContentAsync(const Model::DeleteNoticeContentRequest& request, const DeleteNoticeContentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteNoticeContentOutcomeCallable DeleteNoticeContentCallable(const Model::DeleteNoticeContentRequest& request);

                /**
                 *本接口用于删除预聚合分析任务
                 * @param req DeleteRecordingRuleTaskRequest
                 * @return DeleteRecordingRuleTaskOutcome
                 */
                DeleteRecordingRuleTaskOutcome DeleteRecordingRuleTask(const Model::DeleteRecordingRuleTaskRequest &request);
                void DeleteRecordingRuleTaskAsync(const Model::DeleteRecordingRuleTaskRequest& request, const DeleteRecordingRuleTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteRecordingRuleTaskOutcomeCallable DeleteRecordingRuleTaskCallable(const Model::DeleteRecordingRuleTaskRequest& request);

                /**
                 *本接口用于删除yaml预聚合任务
                 * @param req DeleteRecordingRuleYamlTaskRequest
                 * @return DeleteRecordingRuleYamlTaskOutcome
                 */
                DeleteRecordingRuleYamlTaskOutcome DeleteRecordingRuleYamlTask(const Model::DeleteRecordingRuleYamlTaskRequest &request);
                void DeleteRecordingRuleYamlTaskAsync(const Model::DeleteRecordingRuleYamlTaskRequest& request, const DeleteRecordingRuleYamlTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteRecordingRuleYamlTaskOutcomeCallable DeleteRecordingRuleYamlTaskCallable(const Model::DeleteRecordingRuleYamlTaskRequest& request);

                /**
                 *删除RemoteWrite任务
                 * @param req DeleteRemoteWriteTaskRequest
                 * @return DeleteRemoteWriteTaskOutcome
                 */
                DeleteRemoteWriteTaskOutcome DeleteRemoteWriteTask(const Model::DeleteRemoteWriteTaskRequest &request);
                void DeleteRemoteWriteTaskAsync(const Model::DeleteRemoteWriteTaskRequest& request, const DeleteRemoteWriteTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteRemoteWriteTaskOutcomeCallable DeleteRemoteWriteTaskCallable(const Model::DeleteRemoteWriteTaskRequest& request);

                /**
                 *删除工作区。删除前需确认是否级联清理已接入的云产品（待产品确认）。
                 * @param req DeleteResourceGraphRequest
                 * @return DeleteResourceGraphOutcome
                 */
                DeleteResourceGraphOutcome DeleteResourceGraph(const Model::DeleteResourceGraphRequest &request);
                void DeleteResourceGraphAsync(const Model::DeleteResourceGraphRequest& request, const DeleteResourceGraphAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteResourceGraphOutcomeCallable DeleteResourceGraphCallable(const Model::DeleteResourceGraphRequest& request);

                /**
                 *删除产品接入任务
                 * @param req DeleteResourceGraphProductIngestTaskRequest
                 * @return DeleteResourceGraphProductIngestTaskOutcome
                 */
                DeleteResourceGraphProductIngestTaskOutcome DeleteResourceGraphProductIngestTask(const Model::DeleteResourceGraphProductIngestTaskRequest &request);
                void DeleteResourceGraphProductIngestTaskAsync(const Model::DeleteResourceGraphProductIngestTaskRequest& request, const DeleteResourceGraphProductIngestTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteResourceGraphProductIngestTaskOutcomeCallable DeleteResourceGraphProductIngestTaskCallable(const Model::DeleteResourceGraphProductIngestTaskRequest& request);

                /**
                 *本接口用于删除aws导入任务
                 * @param req DeleteS3RechargeRequest
                 * @return DeleteS3RechargeOutcome
                 */
                DeleteS3RechargeOutcome DeleteS3Recharge(const Model::DeleteS3RechargeRequest &request);
                void DeleteS3RechargeAsync(const Model::DeleteS3RechargeRequest& request, const DeleteS3RechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteS3RechargeOutcomeCallable DeleteS3RechargeCallable(const Model::DeleteS3RechargeRequest& request);

                /**
                 *本接口用于删除定时SQL分析任务
                 * @param req DeleteScheduledSqlRequest
                 * @return DeleteScheduledSqlOutcome
                 */
                DeleteScheduledSqlOutcome DeleteScheduledSql(const Model::DeleteScheduledSqlRequest &request);
                void DeleteScheduledSqlAsync(const Model::DeleteScheduledSqlRequest& request, const DeleteScheduledSqlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteScheduledSqlOutcomeCallable DeleteScheduledSqlCallable(const Model::DeleteScheduledSqlRequest& request);

                /**
                 *删除查询视图
                 * @param req DeleteSearchViewRequest
                 * @return DeleteSearchViewOutcome
                 */
                DeleteSearchViewOutcome DeleteSearchView(const Model::DeleteSearchViewRequest &request);
                void DeleteSearchViewAsync(const Model::DeleteSearchViewRequest& request, const DeleteSearchViewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteSearchViewOutcomeCallable DeleteSearchViewCallable(const Model::DeleteSearchViewRequest& request);

                /**
                 *删除投递COS任务
                 * @param req DeleteShipperRequest
                 * @return DeleteShipperOutcome
                 */
                DeleteShipperOutcome DeleteShipper(const Model::DeleteShipperRequest &request);
                void DeleteShipperAsync(const Model::DeleteShipperRequest& request, const DeleteShipperAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteShipperOutcomeCallable DeleteShipperCallable(const Model::DeleteShipperRequest& request);

                /**
                 *删除Splunk投递任务
                 * @param req DeleteSplunkDeliverRequest
                 * @return DeleteSplunkDeliverOutcome
                 */
                DeleteSplunkDeliverOutcome DeleteSplunkDeliver(const Model::DeleteSplunkDeliverRequest &request);
                void DeleteSplunkDeliverAsync(const Model::DeleteSplunkDeliverRequest& request, const DeleteSplunkDeliverAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteSplunkDeliverOutcomeCallable DeleteSplunkDeliverCallable(const Model::DeleteSplunkDeliverRequest& request);

                /**
                 *本接口用于删除日志或指标主题。
                 * @param req DeleteTopicRequest
                 * @return DeleteTopicOutcome
                 */
                DeleteTopicOutcome DeleteTopic(const Model::DeleteTopicRequest &request);
                void DeleteTopicAsync(const Model::DeleteTopicRequest& request, const DeleteTopicAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteTopicOutcomeCallable DeleteTopicCallable(const Model::DeleteTopicRequest& request);

                /**
                 *该接口用于删除告警渠道回调配置。
                 * @param req DeleteWebCallbackRequest
                 * @return DeleteWebCallbackOutcome
                 */
                DeleteWebCallbackOutcome DeleteWebCallback(const Model::DeleteWebCallbackRequest &request);
                void DeleteWebCallbackAsync(const Model::DeleteWebCallbackRequest& request, const DeleteWebCallbackAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteWebCallbackOutcomeCallable DeleteWebCallbackCallable(const Model::DeleteWebCallbackRequest& request);

                /**
                 *获取Agent应用列表
                 * @param req DescribeAgentApplicationsRequest
                 * @return DescribeAgentApplicationsOutcome
                 */
                DescribeAgentApplicationsOutcome DescribeAgentApplications(const Model::DescribeAgentApplicationsRequest &request);
                void DescribeAgentApplicationsAsync(const Model::DescribeAgentApplicationsRequest& request, const DescribeAgentApplicationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAgentApplicationsOutcomeCallable DescribeAgentApplicationsCallable(const Model::DescribeAgentApplicationsRequest& request);

                /**
                 *获取agent对应的采集配置
                 * @param req DescribeAgentConfigsRequest
                 * @return DescribeAgentConfigsOutcome
                 */
                DescribeAgentConfigsOutcome DescribeAgentConfigs(const Model::DescribeAgentConfigsRequest &request);
                void DescribeAgentConfigsAsync(const Model::DescribeAgentConfigsRequest& request, const DescribeAgentConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAgentConfigsOutcomeCallable DescribeAgentConfigsCallable(const Model::DescribeAgentConfigsRequest& request);

                /**
                 *该接口用于获取通知渠道组列表
                 * @param req DescribeAlarmNoticesRequest
                 * @return DescribeAlarmNoticesOutcome
                 */
                DescribeAlarmNoticesOutcome DescribeAlarmNotices(const Model::DescribeAlarmNoticesRequest &request);
                void DescribeAlarmNoticesAsync(const Model::DescribeAlarmNoticesRequest& request, const DescribeAlarmNoticesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAlarmNoticesOutcomeCallable DescribeAlarmNoticesCallable(const Model::DescribeAlarmNoticesRequest& request);

                /**
                 *获取告警屏蔽配置规则
                 * @param req DescribeAlarmShieldsRequest
                 * @return DescribeAlarmShieldsOutcome
                 */
                DescribeAlarmShieldsOutcome DescribeAlarmShields(const Model::DescribeAlarmShieldsRequest &request);
                void DescribeAlarmShieldsAsync(const Model::DescribeAlarmShieldsRequest& request, const DescribeAlarmShieldsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAlarmShieldsOutcomeCallable DescribeAlarmShieldsCallable(const Model::DescribeAlarmShieldsRequest& request);

                /**
                 *本接口用于获取告警策略列表。
                 * @param req DescribeAlarmsRequest
                 * @return DescribeAlarmsOutcome
                 */
                DescribeAlarmsOutcome DescribeAlarms(const Model::DescribeAlarmsRequest &request);
                void DescribeAlarmsAsync(const Model::DescribeAlarmsRequest& request, const DescribeAlarmsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAlarmsOutcomeCallable DescribeAlarmsCallable(const Model::DescribeAlarmsRequest& request);

                /**
                 *获取告警历史，例如今天未恢复的告警
                 * @param req DescribeAlertRecordHistoryRequest
                 * @return DescribeAlertRecordHistoryOutcome
                 */
                DescribeAlertRecordHistoryOutcome DescribeAlertRecordHistory(const Model::DescribeAlertRecordHistoryRequest &request);
                void DescribeAlertRecordHistoryAsync(const Model::DescribeAlertRecordHistoryRequest& request, const DescribeAlertRecordHistoryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAlertRecordHistoryOutcomeCallable DescribeAlertRecordHistoryCallable(const Model::DescribeAlertRecordHistoryRequest& request);

                /**
                 *本接口用于查询API Key信息
                 * @param req DescribeApiKeyRequest
                 * @return DescribeApiKeyOutcome
                 */
                DescribeApiKeyOutcome DescribeApiKey(const Model::DescribeApiKeyRequest &request);
                void DescribeApiKeyAsync(const Model::DescribeApiKeyRequest& request, const DescribeApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeApiKeyOutcomeCallable DescribeApiKeyCallable(const Model::DescribeApiKeyRequest& request);

                /**
                 *本接口用于查询API Key信息列表
                 * @param req DescribeApiKeysRequest
                 * @return DescribeApiKeysOutcome
                 */
                DescribeApiKeysOutcome DescribeApiKeys(const Model::DescribeApiKeysRequest &request);
                void DescribeApiKeysAsync(const Model::DescribeApiKeysRequest& request, const DescribeApiKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeApiKeysOutcomeCallable DescribeApiKeysCallable(const Model::DescribeApiKeysRequest& request);

                /**
                 *获取CLS投递任务列表
                 * @param req DescribeCLSDeliverTasksRequest
                 * @return DescribeCLSDeliverTasksOutcome
                 */
                DescribeCLSDeliverTasksOutcome DescribeCLSDeliverTasks(const Model::DescribeCLSDeliverTasksRequest &request);
                void DescribeCLSDeliverTasksAsync(const Model::DescribeCLSDeliverTasksRequest& request, const DescribeCLSDeliverTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCLSDeliverTasksOutcomeCallable DescribeCLSDeliverTasksCallable(const Model::DescribeCLSDeliverTasksRequest& request);

                /**
                 *云产品接入使用相关接口
                 * @param req DescribeCloudProductLogTasksRequest
                 * @return DescribeCloudProductLogTasksOutcome
                 */
                DescribeCloudProductLogTasksOutcome DescribeCloudProductLogTasks(const Model::DescribeCloudProductLogTasksRequest &request);
                void DescribeCloudProductLogTasksAsync(const Model::DescribeCloudProductLogTasksRequest& request, const DescribeCloudProductLogTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudProductLogTasksOutcomeCallable DescribeCloudProductLogTasksCallable(const Model::DescribeCloudProductLogTasksRequest& request);

                /**
                 *获取指标订阅配置
                 * @param req DescribeClusterBaseMetricConfigsRequest
                 * @return DescribeClusterBaseMetricConfigsOutcome
                 */
                DescribeClusterBaseMetricConfigsOutcome DescribeClusterBaseMetricConfigs(const Model::DescribeClusterBaseMetricConfigsRequest &request);
                void DescribeClusterBaseMetricConfigsAsync(const Model::DescribeClusterBaseMetricConfigsRequest& request, const DescribeClusterBaseMetricConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeClusterBaseMetricConfigsOutcomeCallable DescribeClusterBaseMetricConfigsCallable(const Model::DescribeClusterBaseMetricConfigsRequest& request);

                /**
                 *获取指标订阅配置
                 * @param req DescribeClusterMetricConfigsRequest
                 * @return DescribeClusterMetricConfigsOutcome
                 */
                DescribeClusterMetricConfigsOutcome DescribeClusterMetricConfigs(const Model::DescribeClusterMetricConfigsRequest &request);
                void DescribeClusterMetricConfigsAsync(const Model::DescribeClusterMetricConfigsRequest& request, const DescribeClusterMetricConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeClusterMetricConfigsOutcomeCallable DescribeClusterMetricConfigsCallable(const Model::DescribeClusterMetricConfigsRequest& request);

                /**
                 *本接口用于获取特殊采集配置，特殊采集配置应用于自建K8S环境的采集Agent
                 * @param req DescribeConfigExtrasRequest
                 * @return DescribeConfigExtrasOutcome
                 */
                DescribeConfigExtrasOutcome DescribeConfigExtras(const Model::DescribeConfigExtrasRequest &request);
                void DescribeConfigExtrasAsync(const Model::DescribeConfigExtrasRequest& request, const DescribeConfigExtrasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeConfigExtrasOutcomeCallable DescribeConfigExtrasCallable(const Model::DescribeConfigExtrasRequest& request);

                /**
                 *获取采集规则配置所绑定的机器组
                 * @param req DescribeConfigMachineGroupsRequest
                 * @return DescribeConfigMachineGroupsOutcome
                 */
                DescribeConfigMachineGroupsOutcome DescribeConfigMachineGroups(const Model::DescribeConfigMachineGroupsRequest &request);
                void DescribeConfigMachineGroupsAsync(const Model::DescribeConfigMachineGroupsRequest& request, const DescribeConfigMachineGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeConfigMachineGroupsOutcomeCallable DescribeConfigMachineGroupsCallable(const Model::DescribeConfigMachineGroupsRequest& request);

                /**
                 *获取采集规则配置
                 * @param req DescribeConfigsRequest
                 * @return DescribeConfigsOutcome
                 */
                DescribeConfigsOutcome DescribeConfigs(const Model::DescribeConfigsRequest &request);
                void DescribeConfigsAsync(const Model::DescribeConfigsRequest& request, const DescribeConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeConfigsOutcomeCallable DescribeConfigsCallable(const Model::DescribeConfigsRequest& request);

                /**
                 *批量查询控制台分享列表
                 * @param req DescribeConsoleSharingListRequest
                 * @return DescribeConsoleSharingListOutcome
                 */
                DescribeConsoleSharingListOutcome DescribeConsoleSharingList(const Model::DescribeConsoleSharingListRequest &request);
                void DescribeConsoleSharingListAsync(const Model::DescribeConsoleSharingListRequest& request, const DescribeConsoleSharingListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeConsoleSharingListOutcomeCallable DescribeConsoleSharingListCallable(const Model::DescribeConsoleSharingListRequest& request);

                /**
                 *查询DataSight控制台实例列表
                 * @param req DescribeConsolesRequest
                 * @return DescribeConsolesOutcome
                 */
                DescribeConsolesOutcome DescribeConsoles(const Model::DescribeConsolesRequest &request);
                void DescribeConsolesAsync(const Model::DescribeConsolesRequest& request, const DescribeConsolesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeConsolesOutcomeCallable DescribeConsolesCallable(const Model::DescribeConsolesRequest& request);

                /**
                 *本接口用于获取投递配置
                 * @param req DescribeConsumerRequest
                 * @return DescribeConsumerOutcome
                 */
                DescribeConsumerOutcome DescribeConsumer(const Model::DescribeConsumerRequest &request);
                void DescribeConsumerAsync(const Model::DescribeConsumerRequest& request, const DescribeConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeConsumerOutcomeCallable DescribeConsumerCallable(const Model::DescribeConsumerRequest& request);

                /**
                 *获取消费组列表
                 * @param req DescribeConsumerGroupsRequest
                 * @return DescribeConsumerGroupsOutcome
                 */
                DescribeConsumerGroupsOutcome DescribeConsumerGroups(const Model::DescribeConsumerGroupsRequest &request);
                void DescribeConsumerGroupsAsync(const Model::DescribeConsumerGroupsRequest& request, const DescribeConsumerGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeConsumerGroupsOutcomeCallable DescribeConsumerGroupsCallable(const Model::DescribeConsumerGroupsRequest& request);

                /**
                 *获取消费组点位信息
                 * @param req DescribeConsumerOffsetsRequest
                 * @return DescribeConsumerOffsetsOutcome
                 */
                DescribeConsumerOffsetsOutcome DescribeConsumerOffsets(const Model::DescribeConsumerOffsetsRequest &request);
                void DescribeConsumerOffsetsAsync(const Model::DescribeConsumerOffsetsRequest& request, const DescribeConsumerOffsetsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeConsumerOffsetsOutcomeCallable DescribeConsumerOffsetsCallable(const Model::DescribeConsumerOffsetsRequest& request);

                /**
                 *本接口用于kafka投递数据预览
                 * @param req DescribeConsumerPreviewRequest
                 * @return DescribeConsumerPreviewOutcome
                 */
                DescribeConsumerPreviewOutcome DescribeConsumerPreview(const Model::DescribeConsumerPreviewRequest &request);
                void DescribeConsumerPreviewAsync(const Model::DescribeConsumerPreviewRequest& request, const DescribeConsumerPreviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeConsumerPreviewOutcomeCallable DescribeConsumerPreviewCallable(const Model::DescribeConsumerPreviewRequest& request);

                /**
                 *获取投递规则信息列表
                 * @param req DescribeConsumersRequest
                 * @return DescribeConsumersOutcome
                 */
                DescribeConsumersOutcome DescribeConsumers(const Model::DescribeConsumersRequest &request);
                void DescribeConsumersAsync(const Model::DescribeConsumersRequest& request, const DescribeConsumersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeConsumersOutcomeCallable DescribeConsumersCallable(const Model::DescribeConsumersRequest& request);

                /**
                 *本接口用于获取cos导入配置
                 * @param req DescribeCosRechargesRequest
                 * @return DescribeCosRechargesOutcome
                 */
                DescribeCosRechargesOutcome DescribeCosRecharges(const Model::DescribeCosRechargesRequest &request);
                void DescribeCosRechargesAsync(const Model::DescribeCosRechargesRequest& request, const DescribeCosRechargesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCosRechargesOutcomeCallable DescribeCosRechargesCallable(const Model::DescribeCosRechargesRequest& request);

                /**
                 *本接口用于获取仪表盘订阅列表，支持分页
                 * @param req DescribeDashboardSubscribesRequest
                 * @return DescribeDashboardSubscribesOutcome
                 */
                DescribeDashboardSubscribesOutcome DescribeDashboardSubscribes(const Model::DescribeDashboardSubscribesRequest &request);
                void DescribeDashboardSubscribesAsync(const Model::DescribeDashboardSubscribesRequest& request, const DescribeDashboardSubscribesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDashboardSubscribesOutcomeCallable DescribeDashboardSubscribesCallable(const Model::DescribeDashboardSubscribesRequest& request);

                /**
                 *本接口用于获取仪表盘
                 * @param req DescribeDashboardsRequest
                 * @return DescribeDashboardsOutcome
                 */
                DescribeDashboardsOutcome DescribeDashboards(const Model::DescribeDashboardsRequest &request);
                void DescribeDashboardsAsync(const Model::DescribeDashboardsRequest& request, const DescribeDashboardsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDashboardsOutcomeCallable DescribeDashboardsCallable(const Model::DescribeDashboardsRequest& request);

                /**
                 *本接口用于获取数据加工任务列表基本信息
                 * @param req DescribeDataTransformInfoRequest
                 * @return DescribeDataTransformInfoOutcome
                 */
                DescribeDataTransformInfoOutcome DescribeDataTransformInfo(const Model::DescribeDataTransformInfoRequest &request);
                void DescribeDataTransformInfoAsync(const Model::DescribeDataTransformInfoRequest& request, const DescribeDataTransformInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDataTransformInfoOutcomeCallable DescribeDataTransformInfoCallable(const Model::DescribeDataTransformInfoRequest& request);

                /**
                 *获取告警渠道回调配置列表。
                 * @param req DescribeDlcDeliversRequest
                 * @return DescribeDlcDeliversOutcome
                 */
                DescribeDlcDeliversOutcome DescribeDlcDelivers(const Model::DescribeDlcDeliversRequest &request);
                void DescribeDlcDeliversAsync(const Model::DescribeDlcDeliversRequest& request, const DescribeDlcDeliversAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDlcDeliversOutcomeCallable DescribeDlcDeliversCallable(const Model::DescribeDlcDeliversRequest& request);

                /**
                 *es导入预览
                 * @param req DescribeEsRechargePreviewRequest
                 * @return DescribeEsRechargePreviewOutcome
                 */
                DescribeEsRechargePreviewOutcome DescribeEsRechargePreview(const Model::DescribeEsRechargePreviewRequest &request);
                void DescribeEsRechargePreviewAsync(const Model::DescribeEsRechargePreviewRequest& request, const DescribeEsRechargePreviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEsRechargePreviewOutcomeCallable DescribeEsRechargePreviewCallable(const Model::DescribeEsRechargePreviewRequest& request);

                /**
                 *获取es导入配置
                 * @param req DescribeEsRechargesRequest
                 * @return DescribeEsRechargesOutcome
                 */
                DescribeEsRechargesOutcome DescribeEsRecharges(const Model::DescribeEsRechargesRequest &request);
                void DescribeEsRechargesAsync(const Model::DescribeEsRechargesRequest& request, const DescribeEsRechargesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEsRechargesOutcomeCallable DescribeEsRechargesCallable(const Model::DescribeEsRechargesRequest& request);

                /**
                 *本接口用于获取日志下载任务列表
                 * @param req DescribeExportsRequest
                 * @return DescribeExportsOutcome
                 */
                DescribeExportsOutcome DescribeExports(const Model::DescribeExportsRequest &request);
                void DescribeExportsAsync(const Model::DescribeExportsRequest& request, const DescribeExportsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeExportsOutcomeCallable DescribeExportsCallable(const Model::DescribeExportsRequest& request);

                /**
                 *获取指标订阅配置
                 * @param req DescribeHostMetricConfigsRequest
                 * @return DescribeHostMetricConfigsOutcome
                 */
                DescribeHostMetricConfigsOutcome DescribeHostMetricConfigs(const Model::DescribeHostMetricConfigsRequest &request);
                void DescribeHostMetricConfigsAsync(const Model::DescribeHostMetricConfigsRequest& request, const DescribeHostMetricConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeHostMetricConfigsOutcomeCallable DescribeHostMetricConfigsCallable(const Model::DescribeHostMetricConfigsRequest& request);

                /**
                 *本接口用于获取索引配置信息
                 * @param req DescribeIndexRequest
                 * @return DescribeIndexOutcome
                 */
                DescribeIndexOutcome DescribeIndex(const Model::DescribeIndexRequest &request);
                void DescribeIndexAsync(const Model::DescribeIndexRequest& request, const DescribeIndexAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeIndexOutcomeCallable DescribeIndexCallable(const Model::DescribeIndexRequest& request);

                /**
                 *获取Kafka协议消费信息
                 * @param req DescribeKafkaConsumerRequest
                 * @return DescribeKafkaConsumerOutcome
                 */
                DescribeKafkaConsumerOutcome DescribeKafkaConsumer(const Model::DescribeKafkaConsumerRequest &request);
                void DescribeKafkaConsumerAsync(const Model::DescribeKafkaConsumerRequest& request, const DescribeKafkaConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeKafkaConsumerOutcomeCallable DescribeKafkaConsumerCallable(const Model::DescribeKafkaConsumerRequest& request);

                /**
                 *获取Kafka协议消费组详情
                 * @param req DescribeKafkaConsumerGroupDetailRequest
                 * @return DescribeKafkaConsumerGroupDetailOutcome
                 */
                DescribeKafkaConsumerGroupDetailOutcome DescribeKafkaConsumerGroupDetail(const Model::DescribeKafkaConsumerGroupDetailRequest &request);
                void DescribeKafkaConsumerGroupDetailAsync(const Model::DescribeKafkaConsumerGroupDetailRequest& request, const DescribeKafkaConsumerGroupDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeKafkaConsumerGroupDetailOutcomeCallable DescribeKafkaConsumerGroupDetailCallable(const Model::DescribeKafkaConsumerGroupDetailRequest& request);

                /**
                 *获取Kafka协议消费组信息列表
                 * @param req DescribeKafkaConsumerGroupListRequest
                 * @return DescribeKafkaConsumerGroupListOutcome
                 */
                DescribeKafkaConsumerGroupListOutcome DescribeKafkaConsumerGroupList(const Model::DescribeKafkaConsumerGroupListRequest &request);
                void DescribeKafkaConsumerGroupListAsync(const Model::DescribeKafkaConsumerGroupListRequest& request, const DescribeKafkaConsumerGroupListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeKafkaConsumerGroupListOutcomeCallable DescribeKafkaConsumerGroupListCallable(const Model::DescribeKafkaConsumerGroupListRequest& request);

                /**
                 *kafka协议消费预览接口
                 * @param req DescribeKafkaConsumerPreviewRequest
                 * @return DescribeKafkaConsumerPreviewOutcome
                 */
                DescribeKafkaConsumerPreviewOutcome DescribeKafkaConsumerPreview(const Model::DescribeKafkaConsumerPreviewRequest &request);
                void DescribeKafkaConsumerPreviewAsync(const Model::DescribeKafkaConsumerPreviewRequest& request, const DescribeKafkaConsumerPreviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeKafkaConsumerPreviewOutcomeCallable DescribeKafkaConsumerPreviewCallable(const Model::DescribeKafkaConsumerPreviewRequest& request);

                /**
                 *本接口用于获取kafka协议消费主题信息列表
                 * @param req DescribeKafkaConsumerTopicsRequest
                 * @return DescribeKafkaConsumerTopicsOutcome
                 */
                DescribeKafkaConsumerTopicsOutcome DescribeKafkaConsumerTopics(const Model::DescribeKafkaConsumerTopicsRequest &request);
                void DescribeKafkaConsumerTopicsAsync(const Model::DescribeKafkaConsumerTopicsRequest& request, const DescribeKafkaConsumerTopicsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeKafkaConsumerTopicsOutcomeCallable DescribeKafkaConsumerTopicsCallable(const Model::DescribeKafkaConsumerTopicsRequest& request);

                /**
                 *本接口用于获取Kafka数据订阅任务
                 * @param req DescribeKafkaRechargesRequest
                 * @return DescribeKafkaRechargesOutcome
                 */
                DescribeKafkaRechargesOutcome DescribeKafkaRecharges(const Model::DescribeKafkaRechargesRequest &request);
                void DescribeKafkaRechargesAsync(const Model::DescribeKafkaRechargesRequest& request, const DescribeKafkaRechargesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeKafkaRechargesOutcomeCallable DescribeKafkaRechargesCallable(const Model::DescribeKafkaRechargesRequest& request);

                /**
                 *本接口用于搜索日志上下文附近的内容，部分日志采集方式不支持本接口，详情参考[上下文检索](https://cloud.tencent.com/document/product/614/53248)。
**注意事项**：
1. API返回数据包最大49MB，返回数据量大时，建议启用 gzip 压缩（HTTP Request Header Accept-Encoding:gzip）。
2. 本接口存在频率限制，不适合批量读取海量日志，如需下载或实时读取日志，建议使用[日志下载](https://cloud.tencent.com/document/product/614/52901)或[投递与消费](https://cloud.tencent.com/document/product/614/37908)功能。
                 * @param req DescribeLogContextRequest
                 * @return DescribeLogContextOutcome
                 */
                DescribeLogContextOutcome DescribeLogContext(const Model::DescribeLogContextRequest &request);
                void DescribeLogContextAsync(const Model::DescribeLogContextRequest& request, const DescribeLogContextAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeLogContextOutcomeCallable DescribeLogContextCallable(const Model::DescribeLogContextRequest& request);

                /**
                 *本接口用于构建日志数量直方图
                 * @param req DescribeLogHistogramRequest
                 * @return DescribeLogHistogramOutcome
                 */
                DescribeLogHistogramOutcome DescribeLogHistogram(const Model::DescribeLogHistogramRequest &request);
                void DescribeLogHistogramAsync(const Model::DescribeLogHistogramRequest& request, const DescribeLogHistogramAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeLogHistogramOutcomeCallable DescribeLogHistogramCallable(const Model::DescribeLogHistogramRequest& request);

                /**
                 *本接口用于获取日志集信息列表。
                 * @param req DescribeLogsetsRequest
                 * @return DescribeLogsetsOutcome
                 */
                DescribeLogsetsOutcome DescribeLogsets(const Model::DescribeLogsetsRequest &request);
                void DescribeLogsetsAsync(const Model::DescribeLogsetsRequest& request, const DescribeLogsetsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeLogsetsOutcomeCallable DescribeLogsetsCallable(const Model::DescribeLogsetsRequest& request);

                /**
                 *获取机器组绑定的采集规则配置
                 * @param req DescribeMachineGroupConfigsRequest
                 * @return DescribeMachineGroupConfigsOutcome
                 */
                DescribeMachineGroupConfigsOutcome DescribeMachineGroupConfigs(const Model::DescribeMachineGroupConfigsRequest &request);
                void DescribeMachineGroupConfigsAsync(const Model::DescribeMachineGroupConfigsRequest& request, const DescribeMachineGroupConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMachineGroupConfigsOutcomeCallable DescribeMachineGroupConfigsCallable(const Model::DescribeMachineGroupConfigsRequest& request);

                /**
                 *获取机器组信息列表
                 * @param req DescribeMachineGroupsRequest
                 * @return DescribeMachineGroupsOutcome
                 */
                DescribeMachineGroupsOutcome DescribeMachineGroups(const Model::DescribeMachineGroupsRequest &request);
                void DescribeMachineGroupsAsync(const Model::DescribeMachineGroupsRequest& request, const DescribeMachineGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMachineGroupsOutcomeCallable DescribeMachineGroupsCallable(const Model::DescribeMachineGroupsRequest& request);

                /**
                 *获取指定机器组下的机器状态
                 * @param req DescribeMachinesRequest
                 * @return DescribeMachinesOutcome
                 */
                DescribeMachinesOutcome DescribeMachines(const Model::DescribeMachinesRequest &request);
                void DescribeMachinesAsync(const Model::DescribeMachinesRequest& request, const DescribeMachinesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMachinesOutcomeCallable DescribeMachinesCallable(const Model::DescribeMachinesRequest& request);

                /**
                 *获取指标订阅配置
                 * @param req DescribeMetricCorrectDimensionRequest
                 * @return DescribeMetricCorrectDimensionOutcome
                 */
                DescribeMetricCorrectDimensionOutcome DescribeMetricCorrectDimension(const Model::DescribeMetricCorrectDimensionRequest &request);
                void DescribeMetricCorrectDimensionAsync(const Model::DescribeMetricCorrectDimensionRequest& request, const DescribeMetricCorrectDimensionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMetricCorrectDimensionOutcomeCallable DescribeMetricCorrectDimensionCallable(const Model::DescribeMetricCorrectDimensionRequest& request);

                /**
                 *创建指标订阅配置
                 * @param req DescribeMetricSubscribePreviewRequest
                 * @return DescribeMetricSubscribePreviewOutcome
                 */
                DescribeMetricSubscribePreviewOutcome DescribeMetricSubscribePreview(const Model::DescribeMetricSubscribePreviewRequest &request);
                void DescribeMetricSubscribePreviewAsync(const Model::DescribeMetricSubscribePreviewRequest& request, const DescribeMetricSubscribePreviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMetricSubscribePreviewOutcomeCallable DescribeMetricSubscribePreviewCallable(const Model::DescribeMetricSubscribePreviewRequest& request);

                /**
                 *获取指标订阅配置
                 * @param req DescribeMetricSubscribesRequest
                 * @return DescribeMetricSubscribesOutcome
                 */
                DescribeMetricSubscribesOutcome DescribeMetricSubscribes(const Model::DescribeMetricSubscribesRequest &request);
                void DescribeMetricSubscribesAsync(const Model::DescribeMetricSubscribesRequest& request, const DescribeMetricSubscribesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMetricSubscribesOutcomeCallable DescribeMetricSubscribesCallable(const Model::DescribeMetricSubscribesRequest& request);

                /**
                 *获取网络应用详情
                 * @param req DescribeNetworkApplicationDetailRequest
                 * @return DescribeNetworkApplicationDetailOutcome
                 */
                DescribeNetworkApplicationDetailOutcome DescribeNetworkApplicationDetail(const Model::DescribeNetworkApplicationDetailRequest &request);
                void DescribeNetworkApplicationDetailAsync(const Model::DescribeNetworkApplicationDetailRequest& request, const DescribeNetworkApplicationDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNetworkApplicationDetailOutcomeCallable DescribeNetworkApplicationDetailCallable(const Model::DescribeNetworkApplicationDetailRequest& request);

                /**
                 *获取网络应用列表
                 * @param req DescribeNetworkApplicationsRequest
                 * @return DescribeNetworkApplicationsOutcome
                 */
                DescribeNetworkApplicationsOutcome DescribeNetworkApplications(const Model::DescribeNetworkApplicationsRequest &request);
                void DescribeNetworkApplicationsAsync(const Model::DescribeNetworkApplicationsRequest& request, const DescribeNetworkApplicationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNetworkApplicationsOutcomeCallable DescribeNetworkApplicationsCallable(const Model::DescribeNetworkApplicationsRequest& request);

                /**
                 *获取通知内容列表
                 * @param req DescribeNoticeContentsRequest
                 * @return DescribeNoticeContentsOutcome
                 */
                DescribeNoticeContentsOutcome DescribeNoticeContents(const Model::DescribeNoticeContentsRequest &request);
                void DescribeNoticeContentsAsync(const Model::DescribeNoticeContentsRequest& request, const DescribeNoticeContentsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNoticeContentsOutcomeCallable DescribeNoticeContentsCallable(const Model::DescribeNoticeContentsRequest& request);

                /**
                 *该接口已废弃，如需获取分区数量，请使用DescribeTopics接口。
                 * @param req DescribePartitionsRequest
                 * @return DescribePartitionsOutcome
                 */
                DescribePartitionsOutcome DescribePartitions(const Model::DescribePartitionsRequest &request);
                void DescribePartitionsAsync(const Model::DescribePartitionsRequest& request, const DescribePartitionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePartitionsOutcomeCallable DescribePartitionsCallable(const Model::DescribePartitionsRequest& request);

                /**
                 *获取重建索引任务列表
                 * @param req DescribeRebuildIndexTasksRequest
                 * @return DescribeRebuildIndexTasksOutcome
                 */
                DescribeRebuildIndexTasksOutcome DescribeRebuildIndexTasks(const Model::DescribeRebuildIndexTasksRequest &request);
                void DescribeRebuildIndexTasksAsync(const Model::DescribeRebuildIndexTasksRequest& request, const DescribeRebuildIndexTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRebuildIndexTasksOutcomeCallable DescribeRebuildIndexTasksCallable(const Model::DescribeRebuildIndexTasksRequest& request);

                /**
                 *本接口用于获取预聚合任务列表
                 * @param req DescribeRecordingRuleTaskRequest
                 * @return DescribeRecordingRuleTaskOutcome
                 */
                DescribeRecordingRuleTaskOutcome DescribeRecordingRuleTask(const Model::DescribeRecordingRuleTaskRequest &request);
                void DescribeRecordingRuleTaskAsync(const Model::DescribeRecordingRuleTaskRequest& request, const DescribeRecordingRuleTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRecordingRuleTaskOutcomeCallable DescribeRecordingRuleTaskCallable(const Model::DescribeRecordingRuleTaskRequest& request);

                /**
                 *本接口用于获取yaml预聚合任务列表
                 * @param req DescribeRecordingRuleYamlTaskRequest
                 * @return DescribeRecordingRuleYamlTaskOutcome
                 */
                DescribeRecordingRuleYamlTaskOutcome DescribeRecordingRuleYamlTask(const Model::DescribeRecordingRuleYamlTaskRequest &request);
                void DescribeRecordingRuleYamlTaskAsync(const Model::DescribeRecordingRuleYamlTaskRequest& request, const DescribeRecordingRuleYamlTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRecordingRuleYamlTaskOutcomeCallable DescribeRecordingRuleYamlTaskCallable(const Model::DescribeRecordingRuleYamlTaskRequest& request);

                /**
                 *本接口获取RemoteWrite投递任务列表
                 * @param req DescribeRemoteWriteTasksRequest
                 * @return DescribeRemoteWriteTasksOutcome
                 */
                DescribeRemoteWriteTasksOutcome DescribeRemoteWriteTasks(const Model::DescribeRemoteWriteTasksRequest &request);
                void DescribeRemoteWriteTasksAsync(const Model::DescribeRemoteWriteTasksRequest& request, const DescribeRemoteWriteTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRemoteWriteTasksOutcomeCallable DescribeRemoteWriteTasksCallable(const Model::DescribeRemoteWriteTasksRequest& request);

                /**
                 *查询单个云产品接入的详情，包含基本信息、实例选择、eBPF 采集规则和关联的日志主题。
                 * @param req DescribeResourceGraphDetailRequest
                 * @return DescribeResourceGraphDetailOutcome
                 */
                DescribeResourceGraphDetailOutcome DescribeResourceGraphDetail(const Model::DescribeResourceGraphDetailRequest &request);
                void DescribeResourceGraphDetailAsync(const Model::DescribeResourceGraphDetailRequest& request, const DescribeResourceGraphDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeResourceGraphDetailOutcomeCallable DescribeResourceGraphDetailCallable(const Model::DescribeResourceGraphDetailRequest& request);

                /**
                 *分页查询资源图谱实体列表。Filters 支持  Product / EntityClassName / Keyword 过滤；TagFilter 由于结构特殊（key 单选 + values 多选）独立成字段。
                 * @param req DescribeResourceGraphEntitiesRequest
                 * @return DescribeResourceGraphEntitiesOutcome
                 */
                DescribeResourceGraphEntitiesOutcome DescribeResourceGraphEntities(const Model::DescribeResourceGraphEntitiesRequest &request);
                void DescribeResourceGraphEntitiesAsync(const Model::DescribeResourceGraphEntitiesRequest& request, const DescribeResourceGraphEntitiesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeResourceGraphEntitiesOutcomeCallable DescribeResourceGraphEntitiesCallable(const Model::DescribeResourceGraphEntitiesRequest& request);

                /**
                 *以指定实体为中心，按 Direction（上/下游/全部）+ Hop（跳数）查询依赖拓扑，同时返回拓扑图（节点+边）、4 张卡片汇总、列表区数据、产品 tag 汇总。
                 * @param req DescribeResourceGraphEntityDependencyRequest
                 * @return DescribeResourceGraphEntityDependencyOutcome
                 */
                DescribeResourceGraphEntityDependencyOutcome DescribeResourceGraphEntityDependency(const Model::DescribeResourceGraphEntityDependencyRequest &request);
                void DescribeResourceGraphEntityDependencyAsync(const Model::DescribeResourceGraphEntityDependencyRequest& request, const DescribeResourceGraphEntityDependencyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeResourceGraphEntityDependencyOutcomeCallable DescribeResourceGraphEntityDependencyCallable(const Model::DescribeResourceGraphEntityDependencyRequest& request);

                /**
                 *查询单个实体的完整详情，包含基本信息、动态属性、标签、关联主题。
                 * @param req DescribeResourceGraphEntityDetailRequest
                 * @return DescribeResourceGraphEntityDetailOutcome
                 */
                DescribeResourceGraphEntityDetailOutcome DescribeResourceGraphEntityDetail(const Model::DescribeResourceGraphEntityDetailRequest &request);
                void DescribeResourceGraphEntityDetailAsync(const Model::DescribeResourceGraphEntityDetailRequest& request, const DescribeResourceGraphEntityDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeResourceGraphEntityDetailOutcomeCallable DescribeResourceGraphEntityDetailCallable(const Model::DescribeResourceGraphEntityDetailRequest& request);

                /**
                 *查询资源图谱失败详情
                 * @param req DescribeResourceGraphFailureDetailRequest
                 * @return DescribeResourceGraphFailureDetailOutcome
                 */
                DescribeResourceGraphFailureDetailOutcome DescribeResourceGraphFailureDetail(const Model::DescribeResourceGraphFailureDetailRequest &request);
                void DescribeResourceGraphFailureDetailAsync(const Model::DescribeResourceGraphFailureDetailRequest& request, const DescribeResourceGraphFailureDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeResourceGraphFailureDetailOutcomeCallable DescribeResourceGraphFailureDetailCallable(const Model::DescribeResourceGraphFailureDetailRequest& request);

                /**
                 *查询资源图谱失败详情
                 * @param req DescribeResourceGraphIngestTaskFailureDetailRequest
                 * @return DescribeResourceGraphIngestTaskFailureDetailOutcome
                 */
                DescribeResourceGraphIngestTaskFailureDetailOutcome DescribeResourceGraphIngestTaskFailureDetail(const Model::DescribeResourceGraphIngestTaskFailureDetailRequest &request);
                void DescribeResourceGraphIngestTaskFailureDetailAsync(const Model::DescribeResourceGraphIngestTaskFailureDetailRequest& request, const DescribeResourceGraphIngestTaskFailureDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeResourceGraphIngestTaskFailureDetailOutcomeCallable DescribeResourceGraphIngestTaskFailureDetailCallable(const Model::DescribeResourceGraphIngestTaskFailureDetailRequest& request);

                /**
                 *查询单个云产品接入的详情，包含基本信息、实例选择、eBPF 采集规则和关联的日志主题。
                 * @param req DescribeResourceGraphProductIngestTaskDetailRequest
                 * @return DescribeResourceGraphProductIngestTaskDetailOutcome
                 */
                DescribeResourceGraphProductIngestTaskDetailOutcome DescribeResourceGraphProductIngestTaskDetail(const Model::DescribeResourceGraphProductIngestTaskDetailRequest &request);
                void DescribeResourceGraphProductIngestTaskDetailAsync(const Model::DescribeResourceGraphProductIngestTaskDetailRequest& request, const DescribeResourceGraphProductIngestTaskDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeResourceGraphProductIngestTaskDetailOutcomeCallable DescribeResourceGraphProductIngestTaskDetailCallable(const Model::DescribeResourceGraphProductIngestTaskDetailRequest& request);

                /**
                 *分页查询云产品接入列表，返回顶部 4 张卡片汇总 + 列表行。支持按 Status / CollectMethod / Product / Name 过滤。
                 * @param req DescribeResourceGraphProductIngestTaskListRequest
                 * @return DescribeResourceGraphProductIngestTaskListOutcome
                 */
                DescribeResourceGraphProductIngestTaskListOutcome DescribeResourceGraphProductIngestTaskList(const Model::DescribeResourceGraphProductIngestTaskListRequest &request);
                void DescribeResourceGraphProductIngestTaskListAsync(const Model::DescribeResourceGraphProductIngestTaskListRequest& request, const DescribeResourceGraphProductIngestTaskListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeResourceGraphProductIngestTaskListOutcomeCallable DescribeResourceGraphProductIngestTaskListCallable(const Model::DescribeResourceGraphProductIngestTaskListRequest& request);

                /**
                 *资源图谱tke集群接入状态
                 * @param req DescribeResourceGraphTkeClusterStatusRequest
                 * @return DescribeResourceGraphTkeClusterStatusOutcome
                 */
                DescribeResourceGraphTkeClusterStatusOutcome DescribeResourceGraphTkeClusterStatus(const Model::DescribeResourceGraphTkeClusterStatusRequest &request);
                void DescribeResourceGraphTkeClusterStatusAsync(const Model::DescribeResourceGraphTkeClusterStatusRequest& request, const DescribeResourceGraphTkeClusterStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeResourceGraphTkeClusterStatusOutcomeCallable DescribeResourceGraphTkeClusterStatusCallable(const Model::DescribeResourceGraphTkeClusterStatusRequest& request);

                /**
                 *分页查询工作区列表，支持按 WorkAreaId / Name / Region 过滤。
                 * @param req DescribeResourceGraphsRequest
                 * @return DescribeResourceGraphsOutcome
                 */
                DescribeResourceGraphsOutcome DescribeResourceGraphs(const Model::DescribeResourceGraphsRequest &request);
                void DescribeResourceGraphsAsync(const Model::DescribeResourceGraphsRequest& request, const DescribeResourceGraphsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeResourceGraphsOutcomeCallable DescribeResourceGraphsCallable(const Model::DescribeResourceGraphsRequest& request);

                /**
                 *本接口用于获取cos导入配置
                 * @param req DescribeS3RechargesRequest
                 * @return DescribeS3RechargesOutcome
                 */
                DescribeS3RechargesOutcome DescribeS3Recharges(const Model::DescribeS3RechargesRequest &request);
                void DescribeS3RechargesAsync(const Model::DescribeS3RechargesRequest& request, const DescribeS3RechargesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeS3RechargesOutcomeCallable DescribeS3RechargesCallable(const Model::DescribeS3RechargesRequest& request);

                /**
                 *本接口用于获取定时SQL分析任务列表
                 * @param req DescribeScheduledSqlInfoRequest
                 * @return DescribeScheduledSqlInfoOutcome
                 */
                DescribeScheduledSqlInfoOutcome DescribeScheduledSqlInfo(const Model::DescribeScheduledSqlInfoRequest &request);
                void DescribeScheduledSqlInfoAsync(const Model::DescribeScheduledSqlInfoRequest& request, const DescribeScheduledSqlInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeScheduledSqlInfoOutcomeCallable DescribeScheduledSqlInfoCallable(const Model::DescribeScheduledSqlInfoRequest& request);

                /**
                 *获取查询视图列表
                 * @param req DescribeSearchViewsRequest
                 * @return DescribeSearchViewsOutcome
                 */
                DescribeSearchViewsOutcome DescribeSearchViews(const Model::DescribeSearchViewsRequest &request);
                void DescribeSearchViewsAsync(const Model::DescribeSearchViewsRequest& request, const DescribeSearchViewsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSearchViewsOutcomeCallable DescribeSearchViewsCallable(const Model::DescribeSearchViewsRequest& request);

                /**
                 *获取投递任务列表
                 * @param req DescribeShipperTasksRequest
                 * @return DescribeShipperTasksOutcome
                 */
                DescribeShipperTasksOutcome DescribeShipperTasks(const Model::DescribeShipperTasksRequest &request);
                void DescribeShipperTasksAsync(const Model::DescribeShipperTasksRequest& request, const DescribeShipperTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeShipperTasksOutcomeCallable DescribeShipperTasksCallable(const Model::DescribeShipperTasksRequest& request);

                /**
                 *获取投递到COS的任务配置信息
                 * @param req DescribeShippersRequest
                 * @return DescribeShippersOutcome
                 */
                DescribeShippersOutcome DescribeShippers(const Model::DescribeShippersRequest &request);
                void DescribeShippersAsync(const Model::DescribeShippersRequest& request, const DescribeShippersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeShippersOutcomeCallable DescribeShippersCallable(const Model::DescribeShippersRequest& request);

                /**
                 *获取Splunk投递任务列表
                 * @param req DescribeSplunkDeliversRequest
                 * @return DescribeSplunkDeliversOutcome
                 */
                DescribeSplunkDeliversOutcome DescribeSplunkDelivers(const Model::DescribeSplunkDeliversRequest &request);
                void DescribeSplunkDeliversAsync(const Model::DescribeSplunkDeliversRequest& request, const DescribeSplunkDeliversAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSplunkDeliversOutcomeCallable DescribeSplunkDeliversCallable(const Model::DescribeSplunkDeliversRequest& request);

                /**
                 *splunk投递任务预览
                 * @param req DescribeSplunkPreviewRequest
                 * @return DescribeSplunkPreviewOutcome
                 */
                DescribeSplunkPreviewOutcome DescribeSplunkPreview(const Model::DescribeSplunkPreviewRequest &request);
                void DescribeSplunkPreviewAsync(const Model::DescribeSplunkPreviewRequest& request, const DescribeSplunkPreviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSplunkPreviewOutcomeCallable DescribeSplunkPreviewCallable(const Model::DescribeSplunkPreviewRequest& request);

                /**
                 *获取指标订阅配置
                 * @param req DescribeTopicBaseMetricConfigsRequest
                 * @return DescribeTopicBaseMetricConfigsOutcome
                 */
                DescribeTopicBaseMetricConfigsOutcome DescribeTopicBaseMetricConfigs(const Model::DescribeTopicBaseMetricConfigsRequest &request);
                void DescribeTopicBaseMetricConfigsAsync(const Model::DescribeTopicBaseMetricConfigsRequest& request, const DescribeTopicBaseMetricConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTopicBaseMetricConfigsOutcomeCallable DescribeTopicBaseMetricConfigsCallable(const Model::DescribeTopicBaseMetricConfigsRequest& request);

                /**
                 *获取指标订阅配置
                 * @param req DescribeTopicMetricConfigsRequest
                 * @return DescribeTopicMetricConfigsOutcome
                 */
                DescribeTopicMetricConfigsOutcome DescribeTopicMetricConfigs(const Model::DescribeTopicMetricConfigsRequest &request);
                void DescribeTopicMetricConfigsAsync(const Model::DescribeTopicMetricConfigsRequest& request, const DescribeTopicMetricConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTopicMetricConfigsOutcomeCallable DescribeTopicMetricConfigsCallable(const Model::DescribeTopicMetricConfigsRequest& request);

                /**
                 *本接口用于获取日志或指标主题列表，支持分页
                 * @param req DescribeTopicsRequest
                 * @return DescribeTopicsOutcome
                 */
                DescribeTopicsOutcome DescribeTopics(const Model::DescribeTopicsRequest &request);
                void DescribeTopicsAsync(const Model::DescribeTopicsRequest& request, const DescribeTopicsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTopicsOutcomeCallable DescribeTopicsCallable(const Model::DescribeTopicsRequest& request);

                /**
                 *获取告警渠道回调配置列表。
                 * @param req DescribeWebCallbacksRequest
                 * @return DescribeWebCallbacksOutcome
                 */
                DescribeWebCallbacksOutcome DescribeWebCallbacks(const Model::DescribeWebCallbacksRequest &request);
                void DescribeWebCallbacksAsync(const Model::DescribeWebCallbacksRequest& request, const DescribeWebCallbacksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeWebCallbacksOutcomeCallable DescribeWebCallbacksCallable(const Model::DescribeWebCallbacksRequest& request);

                /**
                 *预估重建索引任务
                 * @param req EstimateRebuildIndexTaskRequest
                 * @return EstimateRebuildIndexTaskOutcome
                 */
                EstimateRebuildIndexTaskOutcome EstimateRebuildIndexTask(const Model::EstimateRebuildIndexTaskRequest &request);
                void EstimateRebuildIndexTaskAsync(const Model::EstimateRebuildIndexTaskRequest& request, const EstimateRebuildIndexTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                EstimateRebuildIndexTaskOutcomeCallable EstimateRebuildIndexTaskCallable(const Model::EstimateRebuildIndexTaskRequest& request);

                /**
                 *本接口用于获取告警策略执行详情
                 * @param req GetAlarmLogRequest
                 * @return GetAlarmLogOutcome
                 */
                GetAlarmLogOutcome GetAlarmLog(const Model::GetAlarmLogRequest &request);
                void GetAlarmLogAsync(const Model::GetAlarmLogRequest& request, const GetAlarmLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetAlarmLogOutcomeCallable GetAlarmLogCallable(const Model::GetAlarmLogRequest& request);

                /**
                 *查询日志服务是否开通
API 中 Region 填写任意一个地域均可，建议使用广州(ap-guangzhou)
                 * @param req GetClsServiceRequest
                 * @return GetClsServiceOutcome
                 */
                GetClsServiceOutcome GetClsService(const Model::GetClsServiceRequest &request);
                void GetClsServiceAsync(const Model::GetClsServiceRequest& request, const GetClsServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetClsServiceOutcomeCallable GetClsServiceCallable(const Model::GetClsServiceRequest& request);

                /**
                 *获取时序label values列表
                 * @param req GetMetricLabelValuesRequest
                 * @return GetMetricLabelValuesOutcome
                 */
                GetMetricLabelValuesOutcome GetMetricLabelValues(const Model::GetMetricLabelValuesRequest &request);
                void GetMetricLabelValuesAsync(const Model::GetMetricLabelValuesRequest& request, const GetMetricLabelValuesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetMetricLabelValuesOutcomeCallable GetMetricLabelValuesCallable(const Model::GetMetricLabelValuesRequest& request);

                /**
                 *该接口已废弃，如需修改分区数量，请使用ModifyTopic接口。
                 * @param req MergePartitionRequest
                 * @return MergePartitionOutcome
                 */
                MergePartitionOutcome MergePartition(const Model::MergePartitionRequest &request);
                void MergePartitionAsync(const Model::MergePartitionRequest& request, const MergePartitionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                MergePartitionOutcomeCallable MergePartitionCallable(const Model::MergePartitionRequest& request);

                /**
                 *本接口用于修改Agent应用
                 * @param req ModifyAgentApplicationRequest
                 * @return ModifyAgentApplicationOutcome
                 */
                ModifyAgentApplicationOutcome ModifyAgentApplication(const Model::ModifyAgentApplicationRequest &request);
                void ModifyAgentApplicationAsync(const Model::ModifyAgentApplicationRequest& request, const ModifyAgentApplicationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAgentApplicationOutcomeCallable ModifyAgentApplicationCallable(const Model::ModifyAgentApplicationRequest& request);

                /**
                 *本接口用于修改告警策略。需要至少修改一项有效内容。
                 * @param req ModifyAlarmRequest
                 * @return ModifyAlarmOutcome
                 */
                ModifyAlarmOutcome ModifyAlarm(const Model::ModifyAlarmRequest &request);
                void ModifyAlarmAsync(const Model::ModifyAlarmRequest& request, const ModifyAlarmAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAlarmOutcomeCallable ModifyAlarmCallable(const Model::ModifyAlarmRequest& request);

                /**
                 *该接口用于修改通知渠道组
                 * @param req ModifyAlarmNoticeRequest
                 * @return ModifyAlarmNoticeOutcome
                 */
                ModifyAlarmNoticeOutcome ModifyAlarmNotice(const Model::ModifyAlarmNoticeRequest &request);
                void ModifyAlarmNoticeAsync(const Model::ModifyAlarmNoticeRequest& request, const ModifyAlarmNoticeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAlarmNoticeOutcomeCallable ModifyAlarmNoticeCallable(const Model::ModifyAlarmNoticeRequest& request);

                /**
                 *该接口用于修改告警屏蔽规则。当告警屏蔽规则为失效中时，无法对其进行修改
                 * @param req ModifyAlarmShieldRequest
                 * @return ModifyAlarmShieldOutcome
                 */
                ModifyAlarmShieldOutcome ModifyAlarmShield(const Model::ModifyAlarmShieldRequest &request);
                void ModifyAlarmShieldAsync(const Model::ModifyAlarmShieldRequest& request, const ModifyAlarmShieldAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAlarmShieldOutcomeCallable ModifyAlarmShieldCallable(const Model::ModifyAlarmShieldRequest& request);

                /**
                 *本接口用于修改API Key状态
                 * @param req ModifyApiKeyStatusRequest
                 * @return ModifyApiKeyStatusOutcome
                 */
                ModifyApiKeyStatusOutcome ModifyApiKeyStatus(const Model::ModifyApiKeyStatusRequest &request);
                void ModifyApiKeyStatusAsync(const Model::ModifyApiKeyStatusRequest& request, const ModifyApiKeyStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyApiKeyStatusOutcomeCallable ModifyApiKeyStatusCallable(const Model::ModifyApiKeyStatusRequest& request);

                /**
                 *修改CLS投递任务
                 * @param req ModifyCLSDeliverTaskRequest
                 * @return ModifyCLSDeliverTaskOutcome
                 */
                ModifyCLSDeliverTaskOutcome ModifyCLSDeliverTask(const Model::ModifyCLSDeliverTaskRequest &request);
                void ModifyCLSDeliverTaskAsync(const Model::ModifyCLSDeliverTaskRequest& request, const ModifyCLSDeliverTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCLSDeliverTaskOutcomeCallable ModifyCLSDeliverTaskCallable(const Model::ModifyCLSDeliverTaskRequest& request);

                /**
                 *内部云产品接入使用相关接口
                 * @param req ModifyCloudProductLogCollectionRequest
                 * @return ModifyCloudProductLogCollectionOutcome
                 */
                ModifyCloudProductLogCollectionOutcome ModifyCloudProductLogCollection(const Model::ModifyCloudProductLogCollectionRequest &request);
                void ModifyCloudProductLogCollectionAsync(const Model::ModifyCloudProductLogCollectionRequest& request, const ModifyCloudProductLogCollectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCloudProductLogCollectionOutcomeCallable ModifyCloudProductLogCollectionCallable(const Model::ModifyCloudProductLogCollectionRequest& request);

                /**
                 *修改采集规则配置
                 * @param req ModifyConfigRequest
                 * @return ModifyConfigOutcome
                 */
                ModifyConfigOutcome ModifyConfig(const Model::ModifyConfigRequest &request);
                void ModifyConfigAsync(const Model::ModifyConfigRequest& request, const ModifyConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyConfigOutcomeCallable ModifyConfigCallable(const Model::ModifyConfigRequest& request);

                /**
                 *本接口用于修改特殊采集配置任务，特殊采集配置应用于自建K8S环境的采集Agent
                 * @param req ModifyConfigExtraRequest
                 * @return ModifyConfigExtraOutcome
                 */
                ModifyConfigExtraOutcome ModifyConfigExtra(const Model::ModifyConfigExtraRequest &request);
                void ModifyConfigExtraAsync(const Model::ModifyConfigExtraRequest& request, const ModifyConfigExtraAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyConfigExtraOutcomeCallable ModifyConfigExtraCallable(const Model::ModifyConfigExtraRequest& request);

                /**
                 *本接口用于编辑DataSight控制台
                 * @param req ModifyConsoleRequest
                 * @return ModifyConsoleOutcome
                 */
                ModifyConsoleOutcome ModifyConsole(const Model::ModifyConsoleRequest &request);
                void ModifyConsoleAsync(const Model::ModifyConsoleRequest& request, const ModifyConsoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyConsoleOutcomeCallable ModifyConsoleCallable(const Model::ModifyConsoleRequest& request);

                /**
                 *修改控制台分享，目前仅允许修改有效期
                 * @param req ModifyConsoleSharingRequest
                 * @return ModifyConsoleSharingOutcome
                 */
                ModifyConsoleSharingOutcome ModifyConsoleSharing(const Model::ModifyConsoleSharingRequest &request);
                void ModifyConsoleSharingAsync(const Model::ModifyConsoleSharingRequest& request, const ModifyConsoleSharingAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyConsoleSharingOutcomeCallable ModifyConsoleSharingCallable(const Model::ModifyConsoleSharingRequest& request);

                /**
                 *本接口用于修改投递Ckafka任务
                 * @param req ModifyConsumerRequest
                 * @return ModifyConsumerOutcome
                 */
                ModifyConsumerOutcome ModifyConsumer(const Model::ModifyConsumerRequest &request);
                void ModifyConsumerAsync(const Model::ModifyConsumerRequest& request, const ModifyConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyConsumerOutcomeCallable ModifyConsumerCallable(const Model::ModifyConsumerRequest& request);

                /**
                 *更新消费组信息
                 * @param req ModifyConsumerGroupRequest
                 * @return ModifyConsumerGroupOutcome
                 */
                ModifyConsumerGroupOutcome ModifyConsumerGroup(const Model::ModifyConsumerGroupRequest &request);
                void ModifyConsumerGroupAsync(const Model::ModifyConsumerGroupRequest& request, const ModifyConsumerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyConsumerGroupOutcomeCallable ModifyConsumerGroupCallable(const Model::ModifyConsumerGroupRequest& request);

                /**
                 *本接口用于修改cos导入任务
                 * @param req ModifyCosRechargeRequest
                 * @return ModifyCosRechargeOutcome
                 */
                ModifyCosRechargeOutcome ModifyCosRecharge(const Model::ModifyCosRechargeRequest &request);
                void ModifyCosRechargeAsync(const Model::ModifyCosRechargeRequest& request, const ModifyCosRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCosRechargeOutcomeCallable ModifyCosRechargeCallable(const Model::ModifyCosRechargeRequest& request);

                /**
                 *本接口用于修改仪表盘
                 * @param req ModifyDashboardRequest
                 * @return ModifyDashboardOutcome
                 */
                ModifyDashboardOutcome ModifyDashboard(const Model::ModifyDashboardRequest &request);
                void ModifyDashboardAsync(const Model::ModifyDashboardRequest& request, const ModifyDashboardAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyDashboardOutcomeCallable ModifyDashboardCallable(const Model::ModifyDashboardRequest& request);

                /**
                 *此接口用于修改仪表盘订阅
                 * @param req ModifyDashboardSubscribeRequest
                 * @return ModifyDashboardSubscribeOutcome
                 */
                ModifyDashboardSubscribeOutcome ModifyDashboardSubscribe(const Model::ModifyDashboardSubscribeRequest &request);
                void ModifyDashboardSubscribeAsync(const Model::ModifyDashboardSubscribeRequest& request, const ModifyDashboardSubscribeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyDashboardSubscribeOutcomeCallable ModifyDashboardSubscribeCallable(const Model::ModifyDashboardSubscribeRequest& request);

                /**
                 *本接口用于修改数据加工任务
                 * @param req ModifyDataTransformRequest
                 * @return ModifyDataTransformOutcome
                 */
                ModifyDataTransformOutcome ModifyDataTransform(const Model::ModifyDataTransformRequest &request);
                void ModifyDataTransformAsync(const Model::ModifyDataTransformRequest& request, const ModifyDataTransformAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyDataTransformOutcomeCallable ModifyDataTransformCallable(const Model::ModifyDataTransformRequest& request);

                /**
                 *修改DLC投递任务
                 * @param req ModifyDlcDeliverRequest
                 * @return ModifyDlcDeliverOutcome
                 */
                ModifyDlcDeliverOutcome ModifyDlcDeliver(const Model::ModifyDlcDeliverRequest &request);
                void ModifyDlcDeliverAsync(const Model::ModifyDlcDeliverRequest& request, const ModifyDlcDeliverAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyDlcDeliverOutcomeCallable ModifyDlcDeliverCallable(const Model::ModifyDlcDeliverRequest& request);

                /**
                 *修改es导入配置
                 * @param req ModifyEsRechargeRequest
                 * @return ModifyEsRechargeOutcome
                 */
                ModifyEsRechargeOutcome ModifyEsRecharge(const Model::ModifyEsRechargeRequest &request);
                void ModifyEsRechargeAsync(const Model::ModifyEsRechargeRequest& request, const ModifyEsRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyEsRechargeOutcomeCallable ModifyEsRechargeCallable(const Model::ModifyEsRechargeRequest& request);

                /**
                 *修改主机指标采集配置
                 * @param req ModifyHostMetricConfigRequest
                 * @return ModifyHostMetricConfigOutcome
                 */
                ModifyHostMetricConfigOutcome ModifyHostMetricConfig(const Model::ModifyHostMetricConfigRequest &request);
                void ModifyHostMetricConfigAsync(const Model::ModifyHostMetricConfigRequest& request, const ModifyHostMetricConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyHostMetricConfigOutcomeCallable ModifyHostMetricConfigCallable(const Model::ModifyHostMetricConfigRequest& request);

                /**
                 *本接口用于修改索引配置，该接口除受默认接口请求频率限制外，针对单个日志主题，并发数不能超过1，即同一时间同一个日志主题只能有一个正在执行的索引配置修改操作。
                 * @param req ModifyIndexRequest
                 * @return ModifyIndexOutcome
                 */
                ModifyIndexOutcome ModifyIndex(const Model::ModifyIndexRequest &request);
                void ModifyIndexAsync(const Model::ModifyIndexRequest& request, const ModifyIndexAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyIndexOutcomeCallable ModifyIndexCallable(const Model::ModifyIndexRequest& request);

                /**
                 *修改Kafka协议消费信息
                 * @param req ModifyKafkaConsumerRequest
                 * @return ModifyKafkaConsumerOutcome
                 */
                ModifyKafkaConsumerOutcome ModifyKafkaConsumer(const Model::ModifyKafkaConsumerRequest &request);
                void ModifyKafkaConsumerAsync(const Model::ModifyKafkaConsumerRequest& request, const ModifyKafkaConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyKafkaConsumerOutcomeCallable ModifyKafkaConsumerCallable(const Model::ModifyKafkaConsumerRequest& request);

                /**
                 *修改Kafka协议消费组点位
                 * @param req ModifyKafkaConsumerGroupOffsetRequest
                 * @return ModifyKafkaConsumerGroupOffsetOutcome
                 */
                ModifyKafkaConsumerGroupOffsetOutcome ModifyKafkaConsumerGroupOffset(const Model::ModifyKafkaConsumerGroupOffsetRequest &request);
                void ModifyKafkaConsumerGroupOffsetAsync(const Model::ModifyKafkaConsumerGroupOffsetRequest& request, const ModifyKafkaConsumerGroupOffsetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyKafkaConsumerGroupOffsetOutcomeCallable ModifyKafkaConsumerGroupOffsetCallable(const Model::ModifyKafkaConsumerGroupOffsetRequest& request);

                /**
                 *本接口用于修改Kafka数据订阅任务
                 * @param req ModifyKafkaRechargeRequest
                 * @return ModifyKafkaRechargeOutcome
                 */
                ModifyKafkaRechargeOutcome ModifyKafkaRecharge(const Model::ModifyKafkaRechargeRequest &request);
                void ModifyKafkaRechargeAsync(const Model::ModifyKafkaRechargeRequest& request, const ModifyKafkaRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyKafkaRechargeOutcomeCallable ModifyKafkaRechargeCallable(const Model::ModifyKafkaRechargeRequest& request);

                /**
                 *修改日志信息
                 * @param req ModifyLogRequest
                 * @return ModifyLogOutcome
                 */
                ModifyLogOutcome ModifyLog(const Model::ModifyLogRequest &request);
                void ModifyLogAsync(const Model::ModifyLogRequest& request, const ModifyLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyLogOutcomeCallable ModifyLogCallable(const Model::ModifyLogRequest& request);

                /**
                 *本接口用于修改日志集信息
                 * @param req ModifyLogsetRequest
                 * @return ModifyLogsetOutcome
                 */
                ModifyLogsetOutcome ModifyLogset(const Model::ModifyLogsetRequest &request);
                void ModifyLogsetAsync(const Model::ModifyLogsetRequest& request, const ModifyLogsetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyLogsetOutcomeCallable ModifyLogsetCallable(const Model::ModifyLogsetRequest& request);

                /**
                 *修改机器组。
注意：修改接口直接覆盖历史数据，改为本次合法入参数据，请谨慎调用此接口。
                 * @param req ModifyMachineGroupRequest
                 * @return ModifyMachineGroupOutcome
                 */
                ModifyMachineGroupOutcome ModifyMachineGroup(const Model::ModifyMachineGroupRequest &request);
                void ModifyMachineGroupAsync(const Model::ModifyMachineGroupRequest& request, const ModifyMachineGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyMachineGroupOutcomeCallable ModifyMachineGroupCallable(const Model::ModifyMachineGroupRequest& request);

                /**
                 *创建指标采集配置
                 * @param req ModifyMetricConfigRequest
                 * @return ModifyMetricConfigOutcome
                 */
                ModifyMetricConfigOutcome ModifyMetricConfig(const Model::ModifyMetricConfigRequest &request);
                void ModifyMetricConfigAsync(const Model::ModifyMetricConfigRequest& request, const ModifyMetricConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyMetricConfigOutcomeCallable ModifyMetricConfigCallable(const Model::ModifyMetricConfigRequest& request);

                /**
                 *修改指标订阅配置
                 * @param req ModifyMetricSubscribeRequest
                 * @return ModifyMetricSubscribeOutcome
                 */
                ModifyMetricSubscribeOutcome ModifyMetricSubscribe(const Model::ModifyMetricSubscribeRequest &request);
                void ModifyMetricSubscribeAsync(const Model::ModifyMetricSubscribeRequest& request, const ModifyMetricSubscribeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyMetricSubscribeOutcomeCallable ModifyMetricSubscribeCallable(const Model::ModifyMetricSubscribeRequest& request);

                /**
                 *修改网络应用
                 * @param req ModifyNetworkApplicationRequest
                 * @return ModifyNetworkApplicationOutcome
                 */
                ModifyNetworkApplicationOutcome ModifyNetworkApplication(const Model::ModifyNetworkApplicationRequest &request);
                void ModifyNetworkApplicationAsync(const Model::ModifyNetworkApplicationRequest& request, const ModifyNetworkApplicationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyNetworkApplicationOutcomeCallable ModifyNetworkApplicationCallable(const Model::ModifyNetworkApplicationRequest& request);

                /**
                 *该接口用于修改通知内容配置
                 * @param req ModifyNoticeContentRequest
                 * @return ModifyNoticeContentOutcome
                 */
                ModifyNoticeContentOutcome ModifyNoticeContent(const Model::ModifyNoticeContentRequest &request);
                void ModifyNoticeContentAsync(const Model::ModifyNoticeContentRequest& request, const ModifyNoticeContentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyNoticeContentOutcomeCallable ModifyNoticeContentCallable(const Model::ModifyNoticeContentRequest& request);

                /**
                 *本接口用于修改定时预聚合任务
                 * @param req ModifyRecordingRuleTaskRequest
                 * @return ModifyRecordingRuleTaskOutcome
                 */
                ModifyRecordingRuleTaskOutcome ModifyRecordingRuleTask(const Model::ModifyRecordingRuleTaskRequest &request);
                void ModifyRecordingRuleTaskAsync(const Model::ModifyRecordingRuleTaskRequest& request, const ModifyRecordingRuleTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyRecordingRuleTaskOutcomeCallable ModifyRecordingRuleTaskCallable(const Model::ModifyRecordingRuleTaskRequest& request);

                /**
                 *通过yaml文件修改指标预聚合任务
                 * @param req ModifyRecordingRuleYamlTaskRequest
                 * @return ModifyRecordingRuleYamlTaskOutcome
                 */
                ModifyRecordingRuleYamlTaskOutcome ModifyRecordingRuleYamlTask(const Model::ModifyRecordingRuleYamlTaskRequest &request);
                void ModifyRecordingRuleYamlTaskAsync(const Model::ModifyRecordingRuleYamlTaskRequest& request, const ModifyRecordingRuleYamlTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyRecordingRuleYamlTaskOutcomeCallable ModifyRecordingRuleYamlTaskCallable(const Model::ModifyRecordingRuleYamlTaskRequest& request);

                /**
                 *修改RemoteWrite任务
                 * @param req ModifyRemoteWriteTaskRequest
                 * @return ModifyRemoteWriteTaskOutcome
                 */
                ModifyRemoteWriteTaskOutcome ModifyRemoteWriteTask(const Model::ModifyRemoteWriteTaskRequest &request);
                void ModifyRemoteWriteTaskAsync(const Model::ModifyRemoteWriteTaskRequest& request, const ModifyRemoteWriteTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyRemoteWriteTaskOutcomeCallable ModifyRemoteWriteTaskCallable(const Model::ModifyRemoteWriteTaskRequest& request);

                /**
                 *编辑工作区基本信息。支持改名（仍需保持租户内唯一）和修改描述，主题地域 Region 不可修改。
                 * @param req ModifyResourceGraphRequest
                 * @return ModifyResourceGraphOutcome
                 */
                ModifyResourceGraphOutcome ModifyResourceGraph(const Model::ModifyResourceGraphRequest &request);
                void ModifyResourceGraphAsync(const Model::ModifyResourceGraphRequest& request, const ModifyResourceGraphAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyResourceGraphOutcomeCallable ModifyResourceGraphCallable(const Model::ModifyResourceGraphRequest& request);

                /**
                 *修改资源图谱实体与日志主题关系
                 * @param req ModifyResourceGraphEntityTopicsRelationRequest
                 * @return ModifyResourceGraphEntityTopicsRelationOutcome
                 */
                ModifyResourceGraphEntityTopicsRelationOutcome ModifyResourceGraphEntityTopicsRelation(const Model::ModifyResourceGraphEntityTopicsRelationRequest &request);
                void ModifyResourceGraphEntityTopicsRelationAsync(const Model::ModifyResourceGraphEntityTopicsRelationRequest& request, const ModifyResourceGraphEntityTopicsRelationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyResourceGraphEntityTopicsRelationOutcomeCallable ModifyResourceGraphEntityTopicsRelationCallable(const Model::ModifyResourceGraphEntityTopicsRelationRequest& request);

                /**
                 *编辑已接入云产品的实例选择、eBPF 规则、日志主题配置。
                 * @param req ModifyResourceGraphProductIngestTaskRequest
                 * @return ModifyResourceGraphProductIngestTaskOutcome
                 */
                ModifyResourceGraphProductIngestTaskOutcome ModifyResourceGraphProductIngestTask(const Model::ModifyResourceGraphProductIngestTaskRequest &request);
                void ModifyResourceGraphProductIngestTaskAsync(const Model::ModifyResourceGraphProductIngestTaskRequest& request, const ModifyResourceGraphProductIngestTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyResourceGraphProductIngestTaskOutcomeCallable ModifyResourceGraphProductIngestTaskCallable(const Model::ModifyResourceGraphProductIngestTaskRequest& request);

                /**
                 *本接口用于修改aws导入任务
                 * @param req ModifyS3RechargeRequest
                 * @return ModifyS3RechargeOutcome
                 */
                ModifyS3RechargeOutcome ModifyS3Recharge(const Model::ModifyS3RechargeRequest &request);
                void ModifyS3RechargeAsync(const Model::ModifyS3RechargeRequest& request, const ModifyS3RechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyS3RechargeOutcomeCallable ModifyS3RechargeCallable(const Model::ModifyS3RechargeRequest& request);

                /**
                 *本接口用于修改定时SQL分析任务
                 * @param req ModifyScheduledSqlRequest
                 * @return ModifyScheduledSqlOutcome
                 */
                ModifyScheduledSqlOutcome ModifyScheduledSql(const Model::ModifyScheduledSqlRequest &request);
                void ModifyScheduledSqlAsync(const Model::ModifyScheduledSqlRequest& request, const ModifyScheduledSqlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyScheduledSqlOutcomeCallable ModifyScheduledSqlCallable(const Model::ModifyScheduledSqlRequest& request);

                /**
                 *修改查询视图
                 * @param req ModifySearchViewRequest
                 * @return ModifySearchViewOutcome
                 */
                ModifySearchViewOutcome ModifySearchView(const Model::ModifySearchViewRequest &request);
                void ModifySearchViewAsync(const Model::ModifySearchViewRequest& request, const ModifySearchViewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifySearchViewOutcomeCallable ModifySearchViewCallable(const Model::ModifySearchViewRequest& request);

                /**
                 *修改现有的投递规则，客户如果使用此接口，需要自行处理CLS对指定bucket的写权限。
                 * @param req ModifyShipperRequest
                 * @return ModifyShipperOutcome
                 */
                ModifyShipperOutcome ModifyShipper(const Model::ModifyShipperRequest &request);
                void ModifyShipperAsync(const Model::ModifyShipperRequest& request, const ModifyShipperAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyShipperOutcomeCallable ModifyShipperCallable(const Model::ModifyShipperRequest& request);

                /**
                 *修改splunk投递任务相关信息
                 * @param req ModifySplunkDeliverRequest
                 * @return ModifySplunkDeliverOutcome
                 */
                ModifySplunkDeliverOutcome ModifySplunkDeliver(const Model::ModifySplunkDeliverRequest &request);
                void ModifySplunkDeliverAsync(const Model::ModifySplunkDeliverRequest& request, const ModifySplunkDeliverAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifySplunkDeliverOutcomeCallable ModifySplunkDeliverCallable(const Model::ModifySplunkDeliverRequest& request);

                /**
                 *本接口用于修改日志或指标主题。
                 * @param req ModifyTopicRequest
                 * @return ModifyTopicOutcome
                 */
                ModifyTopicOutcome ModifyTopic(const Model::ModifyTopicRequest &request);
                void ModifyTopicAsync(const Model::ModifyTopicRequest& request, const ModifyTopicAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyTopicOutcomeCallable ModifyTopicCallable(const Model::ModifyTopicRequest& request);

                /**
                 *该接口用于修改告警渠道回调配置。
                 * @param req ModifyWebCallbackRequest
                 * @return ModifyWebCallbackOutcome
                 */
                ModifyWebCallbackOutcome ModifyWebCallback(const Model::ModifyWebCallbackRequest &request);
                void ModifyWebCallbackAsync(const Model::ModifyWebCallbackRequest& request, const ModifyWebCallbackAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyWebCallbackOutcomeCallable ModifyWebCallbackCallable(const Model::ModifyWebCallbackRequest& request);

                /**
                 *本接口用于创建OpenClaw依赖的资源与索引
                 * @param req OpenClawServiceRequest
                 * @return OpenClawServiceOutcome
                 */
                OpenClawServiceOutcome OpenClawService(const Model::OpenClawServiceRequest &request);
                void OpenClawServiceAsync(const Model::OpenClawServiceRequest& request, const OpenClawServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                OpenClawServiceOutcomeCallable OpenClawServiceCallable(const Model::OpenClawServiceRequest& request);

                /**
                 *开通日志服务
API 中 Region 填写任意一个地域均可开通所有地域的 CLS，建议使用广州(ap-guangzhou)
                 * @param req OpenClsServiceRequest
                 * @return OpenClsServiceOutcome
                 */
                OpenClsServiceOutcome OpenClsService(const Model::OpenClsServiceRequest &request);
                void OpenClsServiceAsync(const Model::OpenClsServiceRequest& request, const OpenClsServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                OpenClsServiceOutcomeCallable OpenClsServiceCallable(const Model::OpenClsServiceRequest& request);

                /**
                 *打开Kafka协议消费功能
                 * @param req OpenKafkaConsumerRequest
                 * @return OpenKafkaConsumerOutcome
                 */
                OpenKafkaConsumerOutcome OpenKafkaConsumer(const Model::OpenKafkaConsumerRequest &request);
                void OpenKafkaConsumerAsync(const Model::OpenKafkaConsumerRequest& request, const OpenKafkaConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                OpenKafkaConsumerOutcomeCallable OpenKafkaConsumerCallable(const Model::OpenKafkaConsumerRequest& request);

                /**
                 *本接口用于预览Kafka数据订阅任务客户日志信息
                 * @param req PreviewKafkaRechargeRequest
                 * @return PreviewKafkaRechargeOutcome
                 */
                PreviewKafkaRechargeOutcome PreviewKafkaRecharge(const Model::PreviewKafkaRechargeRequest &request);
                void PreviewKafkaRechargeAsync(const Model::PreviewKafkaRechargeRequest& request, const PreviewKafkaRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                PreviewKafkaRechargeOutcomeCallable PreviewKafkaRechargeCallable(const Model::PreviewKafkaRechargeRequest& request);

                /**
                 *查询指定时刻指标的最新值。
如果该时刻向前推5分钟内均无指标数据，则无相应的查询结果。
                 * @param req QueryMetricRequest
                 * @return QueryMetricOutcome
                 */
                QueryMetricOutcome QueryMetric(const Model::QueryMetricRequest &request);
                void QueryMetricAsync(const Model::QueryMetricRequest& request, const QueryMetricAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                QueryMetricOutcomeCallable QueryMetricCallable(const Model::QueryMetricRequest& request);

                /**
                 *查询指定时间范围内指标的变化趋势
                 * @param req QueryRangeMetricRequest
                 * @return QueryRangeMetricOutcome
                 */
                QueryRangeMetricOutcome QueryRangeMetric(const Model::QueryRangeMetricRequest &request);
                void QueryRangeMetricAsync(const Model::QueryRangeMetricRequest& request, const QueryRangeMetricAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                QueryRangeMetricOutcomeCallable QueryRangeMetricCallable(const Model::QueryRangeMetricRequest& request);

                /**
                 *重试资源图谱
                 * @param req RetryResourceGraphRequest
                 * @return RetryResourceGraphOutcome
                 */
                RetryResourceGraphOutcome RetryResourceGraph(const Model::RetryResourceGraphRequest &request);
                void RetryResourceGraphAsync(const Model::RetryResourceGraphRequest& request, const RetryResourceGraphAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RetryResourceGraphOutcomeCallable RetryResourceGraphCallable(const Model::RetryResourceGraphRequest& request);

                /**
                 *重试初始化资源图谱工作区
                 * @param req RetryResourceGraphProductIngestTaskRequest
                 * @return RetryResourceGraphProductIngestTaskOutcome
                 */
                RetryResourceGraphProductIngestTaskOutcome RetryResourceGraphProductIngestTask(const Model::RetryResourceGraphProductIngestTaskRequest &request);
                void RetryResourceGraphProductIngestTaskAsync(const Model::RetryResourceGraphProductIngestTaskRequest& request, const RetryResourceGraphProductIngestTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RetryResourceGraphProductIngestTaskOutcomeCallable RetryResourceGraphProductIngestTaskCallable(const Model::RetryResourceGraphProductIngestTaskRequest& request);

                /**
                 *重试失败的投递任务
                 * @param req RetryShipperTaskRequest
                 * @return RetryShipperTaskOutcome
                 */
                RetryShipperTaskOutcome RetryShipperTask(const Model::RetryShipperTaskRequest &request);
                void RetryShipperTaskAsync(const Model::RetryShipperTaskRequest& request, const RetryShipperTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RetryShipperTaskOutcomeCallable RetryShipperTaskCallable(const Model::RetryShipperTaskRequest& request);

                /**
                 *本接口用于预览cos导入信息
                 * @param req SearchCosRechargeInfoRequest
                 * @return SearchCosRechargeInfoOutcome
                 */
                SearchCosRechargeInfoOutcome SearchCosRechargeInfo(const Model::SearchCosRechargeInfoRequest &request);
                void SearchCosRechargeInfoAsync(const Model::SearchCosRechargeInfoRequest& request, const SearchCosRechargeInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SearchCosRechargeInfoOutcomeCallable SearchCosRechargeInfoCallable(const Model::SearchCosRechargeInfoRequest& request);

                /**
                 *此接口用于预览仪表盘订阅
                 * @param req SearchDashboardSubscribeRequest
                 * @return SearchDashboardSubscribeOutcome
                 */
                SearchDashboardSubscribeOutcome SearchDashboardSubscribe(const Model::SearchDashboardSubscribeRequest &request);
                void SearchDashboardSubscribeAsync(const Model::SearchDashboardSubscribeRequest& request, const SearchDashboardSubscribeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SearchDashboardSubscribeOutcomeCallable SearchDashboardSubscribeCallable(const Model::SearchDashboardSubscribeRequest& request);

                /**
                 *本接口用于检索分析日志，使用该接口时请注意如下事项：
1. 该接口除受默认接口请求频率限制外，针对单个日志主题，查询并发数不能超过15。
2. API返回数据包最大49MB，建议启用 gzip 压缩（HTTP Request Header Accept-Encoding:gzip）。
                 * @param req SearchLogRequest
                 * @return SearchLogOutcome
                 */
                SearchLogOutcome SearchLog(const Model::SearchLogRequest &request);
                void SearchLogAsync(const Model::SearchLogRequest& request, const SearchLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SearchLogOutcomeCallable SearchLogCallable(const Model::SearchLogRequest& request);

                /**
                 *本接口用于预览aws导入信息
                 * @param req SearchS3RechargeInfoRequest
                 * @return SearchS3RechargeInfoOutcome
                 */
                SearchS3RechargeInfoOutcome SearchS3RechargeInfo(const Model::SearchS3RechargeInfoRequest &request);
                void SearchS3RechargeInfoAsync(const Model::SearchS3RechargeInfoRequest& request, const SearchS3RechargeInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SearchS3RechargeInfoOutcomeCallable SearchS3RechargeInfoCallable(const Model::SearchS3RechargeInfoRequest& request);

                /**
                 *消费组心跳
                 * @param req SendConsumerHeartbeatRequest
                 * @return SendConsumerHeartbeatOutcome
                 */
                SendConsumerHeartbeatOutcome SendConsumerHeartbeat(const Model::SendConsumerHeartbeatRequest &request);
                void SendConsumerHeartbeatAsync(const Model::SendConsumerHeartbeatRequest& request, const SendConsumerHeartbeatAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SendConsumerHeartbeatOutcomeCallable SendConsumerHeartbeatCallable(const Model::SendConsumerHeartbeatRequest& request);

                /**
                 *该接口已废弃，如需修改分区数量，请使用ModifyTopic接口。
                 * @param req SplitPartitionRequest
                 * @return SplitPartitionOutcome
                 */
                SplitPartitionOutcome SplitPartition(const Model::SplitPartitionRequest &request);
                void SplitPartitionAsync(const Model::SplitPartitionRequest& request, const SplitPartitionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SplitPartitionOutcomeCallable SplitPartitionCallable(const Model::SplitPartitionRequest& request);

                /**
                 *## 提示
为了保障您日志数据的可靠性以及更高效地使用日志服务，建议您使用CLS优化后的接口[上传结构化日志](https://cloud.tencent.com/document/product/614/16873)。

同时我们给此接口专门优化定制了多个语言版本的SDK供您选择，SDK提供统一的异步发送、资源控制、自动重试、优雅关闭、感知上报等功能，使上报日志功能更完善，详情请参考[SDK采集](https://cloud.tencent.com/document/product/614/67157)。

同时云API上传日志接口也支持同步上传日志数据，如果您选择继续使用此接口请参考下文。

## 功能描述

本接口用于将日志写入到指定的日志主题。

#### 输入参数(pb二进制流，位于body中)

| 字段名       | 类型    | 位置 | 必须 | 含义                                                         |
| ------------ | ------- | ---- | ---- | ------------------------------------------------------------ |
| logGroupList | message | pb   | 是   | logGroup 列表，封装好的日志组列表内容，建议 logGroup 数量不要超过5个 |

LogGroup 说明：

| 字段名      | 是否必选 | 含义                                                         |
| ----------- | -------- | ------------------------------------------------------------ |
| logs        | 是       | 日志数组，表示有多个 Log 组成的集合，一个 Log 表示一条日志，一个 LogGroup 中 Log 个数不能超过10000 |
| contextFlow | 否       | LogGroup 的唯一ID，需要使用上下文功能时传入。格式："{上下文ID}-{LogGroupID}"。<br>上下文ID：唯一标识一个上下文（连续滚动的一系列日志文件，或者是需要保序的一系列日志），16进制64位整型字符串。<br>LogGroupID：连续递增的一串整型，16进制64位整型字符串。样例："102700A66102516A-59F59"。                        |
| filename    | 否       | 日志文件名                                                   |
| source      | 否       | 日志来源，一般使用机器 IP 作为标识                           |
| logTags     | 否       | 日志的标签列表                                               |

Log 说明：

| 字段名   | 是否必选 | 含义                                                         |
| -------- | -------- | ------------------------------------------------------------ |
| time     | 是       | 日志时间（Unix 格式时间戳），支持秒、毫秒、微秒，建议采用毫秒      |
| contents | 否       | key-value 格式的日志内容，表示一条日志里的多个 key-value 组合 |

Content 说明：

| 字段名 | 是否必选 | 含义                                                         |
| ------ | -------- | ------------------------------------------------------------ |
| key    | 是       | 单条日志里某个字段组的 key 值，不能以`_`开头                 |
| value  | 是       | 单条日志某个字段组的 value 值，单条日志 value 不能超过1MB，LogGroup 中所有 value 总和不能超过5MB |

LogTag 说明：

| 字段名 | 是否必选 | 含义                             |
| ------ | -------- | -------------------------------- |
| key    | 是       | 自定义的标签 key                 |
| value  | 是       | 自定义的标签 key 对应的 value 值 |

## PB 编译示例

本示例将说明如何使用官方 protoc 编译工具将 PB 描述文件 编译生成为 C++ 语言可调用的上传日志接口。

> ?目前 protoc 官方支持 Java、C++、Python 等语言的编译，详情请参见 [protoc](https://github.com/protocolbuffers/protobuf)。

#### 1. 安装 Protocol Buffer

下载 [Protocol Buffer](https://main.qcloudimg.com/raw/d7810aaf8b3073fbbc9d4049c21532aa/protobuf-2.6.1.tar.gz) ，解压并安装。示例版本为 protobuf 2.6.1，环境为 Centos 7.3 系统。 解压`protobuf-2.6.1.tar.gz`压缩包至`/usr/local`目录并进入该目录，执行命令如下：

```
tar -zxvf protobuf-2.6.1.tar.gz -C /usr/local/ && cd /usr/local/protobuf-2.6.1
```

开始编译和安装，配置环境变量，执行命令如下：

```
[root@VM_0_8_centos protobuf-2.6.1]# ./configure 
[root@VM_0_8_centos protobuf-2.6.1]# make && make install
[root@VM_0_8_centos protobuf-2.6.1]# export PATH=$PATH:/usr/local/protobuf-2.6.1/bin
```

编译成功后，您可以使用以下命令查看版本：

```
[root@VM_0_8_centos protobuf-2.6.1]# protoc --version
liprotoc 2.6.1
```

#### 2. 创建 PB 描述文件

PB 描述文件是通信双方约定的数据交换格式，上传日志时须将规定的协议格式编译成对应语言版本的调用接口，然后添加到工程代码里，详情请参见 [protoc](https://github.com/protocolbuffers/protobuf) 。

以日志服务所规定的 PB 数据格式内容为准， 在本地创建 PB 消息描述文件 cls.proto。

> !PB 描述文件内容不可更改，且文件名须以`.proto`结尾。

cls.proto 内容（PB 描述文件）如下：

```
package cls;

message Log
{
    message Content
    {
        required string key   = 1; // 每组字段的 key
        required string value = 2; // 每组字段的 value
    }
    required int64   time     = 1; // 时间戳，UNIX时间格式
    repeated Content contents = 2; // 一条日志里的多个kv组合
}

message LogTag
{
    required string key       = 1;
    required string value     = 2;
}

message LogGroup
{
    repeated Log    logs        = 1; // 多条日志合成的日志数组
    optional string contextFlow = 2; // 目前暂无效用
    optional string filename    = 3; // 日志文件名
    optional string source      = 4; // 日志来源，一般使用机器IP
    repeated LogTag logTags     = 5;
}

message LogGroupList
{
    repeated LogGroup logGroupList = 1; // 日志组列表
}
```

#### 3. 编译生成

此例中，使用 proto 编译器生成 C++ 语言的文件，在 cls.proto 文件的同一目录下，执行如下编译命令：

```
protoc --cpp_out=./ ./cls.proto 
```

> ?`--cpp_out=./`表示编译成 cpp 格式并输出当前目录下，`./cls.proto`表示位于当前目录下的 cls.proto 描述文件。

编译成功后，会输出对应语言的代码文件。此例会生成 cls.pb.h 头文件和 [cls.pb.cc](http://cls.pb.cc) 代码实现文件，如下所示：

```
[root@VM_0_8_centos protobuf-2.6.1]# protoc --cpp_out=./ ./cls.proto
[root@VM_0_8_centos protobuf-2.6.1]# ls
cls.pb.cc cls.pb.h cls.proto
```

#### 4. 调用

将生成的 cls.pb.h 头文件引入代码中，调用接口进行数据格式封装。
                 * @param req UploadLogRequest
                 * @return UploadLogOutcome
                 */
                UploadLogOutcome UploadLog(const Model::UploadLogRequest &request);
                void UploadLogAsync(const Model::UploadLogRequest& request, const UploadLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UploadLogOutcomeCallable UploadLogCallable(const Model::UploadLogRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_CLS_V20201016_CLSCLIENT_H_
