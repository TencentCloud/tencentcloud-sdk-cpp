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

#ifndef TENCENTCLOUD_ES_V20180416_ESCLIENT_H_
#define TENCENTCLOUD_ES_V20180416_ESCLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/es/v20180416/model/CheckMigrateIndexMetaDataRequest.h>
#include <tencentcloud/es/v20180416/model/CheckMigrateIndexMetaDataResponse.h>
#include <tencentcloud/es/v20180416/model/CheckUpdateInstanceRequest.h>
#include <tencentcloud/es/v20180416/model/CheckUpdateInstanceResponse.h>
#include <tencentcloud/es/v20180416/model/CreateAutoBackUpStrategyRequest.h>
#include <tencentcloud/es/v20180416/model/CreateAutoBackUpStrategyResponse.h>
#include <tencentcloud/es/v20180416/model/CreateClusterSnapshotRequest.h>
#include <tencentcloud/es/v20180416/model/CreateClusterSnapshotResponse.h>
#include <tencentcloud/es/v20180416/model/CreateCollectorRequest.h>
#include <tencentcloud/es/v20180416/model/CreateCollectorResponse.h>
#include <tencentcloud/es/v20180416/model/CreateCosMigrateToServerlessInstanceRequest.h>
#include <tencentcloud/es/v20180416/model/CreateCosMigrateToServerlessInstanceResponse.h>
#include <tencentcloud/es/v20180416/model/CreateIndexRequest.h>
#include <tencentcloud/es/v20180416/model/CreateIndexResponse.h>
#include <tencentcloud/es/v20180416/model/CreateInstanceRequest.h>
#include <tencentcloud/es/v20180416/model/CreateInstanceResponse.h>
#include <tencentcloud/es/v20180416/model/CreateLogstashInstanceRequest.h>
#include <tencentcloud/es/v20180416/model/CreateLogstashInstanceResponse.h>
#include <tencentcloud/es/v20180416/model/CreateServerlessInstanceRequest.h>
#include <tencentcloud/es/v20180416/model/CreateServerlessInstanceResponse.h>
#include <tencentcloud/es/v20180416/model/CreateServerlessSpaceV2Request.h>
#include <tencentcloud/es/v20180416/model/CreateServerlessSpaceV2Response.h>
#include <tencentcloud/es/v20180416/model/DeleteAutoBackUpStrategyRequest.h>
#include <tencentcloud/es/v20180416/model/DeleteAutoBackUpStrategyResponse.h>
#include <tencentcloud/es/v20180416/model/DeleteClusterSnapshotRequest.h>
#include <tencentcloud/es/v20180416/model/DeleteClusterSnapshotResponse.h>
#include <tencentcloud/es/v20180416/model/DeleteIndexRequest.h>
#include <tencentcloud/es/v20180416/model/DeleteIndexResponse.h>
#include <tencentcloud/es/v20180416/model/DeleteInstanceRequest.h>
#include <tencentcloud/es/v20180416/model/DeleteInstanceResponse.h>
#include <tencentcloud/es/v20180416/model/DeleteLogstashInstanceRequest.h>
#include <tencentcloud/es/v20180416/model/DeleteLogstashInstanceResponse.h>
#include <tencentcloud/es/v20180416/model/DeleteLogstashPipelinesRequest.h>
#include <tencentcloud/es/v20180416/model/DeleteLogstashPipelinesResponse.h>
#include <tencentcloud/es/v20180416/model/DeleteServerlessInstanceRequest.h>
#include <tencentcloud/es/v20180416/model/DeleteServerlessInstanceResponse.h>
#include <tencentcloud/es/v20180416/model/DeleteServerlessSpaceUserRequest.h>
#include <tencentcloud/es/v20180416/model/DeleteServerlessSpaceUserResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeAutoBackUpStrategyRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeAutoBackUpStrategyResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeAutoScaleDiskInfoRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeAutoScaleDiskInfoResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeClusterDiskRangeRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeClusterDiskRangeResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeClusterSnapshotRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeClusterSnapshotResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeCosBackupStrategyViewsRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeCosBackupStrategyViewsResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeDiagnoseRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeDiagnoseResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeEsInstanceEventListsRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeEsInstanceEventListsResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeEventDataDetailRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeEventDataDetailResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeEventInfoListRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeEventInfoListResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeForceMergeTaskRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeForceMergeTaskResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeIndexListRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeIndexListResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeIndexMetaRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeIndexMetaResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeInstanceLogsRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeInstanceLogsResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeInstanceOperationsRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeInstanceOperationsResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeInstancePluginListRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeInstancePluginListResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeInstancesRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeInstancesResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeLogstashInstanceLogsRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeLogstashInstanceLogsResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeLogstashInstanceOperationsRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeLogstashInstanceOperationsResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeLogstashInstancesRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeLogstashInstancesResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeLogstashPipelinesRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeLogstashPipelinesResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeLogstashViewsRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeLogstashViewsResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeRegionsRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeRegionsResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeRequestInstancePolicyRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeRequestInstancePolicyResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeServerlessInstancesRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeServerlessInstancesResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeServerlessMetricsRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeServerlessMetricsResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeServerlessSpaceUserRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeServerlessSpaceUserResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeServerlessSpacesRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeServerlessSpacesResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeSnapshotViewsRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeSnapshotViewsResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeSpaceKibanaToolsRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeSpaceKibanaToolsResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeUpgradeRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeUpgradeResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeUserCosSnapshotListRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeUserCosSnapshotListResponse.h>
#include <tencentcloud/es/v20180416/model/DescribeViewsRequest.h>
#include <tencentcloud/es/v20180416/model/DescribeViewsResponse.h>
#include <tencentcloud/es/v20180416/model/DiagnoseInstanceRequest.h>
#include <tencentcloud/es/v20180416/model/DiagnoseInstanceResponse.h>
#include <tencentcloud/es/v20180416/model/ExportIpTraceLogRequest.h>
#include <tencentcloud/es/v20180416/model/ExportIpTraceLogResponse.h>
#include <tencentcloud/es/v20180416/model/GetDiagnoseSettingsRequest.h>
#include <tencentcloud/es/v20180416/model/GetDiagnoseSettingsResponse.h>
#include <tencentcloud/es/v20180416/model/GetIpTraceStatusRequest.h>
#include <tencentcloud/es/v20180416/model/GetIpTraceStatusResponse.h>
#include <tencentcloud/es/v20180416/model/GetRequestTargetNodeTypesRequest.h>
#include <tencentcloud/es/v20180416/model/GetRequestTargetNodeTypesResponse.h>
#include <tencentcloud/es/v20180416/model/InquirePriceRenewInstanceRequest.h>
#include <tencentcloud/es/v20180416/model/InquirePriceRenewInstanceResponse.h>
#include <tencentcloud/es/v20180416/model/InstallInstanceModelRequest.h>
#include <tencentcloud/es/v20180416/model/InstallInstanceModelResponse.h>
#include <tencentcloud/es/v20180416/model/ModifyAutoBackUpCommonInfoRequest.h>
#include <tencentcloud/es/v20180416/model/ModifyAutoBackUpCommonInfoResponse.h>
#include <tencentcloud/es/v20180416/model/ModifyAutoBackUpStrategyRequest.h>
#include <tencentcloud/es/v20180416/model/ModifyAutoBackUpStrategyResponse.h>
#include <tencentcloud/es/v20180416/model/ModifyAutoScaleDiskInfoRequest.h>
#include <tencentcloud/es/v20180416/model/ModifyAutoScaleDiskInfoResponse.h>
#include <tencentcloud/es/v20180416/model/ModifyEsVipSecurityGroupRequest.h>
#include <tencentcloud/es/v20180416/model/ModifyEsVipSecurityGroupResponse.h>
#include <tencentcloud/es/v20180416/model/QueryIpTraceLogRequest.h>
#include <tencentcloud/es/v20180416/model/QueryIpTraceLogResponse.h>
#include <tencentcloud/es/v20180416/model/QueryZoneResourceRequest.h>
#include <tencentcloud/es/v20180416/model/QueryZoneResourceResponse.h>
#include <tencentcloud/es/v20180416/model/QueryZoneResourceForLogstashRequest.h>
#include <tencentcloud/es/v20180416/model/QueryZoneResourceForLogstashResponse.h>
#include <tencentcloud/es/v20180416/model/RequestInstancesRequest.h>
#include <tencentcloud/es/v20180416/model/RequestInstancesResponse.h>
#include <tencentcloud/es/v20180416/model/RequestInstancesByGetRequest.h>
#include <tencentcloud/es/v20180416/model/RequestInstancesByGetResponse.h>
#include <tencentcloud/es/v20180416/model/RestartInstanceRequest.h>
#include <tencentcloud/es/v20180416/model/RestartInstanceResponse.h>
#include <tencentcloud/es/v20180416/model/RestartKibanaRequest.h>
#include <tencentcloud/es/v20180416/model/RestartKibanaResponse.h>
#include <tencentcloud/es/v20180416/model/RestartLogstashInstanceRequest.h>
#include <tencentcloud/es/v20180416/model/RestartLogstashInstanceResponse.h>
#include <tencentcloud/es/v20180416/model/RestartNodesRequest.h>
#include <tencentcloud/es/v20180416/model/RestartNodesResponse.h>
#include <tencentcloud/es/v20180416/model/RestoreClusterSnapshotRequest.h>
#include <tencentcloud/es/v20180416/model/RestoreClusterSnapshotResponse.h>
#include <tencentcloud/es/v20180416/model/SaveAndDeployLogstashPipelineRequest.h>
#include <tencentcloud/es/v20180416/model/SaveAndDeployLogstashPipelineResponse.h>
#include <tencentcloud/es/v20180416/model/SearchServerlessSpaceDataRequest.h>
#include <tencentcloud/es/v20180416/model/SearchServerlessSpaceDataResponse.h>
#include <tencentcloud/es/v20180416/model/StartLogstashPipelinesRequest.h>
#include <tencentcloud/es/v20180416/model/StartLogstashPipelinesResponse.h>
#include <tencentcloud/es/v20180416/model/StopLogstashPipelinesRequest.h>
#include <tencentcloud/es/v20180416/model/StopLogstashPipelinesResponse.h>
#include <tencentcloud/es/v20180416/model/UpdateDiagnoseSettingsRequest.h>
#include <tencentcloud/es/v20180416/model/UpdateDiagnoseSettingsResponse.h>
#include <tencentcloud/es/v20180416/model/UpdateDictionariesRequest.h>
#include <tencentcloud/es/v20180416/model/UpdateDictionariesResponse.h>
#include <tencentcloud/es/v20180416/model/UpdateIndexRequest.h>
#include <tencentcloud/es/v20180416/model/UpdateIndexResponse.h>
#include <tencentcloud/es/v20180416/model/UpdateInstanceRequest.h>
#include <tencentcloud/es/v20180416/model/UpdateInstanceResponse.h>
#include <tencentcloud/es/v20180416/model/UpdateInstancePublicAccessRequest.h>
#include <tencentcloud/es/v20180416/model/UpdateInstancePublicAccessResponse.h>
#include <tencentcloud/es/v20180416/model/UpdateIpTraceStatusRequest.h>
#include <tencentcloud/es/v20180416/model/UpdateIpTraceStatusResponse.h>
#include <tencentcloud/es/v20180416/model/UpdateJdkRequest.h>
#include <tencentcloud/es/v20180416/model/UpdateJdkResponse.h>
#include <tencentcloud/es/v20180416/model/UpdateLogstashInstanceRequest.h>
#include <tencentcloud/es/v20180416/model/UpdateLogstashInstanceResponse.h>
#include <tencentcloud/es/v20180416/model/UpdateLogstashPipelineDescRequest.h>
#include <tencentcloud/es/v20180416/model/UpdateLogstashPipelineDescResponse.h>
#include <tencentcloud/es/v20180416/model/UpdatePluginsRequest.h>
#include <tencentcloud/es/v20180416/model/UpdatePluginsResponse.h>
#include <tencentcloud/es/v20180416/model/UpdateRequestTargetNodeTypesRequest.h>
#include <tencentcloud/es/v20180416/model/UpdateRequestTargetNodeTypesResponse.h>
#include <tencentcloud/es/v20180416/model/UpdateServerlessDiRequest.h>
#include <tencentcloud/es/v20180416/model/UpdateServerlessDiResponse.h>
#include <tencentcloud/es/v20180416/model/UpdateServerlessInstanceRequest.h>
#include <tencentcloud/es/v20180416/model/UpdateServerlessInstanceResponse.h>
#include <tencentcloud/es/v20180416/model/UpdateServerlessSpaceRequest.h>
#include <tencentcloud/es/v20180416/model/UpdateServerlessSpaceResponse.h>
#include <tencentcloud/es/v20180416/model/UpgradeInstanceRequest.h>
#include <tencentcloud/es/v20180416/model/UpgradeInstanceResponse.h>
#include <tencentcloud/es/v20180416/model/UpgradeLicenseRequest.h>
#include <tencentcloud/es/v20180416/model/UpgradeLicenseResponse.h>


namespace TencentCloud
{
    namespace Es
    {
        namespace V20180416
        {
            class EsClient : public AbstractClient
            {
            public:
                EsClient(const Credential &credential, const std::string &region);
                EsClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::CheckMigrateIndexMetaDataResponse> CheckMigrateIndexMetaDataOutcome;
                typedef std::future<CheckMigrateIndexMetaDataOutcome> CheckMigrateIndexMetaDataOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::CheckMigrateIndexMetaDataRequest&, CheckMigrateIndexMetaDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckMigrateIndexMetaDataAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckUpdateInstanceResponse> CheckUpdateInstanceOutcome;
                typedef std::future<CheckUpdateInstanceOutcome> CheckUpdateInstanceOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::CheckUpdateInstanceRequest&, CheckUpdateInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckUpdateInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAutoBackUpStrategyResponse> CreateAutoBackUpStrategyOutcome;
                typedef std::future<CreateAutoBackUpStrategyOutcome> CreateAutoBackUpStrategyOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::CreateAutoBackUpStrategyRequest&, CreateAutoBackUpStrategyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAutoBackUpStrategyAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateClusterSnapshotResponse> CreateClusterSnapshotOutcome;
                typedef std::future<CreateClusterSnapshotOutcome> CreateClusterSnapshotOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::CreateClusterSnapshotRequest&, CreateClusterSnapshotOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateClusterSnapshotAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCollectorResponse> CreateCollectorOutcome;
                typedef std::future<CreateCollectorOutcome> CreateCollectorOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::CreateCollectorRequest&, CreateCollectorOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCollectorAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCosMigrateToServerlessInstanceResponse> CreateCosMigrateToServerlessInstanceOutcome;
                typedef std::future<CreateCosMigrateToServerlessInstanceOutcome> CreateCosMigrateToServerlessInstanceOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::CreateCosMigrateToServerlessInstanceRequest&, CreateCosMigrateToServerlessInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCosMigrateToServerlessInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateIndexResponse> CreateIndexOutcome;
                typedef std::future<CreateIndexOutcome> CreateIndexOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::CreateIndexRequest&, CreateIndexOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateIndexAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateInstanceResponse> CreateInstanceOutcome;
                typedef std::future<CreateInstanceOutcome> CreateInstanceOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::CreateInstanceRequest&, CreateInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateLogstashInstanceResponse> CreateLogstashInstanceOutcome;
                typedef std::future<CreateLogstashInstanceOutcome> CreateLogstashInstanceOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::CreateLogstashInstanceRequest&, CreateLogstashInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateLogstashInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateServerlessInstanceResponse> CreateServerlessInstanceOutcome;
                typedef std::future<CreateServerlessInstanceOutcome> CreateServerlessInstanceOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::CreateServerlessInstanceRequest&, CreateServerlessInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateServerlessInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateServerlessSpaceV2Response> CreateServerlessSpaceV2Outcome;
                typedef std::future<CreateServerlessSpaceV2Outcome> CreateServerlessSpaceV2OutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::CreateServerlessSpaceV2Request&, CreateServerlessSpaceV2Outcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateServerlessSpaceV2AsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAutoBackUpStrategyResponse> DeleteAutoBackUpStrategyOutcome;
                typedef std::future<DeleteAutoBackUpStrategyOutcome> DeleteAutoBackUpStrategyOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DeleteAutoBackUpStrategyRequest&, DeleteAutoBackUpStrategyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAutoBackUpStrategyAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteClusterSnapshotResponse> DeleteClusterSnapshotOutcome;
                typedef std::future<DeleteClusterSnapshotOutcome> DeleteClusterSnapshotOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DeleteClusterSnapshotRequest&, DeleteClusterSnapshotOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteClusterSnapshotAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteIndexResponse> DeleteIndexOutcome;
                typedef std::future<DeleteIndexOutcome> DeleteIndexOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DeleteIndexRequest&, DeleteIndexOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteIndexAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteInstanceResponse> DeleteInstanceOutcome;
                typedef std::future<DeleteInstanceOutcome> DeleteInstanceOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DeleteInstanceRequest&, DeleteInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteLogstashInstanceResponse> DeleteLogstashInstanceOutcome;
                typedef std::future<DeleteLogstashInstanceOutcome> DeleteLogstashInstanceOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DeleteLogstashInstanceRequest&, DeleteLogstashInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteLogstashInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteLogstashPipelinesResponse> DeleteLogstashPipelinesOutcome;
                typedef std::future<DeleteLogstashPipelinesOutcome> DeleteLogstashPipelinesOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DeleteLogstashPipelinesRequest&, DeleteLogstashPipelinesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteLogstashPipelinesAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteServerlessInstanceResponse> DeleteServerlessInstanceOutcome;
                typedef std::future<DeleteServerlessInstanceOutcome> DeleteServerlessInstanceOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DeleteServerlessInstanceRequest&, DeleteServerlessInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteServerlessInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteServerlessSpaceUserResponse> DeleteServerlessSpaceUserOutcome;
                typedef std::future<DeleteServerlessSpaceUserOutcome> DeleteServerlessSpaceUserOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DeleteServerlessSpaceUserRequest&, DeleteServerlessSpaceUserOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteServerlessSpaceUserAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAutoBackUpStrategyResponse> DescribeAutoBackUpStrategyOutcome;
                typedef std::future<DescribeAutoBackUpStrategyOutcome> DescribeAutoBackUpStrategyOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeAutoBackUpStrategyRequest&, DescribeAutoBackUpStrategyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAutoBackUpStrategyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAutoScaleDiskInfoResponse> DescribeAutoScaleDiskInfoOutcome;
                typedef std::future<DescribeAutoScaleDiskInfoOutcome> DescribeAutoScaleDiskInfoOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeAutoScaleDiskInfoRequest&, DescribeAutoScaleDiskInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAutoScaleDiskInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeClusterDiskRangeResponse> DescribeClusterDiskRangeOutcome;
                typedef std::future<DescribeClusterDiskRangeOutcome> DescribeClusterDiskRangeOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeClusterDiskRangeRequest&, DescribeClusterDiskRangeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeClusterDiskRangeAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeClusterSnapshotResponse> DescribeClusterSnapshotOutcome;
                typedef std::future<DescribeClusterSnapshotOutcome> DescribeClusterSnapshotOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeClusterSnapshotRequest&, DescribeClusterSnapshotOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeClusterSnapshotAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCosBackupStrategyViewsResponse> DescribeCosBackupStrategyViewsOutcome;
                typedef std::future<DescribeCosBackupStrategyViewsOutcome> DescribeCosBackupStrategyViewsOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeCosBackupStrategyViewsRequest&, DescribeCosBackupStrategyViewsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCosBackupStrategyViewsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDiagnoseResponse> DescribeDiagnoseOutcome;
                typedef std::future<DescribeDiagnoseOutcome> DescribeDiagnoseOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeDiagnoseRequest&, DescribeDiagnoseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDiagnoseAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEsInstanceEventListsResponse> DescribeEsInstanceEventListsOutcome;
                typedef std::future<DescribeEsInstanceEventListsOutcome> DescribeEsInstanceEventListsOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeEsInstanceEventListsRequest&, DescribeEsInstanceEventListsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEsInstanceEventListsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEventDataDetailResponse> DescribeEventDataDetailOutcome;
                typedef std::future<DescribeEventDataDetailOutcome> DescribeEventDataDetailOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeEventDataDetailRequest&, DescribeEventDataDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEventDataDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEventInfoListResponse> DescribeEventInfoListOutcome;
                typedef std::future<DescribeEventInfoListOutcome> DescribeEventInfoListOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeEventInfoListRequest&, DescribeEventInfoListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEventInfoListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeForceMergeTaskResponse> DescribeForceMergeTaskOutcome;
                typedef std::future<DescribeForceMergeTaskOutcome> DescribeForceMergeTaskOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeForceMergeTaskRequest&, DescribeForceMergeTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeForceMergeTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeIndexListResponse> DescribeIndexListOutcome;
                typedef std::future<DescribeIndexListOutcome> DescribeIndexListOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeIndexListRequest&, DescribeIndexListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeIndexListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeIndexMetaResponse> DescribeIndexMetaOutcome;
                typedef std::future<DescribeIndexMetaOutcome> DescribeIndexMetaOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeIndexMetaRequest&, DescribeIndexMetaOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeIndexMetaAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInstanceLogsResponse> DescribeInstanceLogsOutcome;
                typedef std::future<DescribeInstanceLogsOutcome> DescribeInstanceLogsOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeInstanceLogsRequest&, DescribeInstanceLogsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInstanceLogsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInstanceOperationsResponse> DescribeInstanceOperationsOutcome;
                typedef std::future<DescribeInstanceOperationsOutcome> DescribeInstanceOperationsOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeInstanceOperationsRequest&, DescribeInstanceOperationsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInstanceOperationsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInstancePluginListResponse> DescribeInstancePluginListOutcome;
                typedef std::future<DescribeInstancePluginListOutcome> DescribeInstancePluginListOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeInstancePluginListRequest&, DescribeInstancePluginListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInstancePluginListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInstancesResponse> DescribeInstancesOutcome;
                typedef std::future<DescribeInstancesOutcome> DescribeInstancesOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeInstancesRequest&, DescribeInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeLogstashInstanceLogsResponse> DescribeLogstashInstanceLogsOutcome;
                typedef std::future<DescribeLogstashInstanceLogsOutcome> DescribeLogstashInstanceLogsOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeLogstashInstanceLogsRequest&, DescribeLogstashInstanceLogsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeLogstashInstanceLogsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeLogstashInstanceOperationsResponse> DescribeLogstashInstanceOperationsOutcome;
                typedef std::future<DescribeLogstashInstanceOperationsOutcome> DescribeLogstashInstanceOperationsOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeLogstashInstanceOperationsRequest&, DescribeLogstashInstanceOperationsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeLogstashInstanceOperationsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeLogstashInstancesResponse> DescribeLogstashInstancesOutcome;
                typedef std::future<DescribeLogstashInstancesOutcome> DescribeLogstashInstancesOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeLogstashInstancesRequest&, DescribeLogstashInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeLogstashInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeLogstashPipelinesResponse> DescribeLogstashPipelinesOutcome;
                typedef std::future<DescribeLogstashPipelinesOutcome> DescribeLogstashPipelinesOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeLogstashPipelinesRequest&, DescribeLogstashPipelinesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeLogstashPipelinesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeLogstashViewsResponse> DescribeLogstashViewsOutcome;
                typedef std::future<DescribeLogstashViewsOutcome> DescribeLogstashViewsOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeLogstashViewsRequest&, DescribeLogstashViewsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeLogstashViewsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRegionsResponse> DescribeRegionsOutcome;
                typedef std::future<DescribeRegionsOutcome> DescribeRegionsOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeRegionsRequest&, DescribeRegionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRegionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRequestInstancePolicyResponse> DescribeRequestInstancePolicyOutcome;
                typedef std::future<DescribeRequestInstancePolicyOutcome> DescribeRequestInstancePolicyOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeRequestInstancePolicyRequest&, DescribeRequestInstancePolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRequestInstancePolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeServerlessInstancesResponse> DescribeServerlessInstancesOutcome;
                typedef std::future<DescribeServerlessInstancesOutcome> DescribeServerlessInstancesOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeServerlessInstancesRequest&, DescribeServerlessInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeServerlessInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeServerlessMetricsResponse> DescribeServerlessMetricsOutcome;
                typedef std::future<DescribeServerlessMetricsOutcome> DescribeServerlessMetricsOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeServerlessMetricsRequest&, DescribeServerlessMetricsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeServerlessMetricsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeServerlessSpaceUserResponse> DescribeServerlessSpaceUserOutcome;
                typedef std::future<DescribeServerlessSpaceUserOutcome> DescribeServerlessSpaceUserOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeServerlessSpaceUserRequest&, DescribeServerlessSpaceUserOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeServerlessSpaceUserAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeServerlessSpacesResponse> DescribeServerlessSpacesOutcome;
                typedef std::future<DescribeServerlessSpacesOutcome> DescribeServerlessSpacesOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeServerlessSpacesRequest&, DescribeServerlessSpacesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeServerlessSpacesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSnapshotViewsResponse> DescribeSnapshotViewsOutcome;
                typedef std::future<DescribeSnapshotViewsOutcome> DescribeSnapshotViewsOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeSnapshotViewsRequest&, DescribeSnapshotViewsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSnapshotViewsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSpaceKibanaToolsResponse> DescribeSpaceKibanaToolsOutcome;
                typedef std::future<DescribeSpaceKibanaToolsOutcome> DescribeSpaceKibanaToolsOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeSpaceKibanaToolsRequest&, DescribeSpaceKibanaToolsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSpaceKibanaToolsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUpgradeResponse> DescribeUpgradeOutcome;
                typedef std::future<DescribeUpgradeOutcome> DescribeUpgradeOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeUpgradeRequest&, DescribeUpgradeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUpgradeAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUserCosSnapshotListResponse> DescribeUserCosSnapshotListOutcome;
                typedef std::future<DescribeUserCosSnapshotListOutcome> DescribeUserCosSnapshotListOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeUserCosSnapshotListRequest&, DescribeUserCosSnapshotListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUserCosSnapshotListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeViewsResponse> DescribeViewsOutcome;
                typedef std::future<DescribeViewsOutcome> DescribeViewsOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DescribeViewsRequest&, DescribeViewsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeViewsAsyncHandler;
                typedef Outcome<Core::Error, Model::DiagnoseInstanceResponse> DiagnoseInstanceOutcome;
                typedef std::future<DiagnoseInstanceOutcome> DiagnoseInstanceOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::DiagnoseInstanceRequest&, DiagnoseInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DiagnoseInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::ExportIpTraceLogResponse> ExportIpTraceLogOutcome;
                typedef std::future<ExportIpTraceLogOutcome> ExportIpTraceLogOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::ExportIpTraceLogRequest&, ExportIpTraceLogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ExportIpTraceLogAsyncHandler;
                typedef Outcome<Core::Error, Model::GetDiagnoseSettingsResponse> GetDiagnoseSettingsOutcome;
                typedef std::future<GetDiagnoseSettingsOutcome> GetDiagnoseSettingsOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::GetDiagnoseSettingsRequest&, GetDiagnoseSettingsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetDiagnoseSettingsAsyncHandler;
                typedef Outcome<Core::Error, Model::GetIpTraceStatusResponse> GetIpTraceStatusOutcome;
                typedef std::future<GetIpTraceStatusOutcome> GetIpTraceStatusOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::GetIpTraceStatusRequest&, GetIpTraceStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetIpTraceStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::GetRequestTargetNodeTypesResponse> GetRequestTargetNodeTypesOutcome;
                typedef std::future<GetRequestTargetNodeTypesOutcome> GetRequestTargetNodeTypesOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::GetRequestTargetNodeTypesRequest&, GetRequestTargetNodeTypesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetRequestTargetNodeTypesAsyncHandler;
                typedef Outcome<Core::Error, Model::InquirePriceRenewInstanceResponse> InquirePriceRenewInstanceOutcome;
                typedef std::future<InquirePriceRenewInstanceOutcome> InquirePriceRenewInstanceOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::InquirePriceRenewInstanceRequest&, InquirePriceRenewInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> InquirePriceRenewInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::InstallInstanceModelResponse> InstallInstanceModelOutcome;
                typedef std::future<InstallInstanceModelOutcome> InstallInstanceModelOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::InstallInstanceModelRequest&, InstallInstanceModelOutcome, const std::shared_ptr<const AsyncCallerContext>&)> InstallInstanceModelAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAutoBackUpCommonInfoResponse> ModifyAutoBackUpCommonInfoOutcome;
                typedef std::future<ModifyAutoBackUpCommonInfoOutcome> ModifyAutoBackUpCommonInfoOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::ModifyAutoBackUpCommonInfoRequest&, ModifyAutoBackUpCommonInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAutoBackUpCommonInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAutoBackUpStrategyResponse> ModifyAutoBackUpStrategyOutcome;
                typedef std::future<ModifyAutoBackUpStrategyOutcome> ModifyAutoBackUpStrategyOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::ModifyAutoBackUpStrategyRequest&, ModifyAutoBackUpStrategyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAutoBackUpStrategyAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAutoScaleDiskInfoResponse> ModifyAutoScaleDiskInfoOutcome;
                typedef std::future<ModifyAutoScaleDiskInfoOutcome> ModifyAutoScaleDiskInfoOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::ModifyAutoScaleDiskInfoRequest&, ModifyAutoScaleDiskInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAutoScaleDiskInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyEsVipSecurityGroupResponse> ModifyEsVipSecurityGroupOutcome;
                typedef std::future<ModifyEsVipSecurityGroupOutcome> ModifyEsVipSecurityGroupOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::ModifyEsVipSecurityGroupRequest&, ModifyEsVipSecurityGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyEsVipSecurityGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::QueryIpTraceLogResponse> QueryIpTraceLogOutcome;
                typedef std::future<QueryIpTraceLogOutcome> QueryIpTraceLogOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::QueryIpTraceLogRequest&, QueryIpTraceLogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> QueryIpTraceLogAsyncHandler;
                typedef Outcome<Core::Error, Model::QueryZoneResourceResponse> QueryZoneResourceOutcome;
                typedef std::future<QueryZoneResourceOutcome> QueryZoneResourceOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::QueryZoneResourceRequest&, QueryZoneResourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> QueryZoneResourceAsyncHandler;
                typedef Outcome<Core::Error, Model::QueryZoneResourceForLogstashResponse> QueryZoneResourceForLogstashOutcome;
                typedef std::future<QueryZoneResourceForLogstashOutcome> QueryZoneResourceForLogstashOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::QueryZoneResourceForLogstashRequest&, QueryZoneResourceForLogstashOutcome, const std::shared_ptr<const AsyncCallerContext>&)> QueryZoneResourceForLogstashAsyncHandler;
                typedef Outcome<Core::Error, Model::RequestInstancesResponse> RequestInstancesOutcome;
                typedef std::future<RequestInstancesOutcome> RequestInstancesOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::RequestInstancesRequest&, RequestInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RequestInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::RequestInstancesByGetResponse> RequestInstancesByGetOutcome;
                typedef std::future<RequestInstancesByGetOutcome> RequestInstancesByGetOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::RequestInstancesByGetRequest&, RequestInstancesByGetOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RequestInstancesByGetAsyncHandler;
                typedef Outcome<Core::Error, Model::RestartInstanceResponse> RestartInstanceOutcome;
                typedef std::future<RestartInstanceOutcome> RestartInstanceOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::RestartInstanceRequest&, RestartInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RestartInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::RestartKibanaResponse> RestartKibanaOutcome;
                typedef std::future<RestartKibanaOutcome> RestartKibanaOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::RestartKibanaRequest&, RestartKibanaOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RestartKibanaAsyncHandler;
                typedef Outcome<Core::Error, Model::RestartLogstashInstanceResponse> RestartLogstashInstanceOutcome;
                typedef std::future<RestartLogstashInstanceOutcome> RestartLogstashInstanceOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::RestartLogstashInstanceRequest&, RestartLogstashInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RestartLogstashInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::RestartNodesResponse> RestartNodesOutcome;
                typedef std::future<RestartNodesOutcome> RestartNodesOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::RestartNodesRequest&, RestartNodesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RestartNodesAsyncHandler;
                typedef Outcome<Core::Error, Model::RestoreClusterSnapshotResponse> RestoreClusterSnapshotOutcome;
                typedef std::future<RestoreClusterSnapshotOutcome> RestoreClusterSnapshotOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::RestoreClusterSnapshotRequest&, RestoreClusterSnapshotOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RestoreClusterSnapshotAsyncHandler;
                typedef Outcome<Core::Error, Model::SaveAndDeployLogstashPipelineResponse> SaveAndDeployLogstashPipelineOutcome;
                typedef std::future<SaveAndDeployLogstashPipelineOutcome> SaveAndDeployLogstashPipelineOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::SaveAndDeployLogstashPipelineRequest&, SaveAndDeployLogstashPipelineOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SaveAndDeployLogstashPipelineAsyncHandler;
                typedef Outcome<Core::Error, Model::SearchServerlessSpaceDataResponse> SearchServerlessSpaceDataOutcome;
                typedef std::future<SearchServerlessSpaceDataOutcome> SearchServerlessSpaceDataOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::SearchServerlessSpaceDataRequest&, SearchServerlessSpaceDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SearchServerlessSpaceDataAsyncHandler;
                typedef Outcome<Core::Error, Model::StartLogstashPipelinesResponse> StartLogstashPipelinesOutcome;
                typedef std::future<StartLogstashPipelinesOutcome> StartLogstashPipelinesOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::StartLogstashPipelinesRequest&, StartLogstashPipelinesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StartLogstashPipelinesAsyncHandler;
                typedef Outcome<Core::Error, Model::StopLogstashPipelinesResponse> StopLogstashPipelinesOutcome;
                typedef std::future<StopLogstashPipelinesOutcome> StopLogstashPipelinesOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::StopLogstashPipelinesRequest&, StopLogstashPipelinesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopLogstashPipelinesAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateDiagnoseSettingsResponse> UpdateDiagnoseSettingsOutcome;
                typedef std::future<UpdateDiagnoseSettingsOutcome> UpdateDiagnoseSettingsOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::UpdateDiagnoseSettingsRequest&, UpdateDiagnoseSettingsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateDiagnoseSettingsAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateDictionariesResponse> UpdateDictionariesOutcome;
                typedef std::future<UpdateDictionariesOutcome> UpdateDictionariesOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::UpdateDictionariesRequest&, UpdateDictionariesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateDictionariesAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateIndexResponse> UpdateIndexOutcome;
                typedef std::future<UpdateIndexOutcome> UpdateIndexOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::UpdateIndexRequest&, UpdateIndexOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateIndexAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateInstanceResponse> UpdateInstanceOutcome;
                typedef std::future<UpdateInstanceOutcome> UpdateInstanceOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::UpdateInstanceRequest&, UpdateInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateInstancePublicAccessResponse> UpdateInstancePublicAccessOutcome;
                typedef std::future<UpdateInstancePublicAccessOutcome> UpdateInstancePublicAccessOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::UpdateInstancePublicAccessRequest&, UpdateInstancePublicAccessOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateInstancePublicAccessAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateIpTraceStatusResponse> UpdateIpTraceStatusOutcome;
                typedef std::future<UpdateIpTraceStatusOutcome> UpdateIpTraceStatusOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::UpdateIpTraceStatusRequest&, UpdateIpTraceStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateIpTraceStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateJdkResponse> UpdateJdkOutcome;
                typedef std::future<UpdateJdkOutcome> UpdateJdkOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::UpdateJdkRequest&, UpdateJdkOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateJdkAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateLogstashInstanceResponse> UpdateLogstashInstanceOutcome;
                typedef std::future<UpdateLogstashInstanceOutcome> UpdateLogstashInstanceOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::UpdateLogstashInstanceRequest&, UpdateLogstashInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateLogstashInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateLogstashPipelineDescResponse> UpdateLogstashPipelineDescOutcome;
                typedef std::future<UpdateLogstashPipelineDescOutcome> UpdateLogstashPipelineDescOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::UpdateLogstashPipelineDescRequest&, UpdateLogstashPipelineDescOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateLogstashPipelineDescAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdatePluginsResponse> UpdatePluginsOutcome;
                typedef std::future<UpdatePluginsOutcome> UpdatePluginsOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::UpdatePluginsRequest&, UpdatePluginsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdatePluginsAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateRequestTargetNodeTypesResponse> UpdateRequestTargetNodeTypesOutcome;
                typedef std::future<UpdateRequestTargetNodeTypesOutcome> UpdateRequestTargetNodeTypesOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::UpdateRequestTargetNodeTypesRequest&, UpdateRequestTargetNodeTypesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateRequestTargetNodeTypesAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateServerlessDiResponse> UpdateServerlessDiOutcome;
                typedef std::future<UpdateServerlessDiOutcome> UpdateServerlessDiOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::UpdateServerlessDiRequest&, UpdateServerlessDiOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateServerlessDiAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateServerlessInstanceResponse> UpdateServerlessInstanceOutcome;
                typedef std::future<UpdateServerlessInstanceOutcome> UpdateServerlessInstanceOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::UpdateServerlessInstanceRequest&, UpdateServerlessInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateServerlessInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateServerlessSpaceResponse> UpdateServerlessSpaceOutcome;
                typedef std::future<UpdateServerlessSpaceOutcome> UpdateServerlessSpaceOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::UpdateServerlessSpaceRequest&, UpdateServerlessSpaceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateServerlessSpaceAsyncHandler;
                typedef Outcome<Core::Error, Model::UpgradeInstanceResponse> UpgradeInstanceOutcome;
                typedef std::future<UpgradeInstanceOutcome> UpgradeInstanceOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::UpgradeInstanceRequest&, UpgradeInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpgradeInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::UpgradeLicenseResponse> UpgradeLicenseOutcome;
                typedef std::future<UpgradeLicenseOutcome> UpgradeLicenseOutcomeCallable;
                typedef std::function<void(const EsClient*, const Model::UpgradeLicenseRequest&, UpgradeLicenseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpgradeLicenseAsyncHandler;



                /**
                 *检查cos迁移索引元数据
                 * @param req CheckMigrateIndexMetaDataRequest
                 * @return CheckMigrateIndexMetaDataOutcome
                 */
                CheckMigrateIndexMetaDataOutcome CheckMigrateIndexMetaData(const Model::CheckMigrateIndexMetaDataRequest &request);
                void CheckMigrateIndexMetaDataAsync(const Model::CheckMigrateIndexMetaDataRequest& request, const CheckMigrateIndexMetaDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckMigrateIndexMetaDataOutcomeCallable CheckMigrateIndexMetaDataCallable(const Model::CheckMigrateIndexMetaDataRequest& request);

                /**
                 *检查实例变配操作是否可以发起
                 * @param req CheckUpdateInstanceRequest
                 * @return CheckUpdateInstanceOutcome
                 */
                CheckUpdateInstanceOutcome CheckUpdateInstance(const Model::CheckUpdateInstanceRequest &request);
                void CheckUpdateInstanceAsync(const Model::CheckUpdateInstanceRequest& request, const CheckUpdateInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckUpdateInstanceOutcomeCallable CheckUpdateInstanceCallable(const Model::CheckUpdateInstanceRequest& request);

                /**
                 *新建自动备份快照策略
                 * @param req CreateAutoBackUpStrategyRequest
                 * @return CreateAutoBackUpStrategyOutcome
                 */
                CreateAutoBackUpStrategyOutcome CreateAutoBackUpStrategy(const Model::CreateAutoBackUpStrategyRequest &request);
                void CreateAutoBackUpStrategyAsync(const Model::CreateAutoBackUpStrategyRequest& request, const CreateAutoBackUpStrategyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAutoBackUpStrategyOutcomeCallable CreateAutoBackUpStrategyCallable(const Model::CreateAutoBackUpStrategyRequest& request);

                /**
                 *集群快照手动创建
                 * @param req CreateClusterSnapshotRequest
                 * @return CreateClusterSnapshotOutcome
                 */
                CreateClusterSnapshotOutcome CreateClusterSnapshot(const Model::CreateClusterSnapshotRequest &request);
                void CreateClusterSnapshotAsync(const Model::CreateClusterSnapshotRequest& request, const CreateClusterSnapshotAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateClusterSnapshotOutcomeCallable CreateClusterSnapshotCallable(const Model::CreateClusterSnapshotRequest& request);

                /**
                 *用于创建Beats采集器
                 * @param req CreateCollectorRequest
                 * @return CreateCollectorOutcome
                 */
                CreateCollectorOutcome CreateCollector(const Model::CreateCollectorRequest &request);
                void CreateCollectorAsync(const Model::CreateCollectorRequest& request, const CreateCollectorAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCollectorOutcomeCallable CreateCollectorCallable(const Model::CreateCollectorRequest& request);

                /**
                 *cos迁移流程
                 * @param req CreateCosMigrateToServerlessInstanceRequest
                 * @return CreateCosMigrateToServerlessInstanceOutcome
                 */
                CreateCosMigrateToServerlessInstanceOutcome CreateCosMigrateToServerlessInstance(const Model::CreateCosMigrateToServerlessInstanceRequest &request);
                void CreateCosMigrateToServerlessInstanceAsync(const Model::CreateCosMigrateToServerlessInstanceRequest& request, const CreateCosMigrateToServerlessInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCosMigrateToServerlessInstanceOutcomeCallable CreateCosMigrateToServerlessInstanceCallable(const Model::CreateCosMigrateToServerlessInstanceRequest& request);

                /**
                 *创建索引
                 * @param req CreateIndexRequest
                 * @return CreateIndexOutcome
                 */
                CreateIndexOutcome CreateIndex(const Model::CreateIndexRequest &request);
                void CreateIndexAsync(const Model::CreateIndexRequest& request, const CreateIndexAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateIndexOutcomeCallable CreateIndexCallable(const Model::CreateIndexRequest& request);

                /**
                 *创建指定规格的ES集群实例
                 * @param req CreateInstanceRequest
                 * @return CreateInstanceOutcome
                 */
                CreateInstanceOutcome CreateInstance(const Model::CreateInstanceRequest &request);
                void CreateInstanceAsync(const Model::CreateInstanceRequest& request, const CreateInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateInstanceOutcomeCallable CreateInstanceCallable(const Model::CreateInstanceRequest& request);

                /**
                 *用于创建Logstash实例
                 * @param req CreateLogstashInstanceRequest
                 * @return CreateLogstashInstanceOutcome
                 */
                CreateLogstashInstanceOutcome CreateLogstashInstance(const Model::CreateLogstashInstanceRequest &request);
                void CreateLogstashInstanceAsync(const Model::CreateLogstashInstanceRequest& request, const CreateLogstashInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateLogstashInstanceOutcomeCallable CreateLogstashInstanceCallable(const Model::CreateLogstashInstanceRequest& request);

                /**
                 *创建Serverless索引
                 * @param req CreateServerlessInstanceRequest
                 * @return CreateServerlessInstanceOutcome
                 */
                CreateServerlessInstanceOutcome CreateServerlessInstance(const Model::CreateServerlessInstanceRequest &request);
                void CreateServerlessInstanceAsync(const Model::CreateServerlessInstanceRequest& request, const CreateServerlessInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateServerlessInstanceOutcomeCallable CreateServerlessInstanceCallable(const Model::CreateServerlessInstanceRequest& request);

                /**
                 *创建Serverless索引空间
                 * @param req CreateServerlessSpaceV2Request
                 * @return CreateServerlessSpaceV2Outcome
                 */
                CreateServerlessSpaceV2Outcome CreateServerlessSpaceV2(const Model::CreateServerlessSpaceV2Request &request);
                void CreateServerlessSpaceV2Async(const Model::CreateServerlessSpaceV2Request& request, const CreateServerlessSpaceV2AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateServerlessSpaceV2OutcomeCallable CreateServerlessSpaceV2Callable(const Model::CreateServerlessSpaceV2Request& request);

                /**
                 *删除自动备份快照策略
                 * @param req DeleteAutoBackUpStrategyRequest
                 * @return DeleteAutoBackUpStrategyOutcome
                 */
                DeleteAutoBackUpStrategyOutcome DeleteAutoBackUpStrategy(const Model::DeleteAutoBackUpStrategyRequest &request);
                void DeleteAutoBackUpStrategyAsync(const Model::DeleteAutoBackUpStrategyRequest& request, const DeleteAutoBackUpStrategyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAutoBackUpStrategyOutcomeCallable DeleteAutoBackUpStrategyCallable(const Model::DeleteAutoBackUpStrategyRequest& request);

                /**
                 *删除快照仓库里备份的快照
                 * @param req DeleteClusterSnapshotRequest
                 * @return DeleteClusterSnapshotOutcome
                 */
                DeleteClusterSnapshotOutcome DeleteClusterSnapshot(const Model::DeleteClusterSnapshotRequest &request);
                void DeleteClusterSnapshotAsync(const Model::DeleteClusterSnapshotRequest& request, const DeleteClusterSnapshotAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteClusterSnapshotOutcomeCallable DeleteClusterSnapshotCallable(const Model::DeleteClusterSnapshotRequest& request);

                /**
                 *删除索引
                 * @param req DeleteIndexRequest
                 * @return DeleteIndexOutcome
                 */
                DeleteIndexOutcome DeleteIndex(const Model::DeleteIndexRequest &request);
                void DeleteIndexAsync(const Model::DeleteIndexRequest& request, const DeleteIndexAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteIndexOutcomeCallable DeleteIndexCallable(const Model::DeleteIndexRequest& request);

                /**
                 *销毁集群实例
                 * @param req DeleteInstanceRequest
                 * @return DeleteInstanceOutcome
                 */
                DeleteInstanceOutcome DeleteInstance(const Model::DeleteInstanceRequest &request);
                void DeleteInstanceAsync(const Model::DeleteInstanceRequest& request, const DeleteInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteInstanceOutcomeCallable DeleteInstanceCallable(const Model::DeleteInstanceRequest& request);

                /**
                 *用于删除Logstash实例
                 * @param req DeleteLogstashInstanceRequest
                 * @return DeleteLogstashInstanceOutcome
                 */
                DeleteLogstashInstanceOutcome DeleteLogstashInstance(const Model::DeleteLogstashInstanceRequest &request);
                void DeleteLogstashInstanceAsync(const Model::DeleteLogstashInstanceRequest& request, const DeleteLogstashInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteLogstashInstanceOutcomeCallable DeleteLogstashInstanceCallable(const Model::DeleteLogstashInstanceRequest& request);

                /**
                 *用于批量删除Logstash管道
                 * @param req DeleteLogstashPipelinesRequest
                 * @return DeleteLogstashPipelinesOutcome
                 */
                DeleteLogstashPipelinesOutcome DeleteLogstashPipelines(const Model::DeleteLogstashPipelinesRequest &request);
                void DeleteLogstashPipelinesAsync(const Model::DeleteLogstashPipelinesRequest& request, const DeleteLogstashPipelinesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteLogstashPipelinesOutcomeCallable DeleteLogstashPipelinesCallable(const Model::DeleteLogstashPipelinesRequest& request);

                /**
                 *删除Serverless索引
                 * @param req DeleteServerlessInstanceRequest
                 * @return DeleteServerlessInstanceOutcome
                 */
                DeleteServerlessInstanceOutcome DeleteServerlessInstance(const Model::DeleteServerlessInstanceRequest &request);
                void DeleteServerlessInstanceAsync(const Model::DeleteServerlessInstanceRequest& request, const DeleteServerlessInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteServerlessInstanceOutcomeCallable DeleteServerlessInstanceCallable(const Model::DeleteServerlessInstanceRequest& request);

                /**
                 *删除Serverless空间子用户
                 * @param req DeleteServerlessSpaceUserRequest
                 * @return DeleteServerlessSpaceUserOutcome
                 */
                DeleteServerlessSpaceUserOutcome DeleteServerlessSpaceUser(const Model::DeleteServerlessSpaceUserRequest &request);
                void DeleteServerlessSpaceUserAsync(const Model::DeleteServerlessSpaceUserRequest& request, const DeleteServerlessSpaceUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteServerlessSpaceUserOutcomeCallable DeleteServerlessSpaceUserCallable(const Model::DeleteServerlessSpaceUserRequest& request);

                /**
                 *获取自动备份快照策略信息
                 * @param req DescribeAutoBackUpStrategyRequest
                 * @return DescribeAutoBackUpStrategyOutcome
                 */
                DescribeAutoBackUpStrategyOutcome DescribeAutoBackUpStrategy(const Model::DescribeAutoBackUpStrategyRequest &request);
                void DescribeAutoBackUpStrategyAsync(const Model::DescribeAutoBackUpStrategyRequest& request, const DescribeAutoBackUpStrategyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAutoBackUpStrategyOutcomeCallable DescribeAutoBackUpStrategyCallable(const Model::DescribeAutoBackUpStrategyRequest& request);

                /**
                 *获取自动扩盘参数
                 * @param req DescribeAutoScaleDiskInfoRequest
                 * @return DescribeAutoScaleDiskInfoOutcome
                 */
                DescribeAutoScaleDiskInfoOutcome DescribeAutoScaleDiskInfo(const Model::DescribeAutoScaleDiskInfoRequest &request);
                void DescribeAutoScaleDiskInfoAsync(const Model::DescribeAutoScaleDiskInfoRequest& request, const DescribeAutoScaleDiskInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAutoScaleDiskInfoOutcomeCallable DescribeAutoScaleDiskInfoCallable(const Model::DescribeAutoScaleDiskInfoRequest& request);

                /**
                 *获取集群节点磁盘大小上下限
                 * @param req DescribeClusterDiskRangeRequest
                 * @return DescribeClusterDiskRangeOutcome
                 */
                DescribeClusterDiskRangeOutcome DescribeClusterDiskRange(const Model::DescribeClusterDiskRangeRequest &request);
                void DescribeClusterDiskRangeAsync(const Model::DescribeClusterDiskRangeRequest& request, const DescribeClusterDiskRangeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeClusterDiskRangeOutcomeCallable DescribeClusterDiskRangeCallable(const Model::DescribeClusterDiskRangeRequest& request);

                /**
                 *获取快照备份列表
                 * @param req DescribeClusterSnapshotRequest
                 * @return DescribeClusterSnapshotOutcome
                 */
                DescribeClusterSnapshotOutcome DescribeClusterSnapshot(const Model::DescribeClusterSnapshotRequest &request);
                void DescribeClusterSnapshotAsync(const Model::DescribeClusterSnapshotRequest& request, const DescribeClusterSnapshotAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeClusterSnapshotOutcomeCallable DescribeClusterSnapshotCallable(const Model::DescribeClusterSnapshotRequest& request);

                /**
                 *获取集群自动备份策略概览
                 * @param req DescribeCosBackupStrategyViewsRequest
                 * @return DescribeCosBackupStrategyViewsOutcome
                 */
                DescribeCosBackupStrategyViewsOutcome DescribeCosBackupStrategyViews(const Model::DescribeCosBackupStrategyViewsRequest &request);
                void DescribeCosBackupStrategyViewsAsync(const Model::DescribeCosBackupStrategyViewsRequest& request, const DescribeCosBackupStrategyViewsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCosBackupStrategyViewsOutcomeCallable DescribeCosBackupStrategyViewsCallable(const Model::DescribeCosBackupStrategyViewsRequest& request);

                /**
                 *查询智能运维诊断结果报告
                 * @param req DescribeDiagnoseRequest
                 * @return DescribeDiagnoseOutcome
                 */
                DescribeDiagnoseOutcome DescribeDiagnose(const Model::DescribeDiagnoseRequest &request);
                void DescribeDiagnoseAsync(const Model::DescribeDiagnoseRequest& request, const DescribeDiagnoseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDiagnoseOutcomeCallable DescribeDiagnoseCallable(const Model::DescribeDiagnoseRequest& request);

                /**
                 *查询事件中心列表
                 * @param req DescribeEsInstanceEventListsRequest
                 * @return DescribeEsInstanceEventListsOutcome
                 */
                DescribeEsInstanceEventListsOutcome DescribeEsInstanceEventLists(const Model::DescribeEsInstanceEventListsRequest &request);
                void DescribeEsInstanceEventListsAsync(const Model::DescribeEsInstanceEventListsRequest& request, const DescribeEsInstanceEventListsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEsInstanceEventListsOutcomeCallable DescribeEsInstanceEventListsCallable(const Model::DescribeEsInstanceEventListsRequest& request);

                /**
                 *查询事件详情
                 * @param req DescribeEventDataDetailRequest
                 * @return DescribeEventDataDetailOutcome
                 */
                DescribeEventDataDetailOutcome DescribeEventDataDetail(const Model::DescribeEventDataDetailRequest &request);
                void DescribeEventDataDetailAsync(const Model::DescribeEventDataDetailRequest& request, const DescribeEventDataDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEventDataDetailOutcomeCallable DescribeEventDataDetailCallable(const Model::DescribeEventDataDetailRequest& request);

                /**
                 *查询事件类型列表
                 * @param req DescribeEventInfoListRequest
                 * @return DescribeEventInfoListOutcome
                 */
                DescribeEventInfoListOutcome DescribeEventInfoList(const Model::DescribeEventInfoListRequest &request);
                void DescribeEventInfoListAsync(const Model::DescribeEventInfoListRequest& request, const DescribeEventInfoListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEventInfoListOutcomeCallable DescribeEventInfoListCallable(const Model::DescribeEventInfoListRequest& request);

                /**
                 *查询新增的forcemerge任务列表
                 * @param req DescribeForceMergeTaskRequest
                 * @return DescribeForceMergeTaskOutcome
                 */
                DescribeForceMergeTaskOutcome DescribeForceMergeTask(const Model::DescribeForceMergeTaskRequest &request);
                void DescribeForceMergeTaskAsync(const Model::DescribeForceMergeTaskRequest& request, const DescribeForceMergeTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeForceMergeTaskOutcomeCallable DescribeForceMergeTaskCallable(const Model::DescribeForceMergeTaskRequest& request);

                /**
                 *获取索引列表
                 * @param req DescribeIndexListRequest
                 * @return DescribeIndexListOutcome
                 */
                DescribeIndexListOutcome DescribeIndexList(const Model::DescribeIndexListRequest &request);
                void DescribeIndexListAsync(const Model::DescribeIndexListRequest& request, const DescribeIndexListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeIndexListOutcomeCallable DescribeIndexListCallable(const Model::DescribeIndexListRequest& request);

                /**
                 *获取索引元数据
                 * @param req DescribeIndexMetaRequest
                 * @return DescribeIndexMetaOutcome
                 */
                DescribeIndexMetaOutcome DescribeIndexMeta(const Model::DescribeIndexMetaRequest &request);
                void DescribeIndexMetaAsync(const Model::DescribeIndexMetaRequest& request, const DescribeIndexMetaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeIndexMetaOutcomeCallable DescribeIndexMetaCallable(const Model::DescribeIndexMetaRequest& request);

                /**
                 *查询用户该地域下符合条件的ES集群的日志
                 * @param req DescribeInstanceLogsRequest
                 * @return DescribeInstanceLogsOutcome
                 */
                DescribeInstanceLogsOutcome DescribeInstanceLogs(const Model::DescribeInstanceLogsRequest &request);
                void DescribeInstanceLogsAsync(const Model::DescribeInstanceLogsRequest& request, const DescribeInstanceLogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInstanceLogsOutcomeCallable DescribeInstanceLogsCallable(const Model::DescribeInstanceLogsRequest& request);

                /**
                 *查询实例指定条件下的操作记录
                 * @param req DescribeInstanceOperationsRequest
                 * @return DescribeInstanceOperationsOutcome
                 */
                DescribeInstanceOperationsOutcome DescribeInstanceOperations(const Model::DescribeInstanceOperationsRequest &request);
                void DescribeInstanceOperationsAsync(const Model::DescribeInstanceOperationsRequest& request, const DescribeInstanceOperationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInstanceOperationsOutcomeCallable DescribeInstanceOperationsCallable(const Model::DescribeInstanceOperationsRequest& request);

                /**
                 *查询实例插件列表
                 * @param req DescribeInstancePluginListRequest
                 * @return DescribeInstancePluginListOutcome
                 */
                DescribeInstancePluginListOutcome DescribeInstancePluginList(const Model::DescribeInstancePluginListRequest &request);
                void DescribeInstancePluginListAsync(const Model::DescribeInstancePluginListRequest& request, const DescribeInstancePluginListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInstancePluginListOutcomeCallable DescribeInstancePluginListCallable(const Model::DescribeInstancePluginListRequest& request);

                /**
                 *查询用户该地域下符合条件的所有实例
                 * @param req DescribeInstancesRequest
                 * @return DescribeInstancesOutcome
                 */
                DescribeInstancesOutcome DescribeInstances(const Model::DescribeInstancesRequest &request);
                void DescribeInstancesAsync(const Model::DescribeInstancesRequest& request, const DescribeInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInstancesOutcomeCallable DescribeInstancesCallable(const Model::DescribeInstancesRequest& request);

                /**
                 *查询用户该地域下符合条件的Logstash实例的日志
                 * @param req DescribeLogstashInstanceLogsRequest
                 * @return DescribeLogstashInstanceLogsOutcome
                 */
                DescribeLogstashInstanceLogsOutcome DescribeLogstashInstanceLogs(const Model::DescribeLogstashInstanceLogsRequest &request);
                void DescribeLogstashInstanceLogsAsync(const Model::DescribeLogstashInstanceLogsRequest& request, const DescribeLogstashInstanceLogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeLogstashInstanceLogsOutcomeCallable DescribeLogstashInstanceLogsCallable(const Model::DescribeLogstashInstanceLogsRequest& request);

                /**
                 *查询实例指定条件下的操作记录
                 * @param req DescribeLogstashInstanceOperationsRequest
                 * @return DescribeLogstashInstanceOperationsOutcome
                 */
                DescribeLogstashInstanceOperationsOutcome DescribeLogstashInstanceOperations(const Model::DescribeLogstashInstanceOperationsRequest &request);
                void DescribeLogstashInstanceOperationsAsync(const Model::DescribeLogstashInstanceOperationsRequest& request, const DescribeLogstashInstanceOperationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeLogstashInstanceOperationsOutcomeCallable DescribeLogstashInstanceOperationsCallable(const Model::DescribeLogstashInstanceOperationsRequest& request);

                /**
                 *查询用户该地域下符合条件的所有Logstash实例
                 * @param req DescribeLogstashInstancesRequest
                 * @return DescribeLogstashInstancesOutcome
                 */
                DescribeLogstashInstancesOutcome DescribeLogstashInstances(const Model::DescribeLogstashInstancesRequest &request);
                void DescribeLogstashInstancesAsync(const Model::DescribeLogstashInstancesRequest& request, const DescribeLogstashInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeLogstashInstancesOutcomeCallable DescribeLogstashInstancesCallable(const Model::DescribeLogstashInstancesRequest& request);

                /**
                 *用于获取Logstash实例管道列表
                 * @param req DescribeLogstashPipelinesRequest
                 * @return DescribeLogstashPipelinesOutcome
                 */
                DescribeLogstashPipelinesOutcome DescribeLogstashPipelines(const Model::DescribeLogstashPipelinesRequest &request);
                void DescribeLogstashPipelinesAsync(const Model::DescribeLogstashPipelinesRequest& request, const DescribeLogstashPipelinesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeLogstashPipelinesOutcomeCallable DescribeLogstashPipelinesCallable(const Model::DescribeLogstashPipelinesRequest& request);

                /**
                 *查询Logstash集群视图
                 * @param req DescribeLogstashViewsRequest
                 * @return DescribeLogstashViewsOutcome
                 */
                DescribeLogstashViewsOutcome DescribeLogstashViews(const Model::DescribeLogstashViewsRequest &request);
                void DescribeLogstashViewsAsync(const Model::DescribeLogstashViewsRequest& request, const DescribeLogstashViewsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeLogstashViewsOutcomeCallable DescribeLogstashViewsCallable(const Model::DescribeLogstashViewsRequest& request);

                /**
                 *查询ES支持的地域列表
                 * @param req DescribeRegionsRequest
                 * @return DescribeRegionsOutcome
                 */
                DescribeRegionsOutcome DescribeRegions(const Model::DescribeRegionsRequest &request);
                void DescribeRegionsAsync(const Model::DescribeRegionsRequest& request, const DescribeRegionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRegionsOutcomeCallable DescribeRegionsCallable(const Model::DescribeRegionsRequest& request);

                /**
                 *集群可访问API展示
                 * @param req DescribeRequestInstancePolicyRequest
                 * @return DescribeRequestInstancePolicyOutcome
                 */
                DescribeRequestInstancePolicyOutcome DescribeRequestInstancePolicy(const Model::DescribeRequestInstancePolicyRequest &request);
                void DescribeRequestInstancePolicyAsync(const Model::DescribeRequestInstancePolicyRequest& request, const DescribeRequestInstancePolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRequestInstancePolicyOutcomeCallable DescribeRequestInstancePolicyCallable(const Model::DescribeRequestInstancePolicyRequest& request);

                /**
                 *Serverless获取索引列表
                 * @param req DescribeServerlessInstancesRequest
                 * @return DescribeServerlessInstancesOutcome
                 */
                DescribeServerlessInstancesOutcome DescribeServerlessInstances(const Model::DescribeServerlessInstancesRequest &request);
                void DescribeServerlessInstancesAsync(const Model::DescribeServerlessInstancesRequest& request, const DescribeServerlessInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeServerlessInstancesOutcomeCallable DescribeServerlessInstancesCallable(const Model::DescribeServerlessInstancesRequest& request);

                /**
                 *获取serverless实例对应指标，获取space维度时不需要传入indexid，获取index时不需要传入spaceid
获取一段时间时间范围内的指标数据
                 * @param req DescribeServerlessMetricsRequest
                 * @return DescribeServerlessMetricsOutcome
                 */
                DescribeServerlessMetricsOutcome DescribeServerlessMetrics(const Model::DescribeServerlessMetricsRequest &request);
                void DescribeServerlessMetricsAsync(const Model::DescribeServerlessMetricsRequest& request, const DescribeServerlessMetricsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeServerlessMetricsOutcomeCallable DescribeServerlessMetricsCallable(const Model::DescribeServerlessMetricsRequest& request);

                /**
                 *查看Serverless空间子用户
                 * @param req DescribeServerlessSpaceUserRequest
                 * @return DescribeServerlessSpaceUserOutcome
                 */
                DescribeServerlessSpaceUserOutcome DescribeServerlessSpaceUser(const Model::DescribeServerlessSpaceUserRequest &request);
                void DescribeServerlessSpaceUserAsync(const Model::DescribeServerlessSpaceUserRequest& request, const DescribeServerlessSpaceUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeServerlessSpaceUserOutcomeCallable DescribeServerlessSpaceUserCallable(const Model::DescribeServerlessSpaceUserRequest& request);

                /**
                 *获取Serverless索引空间列表
                 * @param req DescribeServerlessSpacesRequest
                 * @return DescribeServerlessSpacesOutcome
                 */
                DescribeServerlessSpacesOutcome DescribeServerlessSpaces(const Model::DescribeServerlessSpacesRequest &request);
                void DescribeServerlessSpacesAsync(const Model::DescribeServerlessSpacesRequest& request, const DescribeServerlessSpacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeServerlessSpacesOutcomeCallable DescribeServerlessSpacesCallable(const Model::DescribeServerlessSpacesRequest& request);

                /**
                 *获取集群快照列表概览
                 * @param req DescribeSnapshotViewsRequest
                 * @return DescribeSnapshotViewsOutcome
                 */
                DescribeSnapshotViewsOutcome DescribeSnapshotViews(const Model::DescribeSnapshotViewsRequest &request);
                void DescribeSnapshotViewsAsync(const Model::DescribeSnapshotViewsRequest& request, const DescribeSnapshotViewsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSnapshotViewsOutcomeCallable DescribeSnapshotViewsCallable(const Model::DescribeSnapshotViewsRequest& request);

                /**
                 *space维度的kibana获取登录token
                 * @param req DescribeSpaceKibanaToolsRequest
                 * @return DescribeSpaceKibanaToolsOutcome
                 */
                DescribeSpaceKibanaToolsOutcome DescribeSpaceKibanaTools(const Model::DescribeSpaceKibanaToolsRequest &request);
                void DescribeSpaceKibanaToolsAsync(const Model::DescribeSpaceKibanaToolsRequest& request, const DescribeSpaceKibanaToolsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSpaceKibanaToolsOutcomeCallable DescribeSpaceKibanaToolsCallable(const Model::DescribeSpaceKibanaToolsRequest& request);

                /**
                 *获取实例可升级列表，包括可升级的大版本、商业特性
                 * @param req DescribeUpgradeRequest
                 * @return DescribeUpgradeOutcome
                 */
                DescribeUpgradeOutcome DescribeUpgrade(const Model::DescribeUpgradeRequest &request);
                void DescribeUpgradeAsync(const Model::DescribeUpgradeRequest& request, const DescribeUpgradeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUpgradeOutcomeCallable DescribeUpgradeCallable(const Model::DescribeUpgradeRequest& request);

                /**
                 *查询快照信息接口
                 * @param req DescribeUserCosSnapshotListRequest
                 * @return DescribeUserCosSnapshotListOutcome
                 */
                DescribeUserCosSnapshotListOutcome DescribeUserCosSnapshotList(const Model::DescribeUserCosSnapshotListRequest &request);
                void DescribeUserCosSnapshotListAsync(const Model::DescribeUserCosSnapshotListRequest& request, const DescribeUserCosSnapshotListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUserCosSnapshotListOutcomeCallable DescribeUserCosSnapshotListCallable(const Model::DescribeUserCosSnapshotListRequest& request);

                /**
                 *查询集群各视图数据，包括集群维度、节点维度、Kibana维度
                 * @param req DescribeViewsRequest
                 * @return DescribeViewsOutcome
                 */
                DescribeViewsOutcome DescribeViews(const Model::DescribeViewsRequest &request);
                void DescribeViewsAsync(const Model::DescribeViewsRequest& request, const DescribeViewsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeViewsOutcomeCallable DescribeViewsCallable(const Model::DescribeViewsRequest& request);

                /**
                 *智能运维诊断集群
                 * @param req DiagnoseInstanceRequest
                 * @return DiagnoseInstanceOutcome
                 */
                DiagnoseInstanceOutcome DiagnoseInstance(const Model::DiagnoseInstanceRequest &request);
                void DiagnoseInstanceAsync(const Model::DiagnoseInstanceRequest& request, const DiagnoseInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DiagnoseInstanceOutcomeCallable DiagnoseInstanceCallable(const Model::DiagnoseInstanceRequest& request);

                /**
                 *查询IP溯源日志原始数据
                 * @param req ExportIpTraceLogRequest
                 * @return ExportIpTraceLogOutcome
                 */
                ExportIpTraceLogOutcome ExportIpTraceLog(const Model::ExportIpTraceLogRequest &request);
                void ExportIpTraceLogAsync(const Model::ExportIpTraceLogRequest& request, const ExportIpTraceLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ExportIpTraceLogOutcomeCallable ExportIpTraceLogCallable(const Model::ExportIpTraceLogRequest& request);

                /**
                 *查看智能运维配置
                 * @param req GetDiagnoseSettingsRequest
                 * @return GetDiagnoseSettingsOutcome
                 */
                GetDiagnoseSettingsOutcome GetDiagnoseSettings(const Model::GetDiagnoseSettingsRequest &request);
                void GetDiagnoseSettingsAsync(const Model::GetDiagnoseSettingsRequest& request, const GetDiagnoseSettingsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetDiagnoseSettingsOutcomeCallable GetDiagnoseSettingsCallable(const Model::GetDiagnoseSettingsRequest& request);

                /**
                 *查询IP溯源状态
                 * @param req GetIpTraceStatusRequest
                 * @return GetIpTraceStatusOutcome
                 */
                GetIpTraceStatusOutcome GetIpTraceStatus(const Model::GetIpTraceStatusRequest &request);
                void GetIpTraceStatusAsync(const Model::GetIpTraceStatusRequest& request, const GetIpTraceStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetIpTraceStatusOutcomeCallable GetIpTraceStatusCallable(const Model::GetIpTraceStatusRequest& request);

                /**
                 *获取接收客户端请求的节点类型
                 * @param req GetRequestTargetNodeTypesRequest
                 * @return GetRequestTargetNodeTypesOutcome
                 */
                GetRequestTargetNodeTypesOutcome GetRequestTargetNodeTypes(const Model::GetRequestTargetNodeTypesRequest &request);
                void GetRequestTargetNodeTypesAsync(const Model::GetRequestTargetNodeTypesRequest& request, const GetRequestTargetNodeTypesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetRequestTargetNodeTypesOutcomeCallable GetRequestTargetNodeTypesCallable(const Model::GetRequestTargetNodeTypesRequest& request);

                /**
                 *集群续费询价接口，续费前通过调用该接口，可获取集群续费的价格。
                 * @param req InquirePriceRenewInstanceRequest
                 * @return InquirePriceRenewInstanceOutcome
                 */
                InquirePriceRenewInstanceOutcome InquirePriceRenewInstance(const Model::InquirePriceRenewInstanceRequest &request);
                void InquirePriceRenewInstanceAsync(const Model::InquirePriceRenewInstanceRequest& request, const InquirePriceRenewInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                InquirePriceRenewInstanceOutcomeCallable InquirePriceRenewInstanceCallable(const Model::InquirePriceRenewInstanceRequest& request);

                /**
                 *ES集群安装模型接口
                 * @param req InstallInstanceModelRequest
                 * @return InstallInstanceModelOutcome
                 */
                InstallInstanceModelOutcome InstallInstanceModel(const Model::InstallInstanceModelRequest &request);
                void InstallInstanceModelAsync(const Model::InstallInstanceModelRequest& request, const InstallInstanceModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                InstallInstanceModelOutcomeCallable InstallInstanceModelCallable(const Model::InstallInstanceModelRequest& request);

                /**
                 *修改自动备份快照策略公共信息
                 * @param req ModifyAutoBackUpCommonInfoRequest
                 * @return ModifyAutoBackUpCommonInfoOutcome
                 */
                ModifyAutoBackUpCommonInfoOutcome ModifyAutoBackUpCommonInfo(const Model::ModifyAutoBackUpCommonInfoRequest &request);
                void ModifyAutoBackUpCommonInfoAsync(const Model::ModifyAutoBackUpCommonInfoRequest& request, const ModifyAutoBackUpCommonInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAutoBackUpCommonInfoOutcomeCallable ModifyAutoBackUpCommonInfoCallable(const Model::ModifyAutoBackUpCommonInfoRequest& request);

                /**
                 *修改自动备份快照策略
                 * @param req ModifyAutoBackUpStrategyRequest
                 * @return ModifyAutoBackUpStrategyOutcome
                 */
                ModifyAutoBackUpStrategyOutcome ModifyAutoBackUpStrategy(const Model::ModifyAutoBackUpStrategyRequest &request);
                void ModifyAutoBackUpStrategyAsync(const Model::ModifyAutoBackUpStrategyRequest& request, const ModifyAutoBackUpStrategyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAutoBackUpStrategyOutcomeCallable ModifyAutoBackUpStrategyCallable(const Model::ModifyAutoBackUpStrategyRequest& request);

                /**
                 *修改自动扩盘参数
                 * @param req ModifyAutoScaleDiskInfoRequest
                 * @return ModifyAutoScaleDiskInfoOutcome
                 */
                ModifyAutoScaleDiskInfoOutcome ModifyAutoScaleDiskInfo(const Model::ModifyAutoScaleDiskInfoRequest &request);
                void ModifyAutoScaleDiskInfoAsync(const Model::ModifyAutoScaleDiskInfoRequest& request, const ModifyAutoScaleDiskInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAutoScaleDiskInfoOutcomeCallable ModifyAutoScaleDiskInfoCallable(const Model::ModifyAutoScaleDiskInfoRequest& request);

                /**
                 *修改绑定VIP的安全组，传安全组id列表
                 * @param req ModifyEsVipSecurityGroupRequest
                 * @return ModifyEsVipSecurityGroupOutcome
                 */
                ModifyEsVipSecurityGroupOutcome ModifyEsVipSecurityGroup(const Model::ModifyEsVipSecurityGroupRequest &request);
                void ModifyEsVipSecurityGroupAsync(const Model::ModifyEsVipSecurityGroupRequest& request, const ModifyEsVipSecurityGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyEsVipSecurityGroupOutcomeCallable ModifyEsVipSecurityGroupCallable(const Model::ModifyEsVipSecurityGroupRequest& request);

                /**
                 *查询IP溯源日志
                 * @param req QueryIpTraceLogRequest
                 * @return QueryIpTraceLogOutcome
                 */
                QueryIpTraceLogOutcome QueryIpTraceLog(const Model::QueryIpTraceLogRequest &request);
                void QueryIpTraceLogAsync(const Model::QueryIpTraceLogRequest& request, const QueryIpTraceLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                QueryIpTraceLogOutcomeCallable QueryIpTraceLogCallable(const Model::QueryIpTraceLogRequest& request);

                /**
                 *获取指定region下指定zone列表的资源情况
                 * @param req QueryZoneResourceRequest
                 * @return QueryZoneResourceOutcome
                 */
                QueryZoneResourceOutcome QueryZoneResource(const Model::QueryZoneResourceRequest &request);
                void QueryZoneResourceAsync(const Model::QueryZoneResourceRequest& request, const QueryZoneResourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                QueryZoneResourceOutcomeCallable QueryZoneResourceCallable(const Model::QueryZoneResourceRequest& request);

                /**
                 *获取Logstash指定region下指定zone列表的资源情况
                 * @param req QueryZoneResourceForLogstashRequest
                 * @return QueryZoneResourceForLogstashOutcome
                 */
                QueryZoneResourceForLogstashOutcome QueryZoneResourceForLogstash(const Model::QueryZoneResourceForLogstashRequest &request);
                void QueryZoneResourceForLogstashAsync(const Model::QueryZoneResourceForLogstashRequest& request, const QueryZoneResourceForLogstashAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                QueryZoneResourceForLogstashOutcomeCallable QueryZoneResourceForLogstashCallable(const Model::QueryZoneResourceForLogstashRequest& request);

                /**
                 *请求集群实例
                 * @param req RequestInstancesRequest
                 * @return RequestInstancesOutcome
                 */
                RequestInstancesOutcome RequestInstances(const Model::RequestInstancesRequest &request);
                void RequestInstancesAsync(const Model::RequestInstancesRequest& request, const RequestInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RequestInstancesOutcomeCallable RequestInstancesCallable(const Model::RequestInstancesRequest& request);

                /**
                 *GET请求集群实例
                 * @param req RequestInstancesByGetRequest
                 * @return RequestInstancesByGetOutcome
                 */
                RequestInstancesByGetOutcome RequestInstancesByGet(const Model::RequestInstancesByGetRequest &request);
                void RequestInstancesByGetAsync(const Model::RequestInstancesByGetRequest& request, const RequestInstancesByGetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RequestInstancesByGetOutcomeCallable RequestInstancesByGetCallable(const Model::RequestInstancesByGetRequest& request);

                /**
                 *重启ES集群实例(用于系统版本更新等操作)
                 * @param req RestartInstanceRequest
                 * @return RestartInstanceOutcome
                 */
                RestartInstanceOutcome RestartInstance(const Model::RestartInstanceRequest &request);
                void RestartInstanceAsync(const Model::RestartInstanceRequest& request, const RestartInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RestartInstanceOutcomeCallable RestartInstanceCallable(const Model::RestartInstanceRequest& request);

                /**
                 *重启Kibana
                 * @param req RestartKibanaRequest
                 * @return RestartKibanaOutcome
                 */
                RestartKibanaOutcome RestartKibana(const Model::RestartKibanaRequest &request);
                void RestartKibanaAsync(const Model::RestartKibanaRequest& request, const RestartKibanaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RestartKibanaOutcomeCallable RestartKibanaCallable(const Model::RestartKibanaRequest& request);

                /**
                 *用于重启Logstash实例
                 * @param req RestartLogstashInstanceRequest
                 * @return RestartLogstashInstanceOutcome
                 */
                RestartLogstashInstanceOutcome RestartLogstashInstance(const Model::RestartLogstashInstanceRequest &request);
                void RestartLogstashInstanceAsync(const Model::RestartLogstashInstanceRequest& request, const RestartLogstashInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RestartLogstashInstanceOutcomeCallable RestartLogstashInstanceCallable(const Model::RestartLogstashInstanceRequest& request);

                /**
                 *用于重启集群节点
                 * @param req RestartNodesRequest
                 * @return RestartNodesOutcome
                 */
                RestartNodesOutcome RestartNodes(const Model::RestartNodesRequest &request);
                void RestartNodesAsync(const Model::RestartNodesRequest& request, const RestartNodesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RestartNodesOutcomeCallable RestartNodesCallable(const Model::RestartNodesRequest& request);

                /**
                 *快照备份恢复，从仓库中恢复快照到集群中
                 * @param req RestoreClusterSnapshotRequest
                 * @return RestoreClusterSnapshotOutcome
                 */
                RestoreClusterSnapshotOutcome RestoreClusterSnapshot(const Model::RestoreClusterSnapshotRequest &request);
                void RestoreClusterSnapshotAsync(const Model::RestoreClusterSnapshotRequest& request, const RestoreClusterSnapshotAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RestoreClusterSnapshotOutcomeCallable RestoreClusterSnapshotCallable(const Model::RestoreClusterSnapshotRequest& request);

                /**
                 *用于下发并且部署管道
                 * @param req SaveAndDeployLogstashPipelineRequest
                 * @return SaveAndDeployLogstashPipelineOutcome
                 */
                SaveAndDeployLogstashPipelineOutcome SaveAndDeployLogstashPipeline(const Model::SaveAndDeployLogstashPipelineRequest &request);
                void SaveAndDeployLogstashPipelineAsync(const Model::SaveAndDeployLogstashPipelineRequest& request, const SaveAndDeployLogstashPipelineAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SaveAndDeployLogstashPipelineOutcomeCallable SaveAndDeployLogstashPipelineCallable(const Model::SaveAndDeployLogstashPipelineRequest& request);

                /**
                 *用于查询serverless space中的数据
                 * @param req SearchServerlessSpaceDataRequest
                 * @return SearchServerlessSpaceDataOutcome
                 */
                SearchServerlessSpaceDataOutcome SearchServerlessSpaceData(const Model::SearchServerlessSpaceDataRequest &request);
                void SearchServerlessSpaceDataAsync(const Model::SearchServerlessSpaceDataRequest& request, const SearchServerlessSpaceDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SearchServerlessSpaceDataOutcomeCallable SearchServerlessSpaceDataCallable(const Model::SearchServerlessSpaceDataRequest& request);

                /**
                 *用于启动Logstash管道
                 * @param req StartLogstashPipelinesRequest
                 * @return StartLogstashPipelinesOutcome
                 */
                StartLogstashPipelinesOutcome StartLogstashPipelines(const Model::StartLogstashPipelinesRequest &request);
                void StartLogstashPipelinesAsync(const Model::StartLogstashPipelinesRequest& request, const StartLogstashPipelinesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StartLogstashPipelinesOutcomeCallable StartLogstashPipelinesCallable(const Model::StartLogstashPipelinesRequest& request);

                /**
                 *用于批量停止Logstash管道
                 * @param req StopLogstashPipelinesRequest
                 * @return StopLogstashPipelinesOutcome
                 */
                StopLogstashPipelinesOutcome StopLogstashPipelines(const Model::StopLogstashPipelinesRequest &request);
                void StopLogstashPipelinesAsync(const Model::StopLogstashPipelinesRequest& request, const StopLogstashPipelinesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopLogstashPipelinesOutcomeCallable StopLogstashPipelinesCallable(const Model::StopLogstashPipelinesRequest& request);

                /**
                 *更新智能运维配置
                 * @param req UpdateDiagnoseSettingsRequest
                 * @return UpdateDiagnoseSettingsOutcome
                 */
                UpdateDiagnoseSettingsOutcome UpdateDiagnoseSettings(const Model::UpdateDiagnoseSettingsRequest &request);
                void UpdateDiagnoseSettingsAsync(const Model::UpdateDiagnoseSettingsRequest& request, const UpdateDiagnoseSettingsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateDiagnoseSettingsOutcomeCallable UpdateDiagnoseSettingsCallable(const Model::UpdateDiagnoseSettingsRequest& request);

                /**
                 *更新ES集群词典
                 * @param req UpdateDictionariesRequest
                 * @return UpdateDictionariesOutcome
                 */
                UpdateDictionariesOutcome UpdateDictionaries(const Model::UpdateDictionariesRequest &request);
                void UpdateDictionariesAsync(const Model::UpdateDictionariesRequest& request, const UpdateDictionariesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateDictionariesOutcomeCallable UpdateDictionariesCallable(const Model::UpdateDictionariesRequest& request);

                /**
                 *更新索引
                 * @param req UpdateIndexRequest
                 * @return UpdateIndexOutcome
                 */
                UpdateIndexOutcome UpdateIndex(const Model::UpdateIndexRequest &request);
                void UpdateIndexAsync(const Model::UpdateIndexRequest& request, const UpdateIndexAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateIndexOutcomeCallable UpdateIndexCallable(const Model::UpdateIndexRequest& request);

                /**
                 *对集群进行节点规格变更，修改实例名称，修改配置，重置密码， 添加Kibana黑白名单等操作。参数中InstanceId为必传参数，ForceRestart为选填参数，剩余参数传递组合及含义如下：
- InstanceName：修改实例名称(仅用于标识实例)
- NodeInfoList: 修改节点配置（节点横向扩缩容，纵向扩缩容，增加主节点，增加冷节点等）
- EsConfig：修改集群配置
- Password：修改默认用户elastic的密码
- EsAcl：修改访问控制列表
- CosBackUp: 设置集群COS自动备份信息
以上参数组合只能传递一种，多传或少传均会导致请求失败
                 * @param req UpdateInstanceRequest
                 * @return UpdateInstanceOutcome
                 */
                UpdateInstanceOutcome UpdateInstance(const Model::UpdateInstanceRequest &request);
                void UpdateInstanceAsync(const Model::UpdateInstanceRequest& request, const UpdateInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateInstanceOutcomeCallable UpdateInstanceCallable(const Model::UpdateInstanceRequest& request);

                /**
                 *更新ES集群实例的Kibana、cerebro公网开关
                 * @param req UpdateInstancePublicAccessRequest
                 * @return UpdateInstancePublicAccessOutcome
                 */
                UpdateInstancePublicAccessOutcome UpdateInstancePublicAccess(const Model::UpdateInstancePublicAccessRequest &request);
                void UpdateInstancePublicAccessAsync(const Model::UpdateInstancePublicAccessRequest& request, const UpdateInstancePublicAccessAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateInstancePublicAccessOutcomeCallable UpdateInstancePublicAccessCallable(const Model::UpdateInstancePublicAccessRequest& request);

                /**
                 *更新ES集群IP溯源状态
                 * @param req UpdateIpTraceStatusRequest
                 * @return UpdateIpTraceStatusOutcome
                 */
                UpdateIpTraceStatusOutcome UpdateIpTraceStatus(const Model::UpdateIpTraceStatusRequest &request);
                void UpdateIpTraceStatusAsync(const Model::UpdateIpTraceStatusRequest& request, const UpdateIpTraceStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateIpTraceStatusOutcomeCallable UpdateIpTraceStatusCallable(const Model::UpdateIpTraceStatusRequest& request);

                /**
                 *更新实例Jdk配置
                 * @param req UpdateJdkRequest
                 * @return UpdateJdkOutcome
                 */
                UpdateJdkOutcome UpdateJdk(const Model::UpdateJdkRequest &request);
                void UpdateJdkAsync(const Model::UpdateJdkRequest& request, const UpdateJdkAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateJdkOutcomeCallable UpdateJdkCallable(const Model::UpdateJdkRequest& request);

                /**
                 *对集群进行节点规格变更，修改实例名称，修改配置，等操作。参数中InstanceId为必传参数，参数传递组合及含义如下：
- InstanceName：修改实例名称(仅用于标识实例)
- NodeNum: 修改实例节点数量（节点横向扩缩容，纵向扩缩容等）
- YMLConfig: 修改实例YML配置
- BindedES：修改绑定的ES集群配置
以上参数组合只能传递一种，多传或少传均会导致请求失败
                 * @param req UpdateLogstashInstanceRequest
                 * @return UpdateLogstashInstanceOutcome
                 */
                UpdateLogstashInstanceOutcome UpdateLogstashInstance(const Model::UpdateLogstashInstanceRequest &request);
                void UpdateLogstashInstanceAsync(const Model::UpdateLogstashInstanceRequest& request, const UpdateLogstashInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateLogstashInstanceOutcomeCallable UpdateLogstashInstanceCallable(const Model::UpdateLogstashInstanceRequest& request);

                /**
                 *用于更新管道描述信息
                 * @param req UpdateLogstashPipelineDescRequest
                 * @return UpdateLogstashPipelineDescOutcome
                 */
                UpdateLogstashPipelineDescOutcome UpdateLogstashPipelineDesc(const Model::UpdateLogstashPipelineDescRequest &request);
                void UpdateLogstashPipelineDescAsync(const Model::UpdateLogstashPipelineDescRequest& request, const UpdateLogstashPipelineDescAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateLogstashPipelineDescOutcomeCallable UpdateLogstashPipelineDescCallable(const Model::UpdateLogstashPipelineDescRequest& request);

                /**
                 *变更插件列表
                 * @param req UpdatePluginsRequest
                 * @return UpdatePluginsOutcome
                 */
                UpdatePluginsOutcome UpdatePlugins(const Model::UpdatePluginsRequest &request);
                void UpdatePluginsAsync(const Model::UpdatePluginsRequest& request, const UpdatePluginsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdatePluginsOutcomeCallable UpdatePluginsCallable(const Model::UpdatePluginsRequest& request);

                /**
                 *更新接收客户端请求的节点类型
                 * @param req UpdateRequestTargetNodeTypesRequest
                 * @return UpdateRequestTargetNodeTypesOutcome
                 */
                UpdateRequestTargetNodeTypesOutcome UpdateRequestTargetNodeTypes(const Model::UpdateRequestTargetNodeTypesRequest &request);
                void UpdateRequestTargetNodeTypesAsync(const Model::UpdateRequestTargetNodeTypesRequest& request, const UpdateRequestTargetNodeTypesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateRequestTargetNodeTypesOutcomeCallable UpdateRequestTargetNodeTypesCallable(const Model::UpdateRequestTargetNodeTypesRequest& request);

                /**
                 *更新serverless数据接入
                 * @param req UpdateServerlessDiRequest
                 * @return UpdateServerlessDiOutcome
                 */
                UpdateServerlessDiOutcome UpdateServerlessDi(const Model::UpdateServerlessDiRequest &request);
                void UpdateServerlessDiAsync(const Model::UpdateServerlessDiRequest& request, const UpdateServerlessDiAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateServerlessDiOutcomeCallable UpdateServerlessDiCallable(const Model::UpdateServerlessDiRequest& request);

                /**
                 *更新Serverless索引
                 * @param req UpdateServerlessInstanceRequest
                 * @return UpdateServerlessInstanceOutcome
                 */
                UpdateServerlessInstanceOutcome UpdateServerlessInstance(const Model::UpdateServerlessInstanceRequest &request);
                void UpdateServerlessInstanceAsync(const Model::UpdateServerlessInstanceRequest& request, const UpdateServerlessInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateServerlessInstanceOutcomeCallable UpdateServerlessInstanceCallable(const Model::UpdateServerlessInstanceRequest& request);

                /**
                 *更新Serverless索引空间
                 * @param req UpdateServerlessSpaceRequest
                 * @return UpdateServerlessSpaceOutcome
                 */
                UpdateServerlessSpaceOutcome UpdateServerlessSpace(const Model::UpdateServerlessSpaceRequest &request);
                void UpdateServerlessSpaceAsync(const Model::UpdateServerlessSpaceRequest& request, const UpdateServerlessSpaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateServerlessSpaceOutcomeCallable UpdateServerlessSpaceCallable(const Model::UpdateServerlessSpaceRequest& request);

                /**
                 *升级ES集群版本
                 * @param req UpgradeInstanceRequest
                 * @return UpgradeInstanceOutcome
                 */
                UpgradeInstanceOutcome UpgradeInstance(const Model::UpgradeInstanceRequest &request);
                void UpgradeInstanceAsync(const Model::UpgradeInstanceRequest& request, const UpgradeInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpgradeInstanceOutcomeCallable UpgradeInstanceCallable(const Model::UpgradeInstanceRequest& request);

                /**
                 *升级ES商业特性
                 * @param req UpgradeLicenseRequest
                 * @return UpgradeLicenseOutcome
                 */
                UpgradeLicenseOutcome UpgradeLicense(const Model::UpgradeLicenseRequest &request);
                void UpgradeLicenseAsync(const Model::UpgradeLicenseRequest& request, const UpgradeLicenseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpgradeLicenseOutcomeCallable UpgradeLicenseCallable(const Model::UpgradeLicenseRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_ES_V20180416_ESCLIENT_H_
