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

#ifndef TENCENTCLOUD_EMR_V20190103_EMRCLIENT_H_
#define TENCENTCLOUD_EMR_V20190103_EMRCLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/emr/v20190103/model/AddMetricScaleStrategyRequest.h>
#include <tencentcloud/emr/v20190103/model/AddMetricScaleStrategyResponse.h>
#include <tencentcloud/emr/v20190103/model/AddNodeResourceConfigRequest.h>
#include <tencentcloud/emr/v20190103/model/AddNodeResourceConfigResponse.h>
#include <tencentcloud/emr/v20190103/model/AddShellScriptTaskRequest.h>
#include <tencentcloud/emr/v20190103/model/AddShellScriptTaskResponse.h>
#include <tencentcloud/emr/v20190103/model/AddUsersForUserManagerRequest.h>
#include <tencentcloud/emr/v20190103/model/AddUsersForUserManagerResponse.h>
#include <tencentcloud/emr/v20190103/model/AttachDisksRequest.h>
#include <tencentcloud/emr/v20190103/model/AttachDisksResponse.h>
#include <tencentcloud/emr/v20190103/model/ConvertPreToPostClusterRequest.h>
#include <tencentcloud/emr/v20190103/model/ConvertPreToPostClusterResponse.h>
#include <tencentcloud/emr/v20190103/model/CreateCloudInstanceRequest.h>
#include <tencentcloud/emr/v20190103/model/CreateCloudInstanceResponse.h>
#include <tencentcloud/emr/v20190103/model/CreateClusterRequest.h>
#include <tencentcloud/emr/v20190103/model/CreateClusterResponse.h>
#include <tencentcloud/emr/v20190103/model/CreateDynamicInstanceRequest.h>
#include <tencentcloud/emr/v20190103/model/CreateDynamicInstanceResponse.h>
#include <tencentcloud/emr/v20190103/model/CreateGroupsSTDRequest.h>
#include <tencentcloud/emr/v20190103/model/CreateGroupsSTDResponse.h>
#include <tencentcloud/emr/v20190103/model/CreateInstanceRequest.h>
#include <tencentcloud/emr/v20190103/model/CreateInstanceResponse.h>
#include <tencentcloud/emr/v20190103/model/CreateSLInstanceRequest.h>
#include <tencentcloud/emr/v20190103/model/CreateSLInstanceResponse.h>
#include <tencentcloud/emr/v20190103/model/DeleteAutoScaleStrategyRequest.h>
#include <tencentcloud/emr/v20190103/model/DeleteAutoScaleStrategyResponse.h>
#include <tencentcloud/emr/v20190103/model/DeleteGroupsSTDRequest.h>
#include <tencentcloud/emr/v20190103/model/DeleteGroupsSTDResponse.h>
#include <tencentcloud/emr/v20190103/model/DeleteNodeResourceConfigRequest.h>
#include <tencentcloud/emr/v20190103/model/DeleteNodeResourceConfigResponse.h>
#include <tencentcloud/emr/v20190103/model/DeleteUserManagerUserListRequest.h>
#include <tencentcloud/emr/v20190103/model/DeleteUserManagerUserListResponse.h>
#include <tencentcloud/emr/v20190103/model/DeployYarnConfRequest.h>
#include <tencentcloud/emr/v20190103/model/DeployYarnConfResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeAirflowDagSourceRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeAirflowDagSourceResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeAutoScaleGroupGlobalConfRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeAutoScaleGroupGlobalConfResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeAutoScaleRecordsRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeAutoScaleRecordsResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeAutoScaleStrategiesRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeAutoScaleStrategiesResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeBootScriptRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeBootScriptResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeClusterFlowStatusDetailRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeClusterFlowStatusDetailResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeClusterNodesRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeClusterNodesResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeCvmQuotaRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeCvmQuotaResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeDAGInfoRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeDAGInfoResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeDynamicInstanceDetailRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeDynamicInstanceDetailResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeDynamicInstanceListRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeDynamicInstanceListResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeEMREventListRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeEMREventListResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeEmrApplicationStaticsRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeEmrApplicationStaticsResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeEmrOverviewMetricsRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeEmrOverviewMetricsResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeExportConfsRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeExportConfsResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeGlobalConfigRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeGlobalConfigResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeGroupsSTDRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeGroupsSTDResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeHBaseTableOverviewRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeHBaseTableOverviewResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeHBaseTableRequestMetricRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeHBaseTableRequestMetricResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeHBaseTableStoreSizeMetricRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeHBaseTableStoreSizeMetricResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeHDFSStorageInfoRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeHDFSStorageInfoResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeHiveQueriesRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeHiveQueriesResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeImpalaQueriesRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeImpalaQueriesResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeInsightListRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeInsightListResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeInspectionTaskResultRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeInspectionTaskResultResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeInstanceOplogRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeInstanceOplogResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeInstanceRenewNodesRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeInstanceRenewNodesResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeInstancesRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeInstancesResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeInstancesListRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeInstancesListResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeJobFlowRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeJobFlowResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeKyuubiQueryInfoRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeKyuubiQueryInfoResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeMetaDBInfoRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeMetaDBInfoResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeNodeDataDisksRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeNodeDataDisksResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeNodeResourceConfigFastRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeNodeResourceConfigFastResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeNodeSpecRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeNodeSpecResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeResourceScheduleRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeResourceScheduleResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeResourceScheduleDiffDetailRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeResourceScheduleDiffDetailResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeSLInstanceRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeSLInstanceResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeSLInstanceListRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeSLInstanceListResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeServiceConfGroupInfosRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeServiceConfGroupInfosResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeServiceNodeInfosRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeServiceNodeInfosResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeSparkApplicationsRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeSparkApplicationsResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeSparkQueriesRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeSparkQueriesResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeStarRocksQueryInfoRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeStarRocksQueryInfoResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeTrinoQueryInfoRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeTrinoQueryInfoResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeUsersForUserManagerRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeUsersForUserManagerResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeYarnApplicationsRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeYarnApplicationsResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeYarnQueueRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeYarnQueueResponse.h>
#include <tencentcloud/emr/v20190103/model/DescribeYarnScheduleHistoryRequest.h>
#include <tencentcloud/emr/v20190103/model/DescribeYarnScheduleHistoryResponse.h>
#include <tencentcloud/emr/v20190103/model/InquirePriceRenewEmrRequest.h>
#include <tencentcloud/emr/v20190103/model/InquirePriceRenewEmrResponse.h>
#include <tencentcloud/emr/v20190103/model/InquiryPriceCreateInstanceRequest.h>
#include <tencentcloud/emr/v20190103/model/InquiryPriceCreateInstanceResponse.h>
#include <tencentcloud/emr/v20190103/model/InquiryPriceRenewInstanceRequest.h>
#include <tencentcloud/emr/v20190103/model/InquiryPriceRenewInstanceResponse.h>
#include <tencentcloud/emr/v20190103/model/InquiryPriceScaleOutInstanceRequest.h>
#include <tencentcloud/emr/v20190103/model/InquiryPriceScaleOutInstanceResponse.h>
#include <tencentcloud/emr/v20190103/model/InquiryPriceUpdateInstanceRequest.h>
#include <tencentcloud/emr/v20190103/model/InquiryPriceUpdateInstanceResponse.h>
#include <tencentcloud/emr/v20190103/model/InstallSoftwareRequest.h>
#include <tencentcloud/emr/v20190103/model/InstallSoftwareResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyAirflowDagSourceRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifyAirflowDagSourceResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyAutoRenewFlagRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifyAutoRenewFlagResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyAutoScaleStrategyRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifyAutoScaleStrategyResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyBootScriptRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifyBootScriptResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyDynamicInstanceRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifyDynamicInstanceResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyGlobalConfigRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifyGlobalConfigResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyInspectionSettingsRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifyInspectionSettingsResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyInstanceBasicRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifyInstanceBasicResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyPodNumRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifyPodNumResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyResourceRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifyResourceResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyResourcePoolsRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifyResourcePoolsResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyResourceScheduleConfigRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifyResourceScheduleConfigResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyResourceSchedulerRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifyResourceSchedulerResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyResourcesTagsRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifyResourcesTagsResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifySLInstanceRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifySLInstanceResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifySLInstanceBasicRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifySLInstanceBasicResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyServiceParamsByExportConfsRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifyServiceParamsByExportConfsResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyUserGroupRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifyUserGroupResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyUserManagerPwdRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifyUserManagerPwdResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyUsersOfGroupSTDRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifyUsersOfGroupSTDResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyYarnDeployRequest.h>
#include <tencentcloud/emr/v20190103/model/ModifyYarnDeployResponse.h>
#include <tencentcloud/emr/v20190103/model/ModifyYarnQueueV2Request.h>
#include <tencentcloud/emr/v20190103/model/ModifyYarnQueueV2Response.h>
#include <tencentcloud/emr/v20190103/model/ResetYarnConfigRequest.h>
#include <tencentcloud/emr/v20190103/model/ResetYarnConfigResponse.h>
#include <tencentcloud/emr/v20190103/model/ResizeDataDisksRequest.h>
#include <tencentcloud/emr/v20190103/model/ResizeDataDisksResponse.h>
#include <tencentcloud/emr/v20190103/model/RunJobFlowRequest.h>
#include <tencentcloud/emr/v20190103/model/RunJobFlowResponse.h>
#include <tencentcloud/emr/v20190103/model/ScaleOutClusterRequest.h>
#include <tencentcloud/emr/v20190103/model/ScaleOutClusterResponse.h>
#include <tencentcloud/emr/v20190103/model/ScaleOutInstanceRequest.h>
#include <tencentcloud/emr/v20190103/model/ScaleOutInstanceResponse.h>
#include <tencentcloud/emr/v20190103/model/SetNodeResourceConfigDefaultRequest.h>
#include <tencentcloud/emr/v20190103/model/SetNodeResourceConfigDefaultResponse.h>
#include <tencentcloud/emr/v20190103/model/StartStopServiceOrMonitorRequest.h>
#include <tencentcloud/emr/v20190103/model/StartStopServiceOrMonitorResponse.h>
#include <tencentcloud/emr/v20190103/model/SyncPodStateRequest.h>
#include <tencentcloud/emr/v20190103/model/SyncPodStateResponse.h>
#include <tencentcloud/emr/v20190103/model/TerminateClusterNodesRequest.h>
#include <tencentcloud/emr/v20190103/model/TerminateClusterNodesResponse.h>
#include <tencentcloud/emr/v20190103/model/TerminateDynamicInstancesRequest.h>
#include <tencentcloud/emr/v20190103/model/TerminateDynamicInstancesResponse.h>
#include <tencentcloud/emr/v20190103/model/TerminateInstanceRequest.h>
#include <tencentcloud/emr/v20190103/model/TerminateInstanceResponse.h>
#include <tencentcloud/emr/v20190103/model/TerminateSLInstanceRequest.h>
#include <tencentcloud/emr/v20190103/model/TerminateSLInstanceResponse.h>
#include <tencentcloud/emr/v20190103/model/TerminateTasksRequest.h>
#include <tencentcloud/emr/v20190103/model/TerminateTasksResponse.h>


namespace TencentCloud
{
    namespace Emr
    {
        namespace V20190103
        {
            class EmrClient : public AbstractClient
            {
            public:
                EmrClient(const Credential &credential, const std::string &region);
                EmrClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::AddMetricScaleStrategyResponse> AddMetricScaleStrategyOutcome;
                typedef std::future<AddMetricScaleStrategyOutcome> AddMetricScaleStrategyOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::AddMetricScaleStrategyRequest&, AddMetricScaleStrategyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddMetricScaleStrategyAsyncHandler;
                typedef Outcome<Core::Error, Model::AddNodeResourceConfigResponse> AddNodeResourceConfigOutcome;
                typedef std::future<AddNodeResourceConfigOutcome> AddNodeResourceConfigOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::AddNodeResourceConfigRequest&, AddNodeResourceConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddNodeResourceConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::AddShellScriptTaskResponse> AddShellScriptTaskOutcome;
                typedef std::future<AddShellScriptTaskOutcome> AddShellScriptTaskOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::AddShellScriptTaskRequest&, AddShellScriptTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddShellScriptTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::AddUsersForUserManagerResponse> AddUsersForUserManagerOutcome;
                typedef std::future<AddUsersForUserManagerOutcome> AddUsersForUserManagerOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::AddUsersForUserManagerRequest&, AddUsersForUserManagerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddUsersForUserManagerAsyncHandler;
                typedef Outcome<Core::Error, Model::AttachDisksResponse> AttachDisksOutcome;
                typedef std::future<AttachDisksOutcome> AttachDisksOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::AttachDisksRequest&, AttachDisksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AttachDisksAsyncHandler;
                typedef Outcome<Core::Error, Model::ConvertPreToPostClusterResponse> ConvertPreToPostClusterOutcome;
                typedef std::future<ConvertPreToPostClusterOutcome> ConvertPreToPostClusterOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ConvertPreToPostClusterRequest&, ConvertPreToPostClusterOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ConvertPreToPostClusterAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudInstanceResponse> CreateCloudInstanceOutcome;
                typedef std::future<CreateCloudInstanceOutcome> CreateCloudInstanceOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::CreateCloudInstanceRequest&, CreateCloudInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateClusterResponse> CreateClusterOutcome;
                typedef std::future<CreateClusterOutcome> CreateClusterOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::CreateClusterRequest&, CreateClusterOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateClusterAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDynamicInstanceResponse> CreateDynamicInstanceOutcome;
                typedef std::future<CreateDynamicInstanceOutcome> CreateDynamicInstanceOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::CreateDynamicInstanceRequest&, CreateDynamicInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDynamicInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateGroupsSTDResponse> CreateGroupsSTDOutcome;
                typedef std::future<CreateGroupsSTDOutcome> CreateGroupsSTDOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::CreateGroupsSTDRequest&, CreateGroupsSTDOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateGroupsSTDAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateInstanceResponse> CreateInstanceOutcome;
                typedef std::future<CreateInstanceOutcome> CreateInstanceOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::CreateInstanceRequest&, CreateInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateSLInstanceResponse> CreateSLInstanceOutcome;
                typedef std::future<CreateSLInstanceOutcome> CreateSLInstanceOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::CreateSLInstanceRequest&, CreateSLInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateSLInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAutoScaleStrategyResponse> DeleteAutoScaleStrategyOutcome;
                typedef std::future<DeleteAutoScaleStrategyOutcome> DeleteAutoScaleStrategyOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DeleteAutoScaleStrategyRequest&, DeleteAutoScaleStrategyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAutoScaleStrategyAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteGroupsSTDResponse> DeleteGroupsSTDOutcome;
                typedef std::future<DeleteGroupsSTDOutcome> DeleteGroupsSTDOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DeleteGroupsSTDRequest&, DeleteGroupsSTDOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteGroupsSTDAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteNodeResourceConfigResponse> DeleteNodeResourceConfigOutcome;
                typedef std::future<DeleteNodeResourceConfigOutcome> DeleteNodeResourceConfigOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DeleteNodeResourceConfigRequest&, DeleteNodeResourceConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteNodeResourceConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteUserManagerUserListResponse> DeleteUserManagerUserListOutcome;
                typedef std::future<DeleteUserManagerUserListOutcome> DeleteUserManagerUserListOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DeleteUserManagerUserListRequest&, DeleteUserManagerUserListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteUserManagerUserListAsyncHandler;
                typedef Outcome<Core::Error, Model::DeployYarnConfResponse> DeployYarnConfOutcome;
                typedef std::future<DeployYarnConfOutcome> DeployYarnConfOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DeployYarnConfRequest&, DeployYarnConfOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeployYarnConfAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAirflowDagSourceResponse> DescribeAirflowDagSourceOutcome;
                typedef std::future<DescribeAirflowDagSourceOutcome> DescribeAirflowDagSourceOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeAirflowDagSourceRequest&, DescribeAirflowDagSourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAirflowDagSourceAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAutoScaleGroupGlobalConfResponse> DescribeAutoScaleGroupGlobalConfOutcome;
                typedef std::future<DescribeAutoScaleGroupGlobalConfOutcome> DescribeAutoScaleGroupGlobalConfOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeAutoScaleGroupGlobalConfRequest&, DescribeAutoScaleGroupGlobalConfOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAutoScaleGroupGlobalConfAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAutoScaleRecordsResponse> DescribeAutoScaleRecordsOutcome;
                typedef std::future<DescribeAutoScaleRecordsOutcome> DescribeAutoScaleRecordsOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeAutoScaleRecordsRequest&, DescribeAutoScaleRecordsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAutoScaleRecordsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAutoScaleStrategiesResponse> DescribeAutoScaleStrategiesOutcome;
                typedef std::future<DescribeAutoScaleStrategiesOutcome> DescribeAutoScaleStrategiesOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeAutoScaleStrategiesRequest&, DescribeAutoScaleStrategiesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAutoScaleStrategiesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBootScriptResponse> DescribeBootScriptOutcome;
                typedef std::future<DescribeBootScriptOutcome> DescribeBootScriptOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeBootScriptRequest&, DescribeBootScriptOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBootScriptAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeClusterFlowStatusDetailResponse> DescribeClusterFlowStatusDetailOutcome;
                typedef std::future<DescribeClusterFlowStatusDetailOutcome> DescribeClusterFlowStatusDetailOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeClusterFlowStatusDetailRequest&, DescribeClusterFlowStatusDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeClusterFlowStatusDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeClusterNodesResponse> DescribeClusterNodesOutcome;
                typedef std::future<DescribeClusterNodesOutcome> DescribeClusterNodesOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeClusterNodesRequest&, DescribeClusterNodesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeClusterNodesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCvmQuotaResponse> DescribeCvmQuotaOutcome;
                typedef std::future<DescribeCvmQuotaOutcome> DescribeCvmQuotaOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeCvmQuotaRequest&, DescribeCvmQuotaOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCvmQuotaAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDAGInfoResponse> DescribeDAGInfoOutcome;
                typedef std::future<DescribeDAGInfoOutcome> DescribeDAGInfoOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeDAGInfoRequest&, DescribeDAGInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDAGInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDynamicInstanceDetailResponse> DescribeDynamicInstanceDetailOutcome;
                typedef std::future<DescribeDynamicInstanceDetailOutcome> DescribeDynamicInstanceDetailOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeDynamicInstanceDetailRequest&, DescribeDynamicInstanceDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDynamicInstanceDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDynamicInstanceListResponse> DescribeDynamicInstanceListOutcome;
                typedef std::future<DescribeDynamicInstanceListOutcome> DescribeDynamicInstanceListOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeDynamicInstanceListRequest&, DescribeDynamicInstanceListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDynamicInstanceListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEMREventListResponse> DescribeEMREventListOutcome;
                typedef std::future<DescribeEMREventListOutcome> DescribeEMREventListOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeEMREventListRequest&, DescribeEMREventListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEMREventListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEmrApplicationStaticsResponse> DescribeEmrApplicationStaticsOutcome;
                typedef std::future<DescribeEmrApplicationStaticsOutcome> DescribeEmrApplicationStaticsOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeEmrApplicationStaticsRequest&, DescribeEmrApplicationStaticsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEmrApplicationStaticsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEmrOverviewMetricsResponse> DescribeEmrOverviewMetricsOutcome;
                typedef std::future<DescribeEmrOverviewMetricsOutcome> DescribeEmrOverviewMetricsOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeEmrOverviewMetricsRequest&, DescribeEmrOverviewMetricsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEmrOverviewMetricsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeExportConfsResponse> DescribeExportConfsOutcome;
                typedef std::future<DescribeExportConfsOutcome> DescribeExportConfsOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeExportConfsRequest&, DescribeExportConfsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeExportConfsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeGlobalConfigResponse> DescribeGlobalConfigOutcome;
                typedef std::future<DescribeGlobalConfigOutcome> DescribeGlobalConfigOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeGlobalConfigRequest&, DescribeGlobalConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeGlobalConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeGroupsSTDResponse> DescribeGroupsSTDOutcome;
                typedef std::future<DescribeGroupsSTDOutcome> DescribeGroupsSTDOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeGroupsSTDRequest&, DescribeGroupsSTDOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeGroupsSTDAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeHBaseTableOverviewResponse> DescribeHBaseTableOverviewOutcome;
                typedef std::future<DescribeHBaseTableOverviewOutcome> DescribeHBaseTableOverviewOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeHBaseTableOverviewRequest&, DescribeHBaseTableOverviewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeHBaseTableOverviewAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeHBaseTableRequestMetricResponse> DescribeHBaseTableRequestMetricOutcome;
                typedef std::future<DescribeHBaseTableRequestMetricOutcome> DescribeHBaseTableRequestMetricOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeHBaseTableRequestMetricRequest&, DescribeHBaseTableRequestMetricOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeHBaseTableRequestMetricAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeHBaseTableStoreSizeMetricResponse> DescribeHBaseTableStoreSizeMetricOutcome;
                typedef std::future<DescribeHBaseTableStoreSizeMetricOutcome> DescribeHBaseTableStoreSizeMetricOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeHBaseTableStoreSizeMetricRequest&, DescribeHBaseTableStoreSizeMetricOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeHBaseTableStoreSizeMetricAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeHDFSStorageInfoResponse> DescribeHDFSStorageInfoOutcome;
                typedef std::future<DescribeHDFSStorageInfoOutcome> DescribeHDFSStorageInfoOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeHDFSStorageInfoRequest&, DescribeHDFSStorageInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeHDFSStorageInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeHiveQueriesResponse> DescribeHiveQueriesOutcome;
                typedef std::future<DescribeHiveQueriesOutcome> DescribeHiveQueriesOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeHiveQueriesRequest&, DescribeHiveQueriesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeHiveQueriesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeImpalaQueriesResponse> DescribeImpalaQueriesOutcome;
                typedef std::future<DescribeImpalaQueriesOutcome> DescribeImpalaQueriesOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeImpalaQueriesRequest&, DescribeImpalaQueriesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeImpalaQueriesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInsightListResponse> DescribeInsightListOutcome;
                typedef std::future<DescribeInsightListOutcome> DescribeInsightListOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeInsightListRequest&, DescribeInsightListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInsightListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInspectionTaskResultResponse> DescribeInspectionTaskResultOutcome;
                typedef std::future<DescribeInspectionTaskResultOutcome> DescribeInspectionTaskResultOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeInspectionTaskResultRequest&, DescribeInspectionTaskResultOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInspectionTaskResultAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInstanceOplogResponse> DescribeInstanceOplogOutcome;
                typedef std::future<DescribeInstanceOplogOutcome> DescribeInstanceOplogOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeInstanceOplogRequest&, DescribeInstanceOplogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInstanceOplogAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInstanceRenewNodesResponse> DescribeInstanceRenewNodesOutcome;
                typedef std::future<DescribeInstanceRenewNodesOutcome> DescribeInstanceRenewNodesOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeInstanceRenewNodesRequest&, DescribeInstanceRenewNodesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInstanceRenewNodesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInstancesResponse> DescribeInstancesOutcome;
                typedef std::future<DescribeInstancesOutcome> DescribeInstancesOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeInstancesRequest&, DescribeInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInstancesListResponse> DescribeInstancesListOutcome;
                typedef std::future<DescribeInstancesListOutcome> DescribeInstancesListOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeInstancesListRequest&, DescribeInstancesListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInstancesListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeJobFlowResponse> DescribeJobFlowOutcome;
                typedef std::future<DescribeJobFlowOutcome> DescribeJobFlowOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeJobFlowRequest&, DescribeJobFlowOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeJobFlowAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeKyuubiQueryInfoResponse> DescribeKyuubiQueryInfoOutcome;
                typedef std::future<DescribeKyuubiQueryInfoOutcome> DescribeKyuubiQueryInfoOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeKyuubiQueryInfoRequest&, DescribeKyuubiQueryInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeKyuubiQueryInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMetaDBInfoResponse> DescribeMetaDBInfoOutcome;
                typedef std::future<DescribeMetaDBInfoOutcome> DescribeMetaDBInfoOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeMetaDBInfoRequest&, DescribeMetaDBInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMetaDBInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNodeDataDisksResponse> DescribeNodeDataDisksOutcome;
                typedef std::future<DescribeNodeDataDisksOutcome> DescribeNodeDataDisksOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeNodeDataDisksRequest&, DescribeNodeDataDisksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNodeDataDisksAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNodeResourceConfigFastResponse> DescribeNodeResourceConfigFastOutcome;
                typedef std::future<DescribeNodeResourceConfigFastOutcome> DescribeNodeResourceConfigFastOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeNodeResourceConfigFastRequest&, DescribeNodeResourceConfigFastOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNodeResourceConfigFastAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNodeSpecResponse> DescribeNodeSpecOutcome;
                typedef std::future<DescribeNodeSpecOutcome> DescribeNodeSpecOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeNodeSpecRequest&, DescribeNodeSpecOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNodeSpecAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeResourceScheduleResponse> DescribeResourceScheduleOutcome;
                typedef std::future<DescribeResourceScheduleOutcome> DescribeResourceScheduleOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeResourceScheduleRequest&, DescribeResourceScheduleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeResourceScheduleAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeResourceScheduleDiffDetailResponse> DescribeResourceScheduleDiffDetailOutcome;
                typedef std::future<DescribeResourceScheduleDiffDetailOutcome> DescribeResourceScheduleDiffDetailOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeResourceScheduleDiffDetailRequest&, DescribeResourceScheduleDiffDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeResourceScheduleDiffDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSLInstanceResponse> DescribeSLInstanceOutcome;
                typedef std::future<DescribeSLInstanceOutcome> DescribeSLInstanceOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeSLInstanceRequest&, DescribeSLInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSLInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSLInstanceListResponse> DescribeSLInstanceListOutcome;
                typedef std::future<DescribeSLInstanceListOutcome> DescribeSLInstanceListOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeSLInstanceListRequest&, DescribeSLInstanceListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSLInstanceListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeServiceConfGroupInfosResponse> DescribeServiceConfGroupInfosOutcome;
                typedef std::future<DescribeServiceConfGroupInfosOutcome> DescribeServiceConfGroupInfosOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeServiceConfGroupInfosRequest&, DescribeServiceConfGroupInfosOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeServiceConfGroupInfosAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeServiceNodeInfosResponse> DescribeServiceNodeInfosOutcome;
                typedef std::future<DescribeServiceNodeInfosOutcome> DescribeServiceNodeInfosOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeServiceNodeInfosRequest&, DescribeServiceNodeInfosOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeServiceNodeInfosAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSparkApplicationsResponse> DescribeSparkApplicationsOutcome;
                typedef std::future<DescribeSparkApplicationsOutcome> DescribeSparkApplicationsOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeSparkApplicationsRequest&, DescribeSparkApplicationsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSparkApplicationsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSparkQueriesResponse> DescribeSparkQueriesOutcome;
                typedef std::future<DescribeSparkQueriesOutcome> DescribeSparkQueriesOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeSparkQueriesRequest&, DescribeSparkQueriesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSparkQueriesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeStarRocksQueryInfoResponse> DescribeStarRocksQueryInfoOutcome;
                typedef std::future<DescribeStarRocksQueryInfoOutcome> DescribeStarRocksQueryInfoOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeStarRocksQueryInfoRequest&, DescribeStarRocksQueryInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeStarRocksQueryInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTrinoQueryInfoResponse> DescribeTrinoQueryInfoOutcome;
                typedef std::future<DescribeTrinoQueryInfoOutcome> DescribeTrinoQueryInfoOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeTrinoQueryInfoRequest&, DescribeTrinoQueryInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTrinoQueryInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUsersForUserManagerResponse> DescribeUsersForUserManagerOutcome;
                typedef std::future<DescribeUsersForUserManagerOutcome> DescribeUsersForUserManagerOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeUsersForUserManagerRequest&, DescribeUsersForUserManagerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUsersForUserManagerAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeYarnApplicationsResponse> DescribeYarnApplicationsOutcome;
                typedef std::future<DescribeYarnApplicationsOutcome> DescribeYarnApplicationsOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeYarnApplicationsRequest&, DescribeYarnApplicationsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeYarnApplicationsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeYarnQueueResponse> DescribeYarnQueueOutcome;
                typedef std::future<DescribeYarnQueueOutcome> DescribeYarnQueueOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeYarnQueueRequest&, DescribeYarnQueueOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeYarnQueueAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeYarnScheduleHistoryResponse> DescribeYarnScheduleHistoryOutcome;
                typedef std::future<DescribeYarnScheduleHistoryOutcome> DescribeYarnScheduleHistoryOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::DescribeYarnScheduleHistoryRequest&, DescribeYarnScheduleHistoryOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeYarnScheduleHistoryAsyncHandler;
                typedef Outcome<Core::Error, Model::InquirePriceRenewEmrResponse> InquirePriceRenewEmrOutcome;
                typedef std::future<InquirePriceRenewEmrOutcome> InquirePriceRenewEmrOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::InquirePriceRenewEmrRequest&, InquirePriceRenewEmrOutcome, const std::shared_ptr<const AsyncCallerContext>&)> InquirePriceRenewEmrAsyncHandler;
                typedef Outcome<Core::Error, Model::InquiryPriceCreateInstanceResponse> InquiryPriceCreateInstanceOutcome;
                typedef std::future<InquiryPriceCreateInstanceOutcome> InquiryPriceCreateInstanceOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::InquiryPriceCreateInstanceRequest&, InquiryPriceCreateInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> InquiryPriceCreateInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::InquiryPriceRenewInstanceResponse> InquiryPriceRenewInstanceOutcome;
                typedef std::future<InquiryPriceRenewInstanceOutcome> InquiryPriceRenewInstanceOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::InquiryPriceRenewInstanceRequest&, InquiryPriceRenewInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> InquiryPriceRenewInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::InquiryPriceScaleOutInstanceResponse> InquiryPriceScaleOutInstanceOutcome;
                typedef std::future<InquiryPriceScaleOutInstanceOutcome> InquiryPriceScaleOutInstanceOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::InquiryPriceScaleOutInstanceRequest&, InquiryPriceScaleOutInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> InquiryPriceScaleOutInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::InquiryPriceUpdateInstanceResponse> InquiryPriceUpdateInstanceOutcome;
                typedef std::future<InquiryPriceUpdateInstanceOutcome> InquiryPriceUpdateInstanceOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::InquiryPriceUpdateInstanceRequest&, InquiryPriceUpdateInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> InquiryPriceUpdateInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::InstallSoftwareResponse> InstallSoftwareOutcome;
                typedef std::future<InstallSoftwareOutcome> InstallSoftwareOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::InstallSoftwareRequest&, InstallSoftwareOutcome, const std::shared_ptr<const AsyncCallerContext>&)> InstallSoftwareAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAirflowDagSourceResponse> ModifyAirflowDagSourceOutcome;
                typedef std::future<ModifyAirflowDagSourceOutcome> ModifyAirflowDagSourceOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyAirflowDagSourceRequest&, ModifyAirflowDagSourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAirflowDagSourceAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAutoRenewFlagResponse> ModifyAutoRenewFlagOutcome;
                typedef std::future<ModifyAutoRenewFlagOutcome> ModifyAutoRenewFlagOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyAutoRenewFlagRequest&, ModifyAutoRenewFlagOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAutoRenewFlagAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAutoScaleStrategyResponse> ModifyAutoScaleStrategyOutcome;
                typedef std::future<ModifyAutoScaleStrategyOutcome> ModifyAutoScaleStrategyOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyAutoScaleStrategyRequest&, ModifyAutoScaleStrategyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAutoScaleStrategyAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyBootScriptResponse> ModifyBootScriptOutcome;
                typedef std::future<ModifyBootScriptOutcome> ModifyBootScriptOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyBootScriptRequest&, ModifyBootScriptOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyBootScriptAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyDynamicInstanceResponse> ModifyDynamicInstanceOutcome;
                typedef std::future<ModifyDynamicInstanceOutcome> ModifyDynamicInstanceOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyDynamicInstanceRequest&, ModifyDynamicInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyDynamicInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyGlobalConfigResponse> ModifyGlobalConfigOutcome;
                typedef std::future<ModifyGlobalConfigOutcome> ModifyGlobalConfigOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyGlobalConfigRequest&, ModifyGlobalConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyGlobalConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyInspectionSettingsResponse> ModifyInspectionSettingsOutcome;
                typedef std::future<ModifyInspectionSettingsOutcome> ModifyInspectionSettingsOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyInspectionSettingsRequest&, ModifyInspectionSettingsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyInspectionSettingsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyInstanceBasicResponse> ModifyInstanceBasicOutcome;
                typedef std::future<ModifyInstanceBasicOutcome> ModifyInstanceBasicOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyInstanceBasicRequest&, ModifyInstanceBasicOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyInstanceBasicAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyPodNumResponse> ModifyPodNumOutcome;
                typedef std::future<ModifyPodNumOutcome> ModifyPodNumOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyPodNumRequest&, ModifyPodNumOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyPodNumAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyResourceResponse> ModifyResourceOutcome;
                typedef std::future<ModifyResourceOutcome> ModifyResourceOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyResourceRequest&, ModifyResourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyResourceAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyResourcePoolsResponse> ModifyResourcePoolsOutcome;
                typedef std::future<ModifyResourcePoolsOutcome> ModifyResourcePoolsOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyResourcePoolsRequest&, ModifyResourcePoolsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyResourcePoolsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyResourceScheduleConfigResponse> ModifyResourceScheduleConfigOutcome;
                typedef std::future<ModifyResourceScheduleConfigOutcome> ModifyResourceScheduleConfigOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyResourceScheduleConfigRequest&, ModifyResourceScheduleConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyResourceScheduleConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyResourceSchedulerResponse> ModifyResourceSchedulerOutcome;
                typedef std::future<ModifyResourceSchedulerOutcome> ModifyResourceSchedulerOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyResourceSchedulerRequest&, ModifyResourceSchedulerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyResourceSchedulerAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyResourcesTagsResponse> ModifyResourcesTagsOutcome;
                typedef std::future<ModifyResourcesTagsOutcome> ModifyResourcesTagsOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyResourcesTagsRequest&, ModifyResourcesTagsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyResourcesTagsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifySLInstanceResponse> ModifySLInstanceOutcome;
                typedef std::future<ModifySLInstanceOutcome> ModifySLInstanceOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifySLInstanceRequest&, ModifySLInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifySLInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifySLInstanceBasicResponse> ModifySLInstanceBasicOutcome;
                typedef std::future<ModifySLInstanceBasicOutcome> ModifySLInstanceBasicOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifySLInstanceBasicRequest&, ModifySLInstanceBasicOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifySLInstanceBasicAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyServiceParamsByExportConfsResponse> ModifyServiceParamsByExportConfsOutcome;
                typedef std::future<ModifyServiceParamsByExportConfsOutcome> ModifyServiceParamsByExportConfsOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyServiceParamsByExportConfsRequest&, ModifyServiceParamsByExportConfsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyServiceParamsByExportConfsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyUserGroupResponse> ModifyUserGroupOutcome;
                typedef std::future<ModifyUserGroupOutcome> ModifyUserGroupOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyUserGroupRequest&, ModifyUserGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyUserGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyUserManagerPwdResponse> ModifyUserManagerPwdOutcome;
                typedef std::future<ModifyUserManagerPwdOutcome> ModifyUserManagerPwdOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyUserManagerPwdRequest&, ModifyUserManagerPwdOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyUserManagerPwdAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyUsersOfGroupSTDResponse> ModifyUsersOfGroupSTDOutcome;
                typedef std::future<ModifyUsersOfGroupSTDOutcome> ModifyUsersOfGroupSTDOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyUsersOfGroupSTDRequest&, ModifyUsersOfGroupSTDOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyUsersOfGroupSTDAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyYarnDeployResponse> ModifyYarnDeployOutcome;
                typedef std::future<ModifyYarnDeployOutcome> ModifyYarnDeployOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyYarnDeployRequest&, ModifyYarnDeployOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyYarnDeployAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyYarnQueueV2Response> ModifyYarnQueueV2Outcome;
                typedef std::future<ModifyYarnQueueV2Outcome> ModifyYarnQueueV2OutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ModifyYarnQueueV2Request&, ModifyYarnQueueV2Outcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyYarnQueueV2AsyncHandler;
                typedef Outcome<Core::Error, Model::ResetYarnConfigResponse> ResetYarnConfigOutcome;
                typedef std::future<ResetYarnConfigOutcome> ResetYarnConfigOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ResetYarnConfigRequest&, ResetYarnConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ResetYarnConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::ResizeDataDisksResponse> ResizeDataDisksOutcome;
                typedef std::future<ResizeDataDisksOutcome> ResizeDataDisksOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ResizeDataDisksRequest&, ResizeDataDisksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ResizeDataDisksAsyncHandler;
                typedef Outcome<Core::Error, Model::RunJobFlowResponse> RunJobFlowOutcome;
                typedef std::future<RunJobFlowOutcome> RunJobFlowOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::RunJobFlowRequest&, RunJobFlowOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RunJobFlowAsyncHandler;
                typedef Outcome<Core::Error, Model::ScaleOutClusterResponse> ScaleOutClusterOutcome;
                typedef std::future<ScaleOutClusterOutcome> ScaleOutClusterOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ScaleOutClusterRequest&, ScaleOutClusterOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ScaleOutClusterAsyncHandler;
                typedef Outcome<Core::Error, Model::ScaleOutInstanceResponse> ScaleOutInstanceOutcome;
                typedef std::future<ScaleOutInstanceOutcome> ScaleOutInstanceOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::ScaleOutInstanceRequest&, ScaleOutInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ScaleOutInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::SetNodeResourceConfigDefaultResponse> SetNodeResourceConfigDefaultOutcome;
                typedef std::future<SetNodeResourceConfigDefaultOutcome> SetNodeResourceConfigDefaultOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::SetNodeResourceConfigDefaultRequest&, SetNodeResourceConfigDefaultOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SetNodeResourceConfigDefaultAsyncHandler;
                typedef Outcome<Core::Error, Model::StartStopServiceOrMonitorResponse> StartStopServiceOrMonitorOutcome;
                typedef std::future<StartStopServiceOrMonitorOutcome> StartStopServiceOrMonitorOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::StartStopServiceOrMonitorRequest&, StartStopServiceOrMonitorOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StartStopServiceOrMonitorAsyncHandler;
                typedef Outcome<Core::Error, Model::SyncPodStateResponse> SyncPodStateOutcome;
                typedef std::future<SyncPodStateOutcome> SyncPodStateOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::SyncPodStateRequest&, SyncPodStateOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SyncPodStateAsyncHandler;
                typedef Outcome<Core::Error, Model::TerminateClusterNodesResponse> TerminateClusterNodesOutcome;
                typedef std::future<TerminateClusterNodesOutcome> TerminateClusterNodesOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::TerminateClusterNodesRequest&, TerminateClusterNodesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> TerminateClusterNodesAsyncHandler;
                typedef Outcome<Core::Error, Model::TerminateDynamicInstancesResponse> TerminateDynamicInstancesOutcome;
                typedef std::future<TerminateDynamicInstancesOutcome> TerminateDynamicInstancesOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::TerminateDynamicInstancesRequest&, TerminateDynamicInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> TerminateDynamicInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::TerminateInstanceResponse> TerminateInstanceOutcome;
                typedef std::future<TerminateInstanceOutcome> TerminateInstanceOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::TerminateInstanceRequest&, TerminateInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> TerminateInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::TerminateSLInstanceResponse> TerminateSLInstanceOutcome;
                typedef std::future<TerminateSLInstanceOutcome> TerminateSLInstanceOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::TerminateSLInstanceRequest&, TerminateSLInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> TerminateSLInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::TerminateTasksResponse> TerminateTasksOutcome;
                typedef std::future<TerminateTasksOutcome> TerminateTasksOutcomeCallable;
                typedef std::function<void(const EmrClient*, const Model::TerminateTasksRequest&, TerminateTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> TerminateTasksAsyncHandler;



                /**
                 *添加扩缩容规则，按负载和时间
                 * @param req AddMetricScaleStrategyRequest
                 * @return AddMetricScaleStrategyOutcome
                 */
                AddMetricScaleStrategyOutcome AddMetricScaleStrategy(const Model::AddMetricScaleStrategyRequest &request);
                void AddMetricScaleStrategyAsync(const Model::AddMetricScaleStrategyRequest& request, const AddMetricScaleStrategyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AddMetricScaleStrategyOutcomeCallable AddMetricScaleStrategyCallable(const Model::AddMetricScaleStrategyRequest& request);

                /**
                 *增加当前集群的节点规格配置
                 * @param req AddNodeResourceConfigRequest
                 * @return AddNodeResourceConfigOutcome
                 */
                AddNodeResourceConfigOutcome AddNodeResourceConfig(const Model::AddNodeResourceConfigRequest &request);
                void AddNodeResourceConfigAsync(const Model::AddNodeResourceConfigRequest& request, const AddNodeResourceConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AddNodeResourceConfigOutcomeCallable AddNodeResourceConfigCallable(const Model::AddNodeResourceConfigRequest& request);

                /**
                 *生成集群脚本任务
                 * @param req AddShellScriptTaskRequest
                 * @return AddShellScriptTaskOutcome
                 */
                AddShellScriptTaskOutcome AddShellScriptTask(const Model::AddShellScriptTaskRequest &request);
                void AddShellScriptTaskAsync(const Model::AddShellScriptTaskRequest& request, const AddShellScriptTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AddShellScriptTaskOutcomeCallable AddShellScriptTaskCallable(const Model::AddShellScriptTaskRequest& request);

                /**
                 *该接口支持安装了OpenLdap组件的集群。
新增用户列表（用户管理）。
                 * @param req AddUsersForUserManagerRequest
                 * @return AddUsersForUserManagerOutcome
                 */
                AddUsersForUserManagerOutcome AddUsersForUserManager(const Model::AddUsersForUserManagerRequest &request);
                void AddUsersForUserManagerAsync(const Model::AddUsersForUserManagerRequest& request, const AddUsersForUserManagerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AddUsersForUserManagerOutcomeCallable AddUsersForUserManagerCallable(const Model::AddUsersForUserManagerRequest& request);

                /**
                 *云盘挂载
                 * @param req AttachDisksRequest
                 * @return AttachDisksOutcome
                 */
                AttachDisksOutcome AttachDisks(const Model::AttachDisksRequest &request);
                void AttachDisksAsync(const Model::AttachDisksRequest& request, const AttachDisksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AttachDisksOutcomeCallable AttachDisksCallable(const Model::AttachDisksRequest& request);

                /**
                 *包月集群转按量集群（不含cdb）
                 * @param req ConvertPreToPostClusterRequest
                 * @return ConvertPreToPostClusterOutcome
                 */
                ConvertPreToPostClusterOutcome ConvertPreToPostCluster(const Model::ConvertPreToPostClusterRequest &request);
                void ConvertPreToPostClusterAsync(const Model::ConvertPreToPostClusterRequest& request, const ConvertPreToPostClusterAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ConvertPreToPostClusterOutcomeCallable ConvertPreToPostClusterCallable(const Model::ConvertPreToPostClusterRequest& request);

                /**
                 *创建EMR容器集群实例
                 * @param req CreateCloudInstanceRequest
                 * @return CreateCloudInstanceOutcome
                 */
                CreateCloudInstanceOutcome CreateCloudInstance(const Model::CreateCloudInstanceRequest &request);
                void CreateCloudInstanceAsync(const Model::CreateCloudInstanceRequest& request, const CreateCloudInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudInstanceOutcomeCallable CreateCloudInstanceCallable(const Model::CreateCloudInstanceRequest& request);

                /**
                 *创建EMR集群实例
                 * @param req CreateClusterRequest
                 * @return CreateClusterOutcome
                 */
                CreateClusterOutcome CreateCluster(const Model::CreateClusterRequest &request);
                void CreateClusterAsync(const Model::CreateClusterRequest& request, const CreateClusterAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateClusterOutcomeCallable CreateClusterCallable(const Model::CreateClusterRequest& request);

                /**
                 *创建容器EMR-TKE集群DynamicInstance
                 * @param req CreateDynamicInstanceRequest
                 * @return CreateDynamicInstanceOutcome
                 */
                CreateDynamicInstanceOutcome CreateDynamicInstance(const Model::CreateDynamicInstanceRequest &request);
                void CreateDynamicInstanceAsync(const Model::CreateDynamicInstanceRequest& request, const CreateDynamicInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDynamicInstanceOutcomeCallable CreateDynamicInstanceCallable(const Model::CreateDynamicInstanceRequest& request);

                /**
                 *用户管理-批量创建用户组
                 * @param req CreateGroupsSTDRequest
                 * @return CreateGroupsSTDOutcome
                 */
                CreateGroupsSTDOutcome CreateGroupsSTD(const Model::CreateGroupsSTDRequest &request);
                void CreateGroupsSTDAsync(const Model::CreateGroupsSTDRequest& request, const CreateGroupsSTDAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateGroupsSTDOutcomeCallable CreateGroupsSTDCallable(const Model::CreateGroupsSTDRequest& request);

                /**
                 *创建EMR集群实例
                 * @param req CreateInstanceRequest
                 * @return CreateInstanceOutcome
                 */
                CreateInstanceOutcome CreateInstance(const Model::CreateInstanceRequest &request);
                void CreateInstanceAsync(const Model::CreateInstanceRequest& request, const CreateInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateInstanceOutcomeCallable CreateInstanceCallable(const Model::CreateInstanceRequest& request);

                /**
                 *本接口（CreateSLInstance）用于创建Serverless实例、如HBase、Starrocks、TCBase等
- 接口调用成功，会创建Serverless实例，创建实例请求成功会返回创建实例的InstaceId和请求的 RequestID。
- 接口为异步接口，接口返回时操作并未立即完成，实例操作结果可以通过调用DescribeInstancesList查看当前实例的StatusDesc状态。
                 * @param req CreateSLInstanceRequest
                 * @return CreateSLInstanceOutcome
                 */
                CreateSLInstanceOutcome CreateSLInstance(const Model::CreateSLInstanceRequest &request);
                void CreateSLInstanceAsync(const Model::CreateSLInstanceRequest& request, const CreateSLInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateSLInstanceOutcomeCallable CreateSLInstanceCallable(const Model::CreateSLInstanceRequest& request);

                /**
                 *删除自动扩缩容规则，后台销毁根据该规则扩缩容出来的节点
                 * @param req DeleteAutoScaleStrategyRequest
                 * @return DeleteAutoScaleStrategyOutcome
                 */
                DeleteAutoScaleStrategyOutcome DeleteAutoScaleStrategy(const Model::DeleteAutoScaleStrategyRequest &request);
                void DeleteAutoScaleStrategyAsync(const Model::DeleteAutoScaleStrategyRequest& request, const DeleteAutoScaleStrategyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAutoScaleStrategyOutcomeCallable DeleteAutoScaleStrategyCallable(const Model::DeleteAutoScaleStrategyRequest& request);

                /**
                 *批量删除用户组
                 * @param req DeleteGroupsSTDRequest
                 * @return DeleteGroupsSTDOutcome
                 */
                DeleteGroupsSTDOutcome DeleteGroupsSTD(const Model::DeleteGroupsSTDRequest &request);
                void DeleteGroupsSTDAsync(const Model::DeleteGroupsSTDRequest& request, const DeleteGroupsSTDAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteGroupsSTDOutcomeCallable DeleteGroupsSTDCallable(const Model::DeleteGroupsSTDRequest& request);

                /**
                 *删除当前集群的节点规格配置
                 * @param req DeleteNodeResourceConfigRequest
                 * @return DeleteNodeResourceConfigOutcome
                 */
                DeleteNodeResourceConfigOutcome DeleteNodeResourceConfig(const Model::DeleteNodeResourceConfigRequest &request);
                void DeleteNodeResourceConfigAsync(const Model::DeleteNodeResourceConfigRequest& request, const DeleteNodeResourceConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteNodeResourceConfigOutcomeCallable DeleteNodeResourceConfigCallable(const Model::DeleteNodeResourceConfigRequest& request);

                /**
                 *删除用户列表（用户管理）
                 * @param req DeleteUserManagerUserListRequest
                 * @return DeleteUserManagerUserListOutcome
                 */
                DeleteUserManagerUserListOutcome DeleteUserManagerUserList(const Model::DeleteUserManagerUserListRequest &request);
                void DeleteUserManagerUserListAsync(const Model::DeleteUserManagerUserListRequest& request, const DeleteUserManagerUserListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteUserManagerUserListOutcomeCallable DeleteUserManagerUserListCallable(const Model::DeleteUserManagerUserListRequest& request);

                /**
                 *yarn资源调度-部署生效
                 * @param req DeployYarnConfRequest
                 * @return DeployYarnConfOutcome
                 */
                DeployYarnConfOutcome DeployYarnConf(const Model::DeployYarnConfRequest &request);
                void DeployYarnConfAsync(const Model::DeployYarnConfRequest& request, const DeployYarnConfAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeployYarnConfOutcomeCallable DeployYarnConfCallable(const Model::DeployYarnConfRequest& request);

                /**
                 *查询Airflow Dag目录源
                 * @param req DescribeAirflowDagSourceRequest
                 * @return DescribeAirflowDagSourceOutcome
                 */
                DescribeAirflowDagSourceOutcome DescribeAirflowDagSource(const Model::DescribeAirflowDagSourceRequest &request);
                void DescribeAirflowDagSourceAsync(const Model::DescribeAirflowDagSourceRequest& request, const DescribeAirflowDagSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAirflowDagSourceOutcomeCallable DescribeAirflowDagSourceCallable(const Model::DescribeAirflowDagSourceRequest& request);

                /**
                 *获取自动扩缩容全局配置
                 * @param req DescribeAutoScaleGroupGlobalConfRequest
                 * @return DescribeAutoScaleGroupGlobalConfOutcome
                 */
                DescribeAutoScaleGroupGlobalConfOutcome DescribeAutoScaleGroupGlobalConf(const Model::DescribeAutoScaleGroupGlobalConfRequest &request);
                void DescribeAutoScaleGroupGlobalConfAsync(const Model::DescribeAutoScaleGroupGlobalConfRequest& request, const DescribeAutoScaleGroupGlobalConfAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAutoScaleGroupGlobalConfOutcomeCallable DescribeAutoScaleGroupGlobalConfCallable(const Model::DescribeAutoScaleGroupGlobalConfRequest& request);

                /**
                 *获取集群的自动扩缩容的详细记录
                 * @param req DescribeAutoScaleRecordsRequest
                 * @return DescribeAutoScaleRecordsOutcome
                 */
                DescribeAutoScaleRecordsOutcome DescribeAutoScaleRecords(const Model::DescribeAutoScaleRecordsRequest &request);
                void DescribeAutoScaleRecordsAsync(const Model::DescribeAutoScaleRecordsRequest& request, const DescribeAutoScaleRecordsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAutoScaleRecordsOutcomeCallable DescribeAutoScaleRecordsCallable(const Model::DescribeAutoScaleRecordsRequest& request);

                /**
                 *获取自动扩缩容规则
                 * @param req DescribeAutoScaleStrategiesRequest
                 * @return DescribeAutoScaleStrategiesOutcome
                 */
                DescribeAutoScaleStrategiesOutcome DescribeAutoScaleStrategies(const Model::DescribeAutoScaleStrategiesRequest &request);
                void DescribeAutoScaleStrategiesAsync(const Model::DescribeAutoScaleStrategiesRequest& request, const DescribeAutoScaleStrategiesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAutoScaleStrategiesOutcomeCallable DescribeAutoScaleStrategiesCallable(const Model::DescribeAutoScaleStrategiesRequest& request);

                /**
                 *获取引导脚本
                 * @param req DescribeBootScriptRequest
                 * @return DescribeBootScriptOutcome
                 */
                DescribeBootScriptOutcome DescribeBootScript(const Model::DescribeBootScriptRequest &request);
                void DescribeBootScriptAsync(const Model::DescribeBootScriptRequest& request, const DescribeBootScriptAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBootScriptOutcomeCallable DescribeBootScriptCallable(const Model::DescribeBootScriptRequest& request);

                /**
                 *查询EMR任务运行详情状态
                 * @param req DescribeClusterFlowStatusDetailRequest
                 * @return DescribeClusterFlowStatusDetailOutcome
                 */
                DescribeClusterFlowStatusDetailOutcome DescribeClusterFlowStatusDetail(const Model::DescribeClusterFlowStatusDetailRequest &request);
                void DescribeClusterFlowStatusDetailAsync(const Model::DescribeClusterFlowStatusDetailRequest& request, const DescribeClusterFlowStatusDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeClusterFlowStatusDetailOutcomeCallable DescribeClusterFlowStatusDetailCallable(const Model::DescribeClusterFlowStatusDetailRequest& request);

                /**
                 *查询集群节点信息
                 * @param req DescribeClusterNodesRequest
                 * @return DescribeClusterNodesOutcome
                 */
                DescribeClusterNodesOutcome DescribeClusterNodes(const Model::DescribeClusterNodesRequest &request);
                void DescribeClusterNodesAsync(const Model::DescribeClusterNodesRequest& request, const DescribeClusterNodesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeClusterNodesOutcomeCallable DescribeClusterNodesCallable(const Model::DescribeClusterNodesRequest& request);

                /**
                 *获取账户的CVM配额
                 * @param req DescribeCvmQuotaRequest
                 * @return DescribeCvmQuotaOutcome
                 */
                DescribeCvmQuotaOutcome DescribeCvmQuota(const Model::DescribeCvmQuotaRequest &request);
                void DescribeCvmQuotaAsync(const Model::DescribeCvmQuotaRequest& request, const DescribeCvmQuotaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCvmQuotaOutcomeCallable DescribeCvmQuotaCallable(const Model::DescribeCvmQuotaRequest& request);

                /**
                 *查询DAG信息
                 * @param req DescribeDAGInfoRequest
                 * @return DescribeDAGInfoOutcome
                 */
                DescribeDAGInfoOutcome DescribeDAGInfo(const Model::DescribeDAGInfoRequest &request);
                void DescribeDAGInfoAsync(const Model::DescribeDAGInfoRequest& request, const DescribeDAGInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDAGInfoOutcomeCallable DescribeDAGInfoCallable(const Model::DescribeDAGInfoRequest& request);

                /**
                 *描述容器EMR-TKE集群DynamicInstance详情
                 * @param req DescribeDynamicInstanceDetailRequest
                 * @return DescribeDynamicInstanceDetailOutcome
                 */
                DescribeDynamicInstanceDetailOutcome DescribeDynamicInstanceDetail(const Model::DescribeDynamicInstanceDetailRequest &request);
                void DescribeDynamicInstanceDetailAsync(const Model::DescribeDynamicInstanceDetailRequest& request, const DescribeDynamicInstanceDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDynamicInstanceDetailOutcomeCallable DescribeDynamicInstanceDetailCallable(const Model::DescribeDynamicInstanceDetailRequest& request);

                /**
                 *描述容器EMR-TKE集群DynamicInstance列表
                 * @param req DescribeDynamicInstanceListRequest
                 * @return DescribeDynamicInstanceListOutcome
                 */
                DescribeDynamicInstanceListOutcome DescribeDynamicInstanceList(const Model::DescribeDynamicInstanceListRequest &request);
                void DescribeDynamicInstanceListAsync(const Model::DescribeDynamicInstanceListRequest& request, const DescribeDynamicInstanceListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDynamicInstanceListOutcomeCallable DescribeDynamicInstanceListCallable(const Model::DescribeDynamicInstanceListRequest& request);

                /**
                 *查询EMR事件监控数据
                 * @param req DescribeEMREventListRequest
                 * @return DescribeEMREventListOutcome
                 */
                DescribeEMREventListOutcome DescribeEMREventList(const Model::DescribeEMREventListRequest &request);
                void DescribeEMREventListAsync(const Model::DescribeEMREventListRequest& request, const DescribeEMREventListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEMREventListOutcomeCallable DescribeEMREventListCallable(const Model::DescribeEMREventListRequest& request);

                /**
                 *yarn application 统计接口查询
                 * @param req DescribeEmrApplicationStaticsRequest
                 * @return DescribeEmrApplicationStaticsOutcome
                 */
                DescribeEmrApplicationStaticsOutcome DescribeEmrApplicationStatics(const Model::DescribeEmrApplicationStaticsRequest &request);
                void DescribeEmrApplicationStaticsAsync(const Model::DescribeEmrApplicationStaticsRequest& request, const DescribeEmrApplicationStaticsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEmrApplicationStaticsOutcomeCallable DescribeEmrApplicationStaticsCallable(const Model::DescribeEmrApplicationStaticsRequest& request);

                /**
                 *查询监控概览页指标数据
                 * @param req DescribeEmrOverviewMetricsRequest
                 * @return DescribeEmrOverviewMetricsOutcome
                 */
                DescribeEmrOverviewMetricsOutcome DescribeEmrOverviewMetrics(const Model::DescribeEmrOverviewMetricsRequest &request);
                void DescribeEmrOverviewMetricsAsync(const Model::DescribeEmrOverviewMetricsRequest& request, const DescribeEmrOverviewMetricsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEmrOverviewMetricsOutcomeCallable DescribeEmrOverviewMetricsCallable(const Model::DescribeEmrOverviewMetricsRequest& request);

                /**
                 *查询导出配置
                 * @param req DescribeExportConfsRequest
                 * @return DescribeExportConfsOutcome
                 */
                DescribeExportConfsOutcome DescribeExportConfs(const Model::DescribeExportConfsRequest &request);
                void DescribeExportConfsAsync(const Model::DescribeExportConfsRequest& request, const DescribeExportConfsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeExportConfsOutcomeCallable DescribeExportConfsCallable(const Model::DescribeExportConfsRequest& request);

                /**
                 *查询YARN资源调度的全局配置
                 * @param req DescribeGlobalConfigRequest
                 * @return DescribeGlobalConfigOutcome
                 */
                DescribeGlobalConfigOutcome DescribeGlobalConfig(const Model::DescribeGlobalConfigRequest &request);
                void DescribeGlobalConfigAsync(const Model::DescribeGlobalConfigRequest& request, const DescribeGlobalConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeGlobalConfigOutcomeCallable DescribeGlobalConfigCallable(const Model::DescribeGlobalConfigRequest& request);

                /**
                 *查询用户组
                 * @param req DescribeGroupsSTDRequest
                 * @return DescribeGroupsSTDOutcome
                 */
                DescribeGroupsSTDOutcome DescribeGroupsSTD(const Model::DescribeGroupsSTDRequest &request);
                void DescribeGroupsSTDAsync(const Model::DescribeGroupsSTDRequest& request, const DescribeGroupsSTDAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeGroupsSTDOutcomeCallable DescribeGroupsSTDCallable(const Model::DescribeGroupsSTDRequest& request);

                /**
                 *获取Hbase表级监控数据概览接口
                 * @param req DescribeHBaseTableOverviewRequest
                 * @return DescribeHBaseTableOverviewOutcome
                 */
                DescribeHBaseTableOverviewOutcome DescribeHBaseTableOverview(const Model::DescribeHBaseTableOverviewRequest &request);
                void DescribeHBaseTableOverviewAsync(const Model::DescribeHBaseTableOverviewRequest& request, const DescribeHBaseTableOverviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeHBaseTableOverviewOutcomeCallable DescribeHBaseTableOverviewCallable(const Model::DescribeHBaseTableOverviewRequest& request);

                /**
                 *Hbase的表粒度读取和写入速率
                 * @param req DescribeHBaseTableRequestMetricRequest
                 * @return DescribeHBaseTableRequestMetricOutcome
                 */
                DescribeHBaseTableRequestMetricOutcome DescribeHBaseTableRequestMetric(const Model::DescribeHBaseTableRequestMetricRequest &request);
                void DescribeHBaseTableRequestMetricAsync(const Model::DescribeHBaseTableRequestMetricRequest& request, const DescribeHBaseTableRequestMetricAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeHBaseTableRequestMetricOutcomeCallable DescribeHBaseTableRequestMetricCallable(const Model::DescribeHBaseTableRequestMetricRequest& request);

                /**
                 *查询Hbase的表粒度StoreSize大小监控指标数据
                 * @param req DescribeHBaseTableStoreSizeMetricRequest
                 * @return DescribeHBaseTableStoreSizeMetricOutcome
                 */
                DescribeHBaseTableStoreSizeMetricOutcome DescribeHBaseTableStoreSizeMetric(const Model::DescribeHBaseTableStoreSizeMetricRequest &request);
                void DescribeHBaseTableStoreSizeMetricAsync(const Model::DescribeHBaseTableStoreSizeMetricRequest& request, const DescribeHBaseTableStoreSizeMetricAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeHBaseTableStoreSizeMetricOutcomeCallable DescribeHBaseTableStoreSizeMetricCallable(const Model::DescribeHBaseTableStoreSizeMetricRequest& request);

                /**
                 *查询HDFS存储文件信息
                 * @param req DescribeHDFSStorageInfoRequest
                 * @return DescribeHDFSStorageInfoOutcome
                 */
                DescribeHDFSStorageInfoOutcome DescribeHDFSStorageInfo(const Model::DescribeHDFSStorageInfoRequest &request);
                void DescribeHDFSStorageInfoAsync(const Model::DescribeHDFSStorageInfoRequest& request, const DescribeHDFSStorageInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeHDFSStorageInfoOutcomeCallable DescribeHDFSStorageInfoCallable(const Model::DescribeHDFSStorageInfoRequest& request);

                /**
                 *获取hive查询信息
                 * @param req DescribeHiveQueriesRequest
                 * @return DescribeHiveQueriesOutcome
                 */
                DescribeHiveQueriesOutcome DescribeHiveQueries(const Model::DescribeHiveQueriesRequest &request);
                void DescribeHiveQueriesAsync(const Model::DescribeHiveQueriesRequest& request, const DescribeHiveQueriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeHiveQueriesOutcomeCallable DescribeHiveQueriesCallable(const Model::DescribeHiveQueriesRequest& request);

                /**
                 *DescribeImpalaQueries
                 * @param req DescribeImpalaQueriesRequest
                 * @return DescribeImpalaQueriesOutcome
                 */
                DescribeImpalaQueriesOutcome DescribeImpalaQueries(const Model::DescribeImpalaQueriesRequest &request);
                void DescribeImpalaQueriesAsync(const Model::DescribeImpalaQueriesRequest& request, const DescribeImpalaQueriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeImpalaQueriesOutcomeCallable DescribeImpalaQueriesCallable(const Model::DescribeImpalaQueriesRequest& request);

                /**
                 *获取洞察结果信息
                 * @param req DescribeInsightListRequest
                 * @return DescribeInsightListOutcome
                 */
                DescribeInsightListOutcome DescribeInsightList(const Model::DescribeInsightListRequest &request);
                void DescribeInsightListAsync(const Model::DescribeInsightListRequest& request, const DescribeInsightListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInsightListOutcomeCallable DescribeInsightListCallable(const Model::DescribeInsightListRequest& request);

                /**
                 *获取巡检任务结果列表
                 * @param req DescribeInspectionTaskResultRequest
                 * @return DescribeInspectionTaskResultOutcome
                 */
                DescribeInspectionTaskResultOutcome DescribeInspectionTaskResult(const Model::DescribeInspectionTaskResultRequest &request);
                void DescribeInspectionTaskResultAsync(const Model::DescribeInspectionTaskResultRequest& request, const DescribeInspectionTaskResultAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInspectionTaskResultOutcomeCallable DescribeInspectionTaskResultCallable(const Model::DescribeInspectionTaskResultRequest& request);

                /**
                 *获取实例操作日志
                 * @param req DescribeInstanceOplogRequest
                 * @return DescribeInstanceOplogOutcome
                 */
                DescribeInstanceOplogOutcome DescribeInstanceOplog(const Model::DescribeInstanceOplogRequest &request);
                void DescribeInstanceOplogAsync(const Model::DescribeInstanceOplogRequest& request, const DescribeInstanceOplogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInstanceOplogOutcomeCallable DescribeInstanceOplogCallable(const Model::DescribeInstanceOplogRequest& request);

                /**
                 *查询待续费节点信息
                 * @param req DescribeInstanceRenewNodesRequest
                 * @return DescribeInstanceRenewNodesOutcome
                 */
                DescribeInstanceRenewNodesOutcome DescribeInstanceRenewNodes(const Model::DescribeInstanceRenewNodesRequest &request);
                void DescribeInstanceRenewNodesAsync(const Model::DescribeInstanceRenewNodesRequest& request, const DescribeInstanceRenewNodesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInstanceRenewNodesOutcomeCallable DescribeInstanceRenewNodesCallable(const Model::DescribeInstanceRenewNodesRequest& request);

                /**
                 *查询集群实例信息
                 * @param req DescribeInstancesRequest
                 * @return DescribeInstancesOutcome
                 */
                DescribeInstancesOutcome DescribeInstances(const Model::DescribeInstancesRequest &request);
                void DescribeInstancesAsync(const Model::DescribeInstancesRequest& request, const DescribeInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInstancesOutcomeCallable DescribeInstancesCallable(const Model::DescribeInstancesRequest& request);

                /**
                 *查询集群列表
                 * @param req DescribeInstancesListRequest
                 * @return DescribeInstancesListOutcome
                 */
                DescribeInstancesListOutcome DescribeInstancesList(const Model::DescribeInstancesListRequest &request);
                void DescribeInstancesListAsync(const Model::DescribeInstancesListRequest& request, const DescribeInstancesListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInstancesListOutcomeCallable DescribeInstancesListCallable(const Model::DescribeInstancesListRequest& request);

                /**
                 *查询流程任务
                 * @param req DescribeJobFlowRequest
                 * @return DescribeJobFlowOutcome
                 */
                DescribeJobFlowOutcome DescribeJobFlow(const Model::DescribeJobFlowRequest &request);
                void DescribeJobFlowAsync(const Model::DescribeJobFlowRequest& request, const DescribeJobFlowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeJobFlowOutcomeCallable DescribeJobFlowCallable(const Model::DescribeJobFlowRequest& request);

                /**
                 *查询Kyuubi查询信息
                 * @param req DescribeKyuubiQueryInfoRequest
                 * @return DescribeKyuubiQueryInfoOutcome
                 */
                DescribeKyuubiQueryInfoOutcome DescribeKyuubiQueryInfo(const Model::DescribeKyuubiQueryInfoRequest &request);
                void DescribeKyuubiQueryInfoAsync(const Model::DescribeKyuubiQueryInfoRequest& request, const DescribeKyuubiQueryInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeKyuubiQueryInfoOutcomeCallable DescribeKyuubiQueryInfoCallable(const Model::DescribeKyuubiQueryInfoRequest& request);

                /**
                 *集群metadb数据
                 * @param req DescribeMetaDBInfoRequest
                 * @return DescribeMetaDBInfoOutcome
                 */
                DescribeMetaDBInfoOutcome DescribeMetaDBInfo(const Model::DescribeMetaDBInfoRequest &request);
                void DescribeMetaDBInfoAsync(const Model::DescribeMetaDBInfoRequest& request, const DescribeMetaDBInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMetaDBInfoOutcomeCallable DescribeMetaDBInfoCallable(const Model::DescribeMetaDBInfoRequest& request);

                /**
                 *查询节点数据盘信息
                 * @param req DescribeNodeDataDisksRequest
                 * @return DescribeNodeDataDisksOutcome
                 */
                DescribeNodeDataDisksOutcome DescribeNodeDataDisks(const Model::DescribeNodeDataDisksRequest &request);
                void DescribeNodeDataDisksAsync(const Model::DescribeNodeDataDisksRequest& request, const DescribeNodeDataDisksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNodeDataDisksOutcomeCallable DescribeNodeDataDisksCallable(const Model::DescribeNodeDataDisksRequest& request);

                /**
                 *快速获取当前集群的节点规格配置
                 * @param req DescribeNodeResourceConfigFastRequest
                 * @return DescribeNodeResourceConfigFastOutcome
                 */
                DescribeNodeResourceConfigFastOutcome DescribeNodeResourceConfigFast(const Model::DescribeNodeResourceConfigFastRequest &request);
                void DescribeNodeResourceConfigFastAsync(const Model::DescribeNodeResourceConfigFastRequest& request, const DescribeNodeResourceConfigFastAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNodeResourceConfigFastOutcomeCallable DescribeNodeResourceConfigFastCallable(const Model::DescribeNodeResourceConfigFastRequest& request);

                /**
                 *查询节点规格
                 * @param req DescribeNodeSpecRequest
                 * @return DescribeNodeSpecOutcome
                 */
                DescribeNodeSpecOutcome DescribeNodeSpec(const Model::DescribeNodeSpecRequest &request);
                void DescribeNodeSpecAsync(const Model::DescribeNodeSpecRequest& request, const DescribeNodeSpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNodeSpecOutcomeCallable DescribeNodeSpecCallable(const Model::DescribeNodeSpecRequest& request);

                /**
                 *查询YARN资源调度数据信息。已废弃，请使用`DescribeYarnQueue`去查询队列信息。
                 * @param req DescribeResourceScheduleRequest
                 * @return DescribeResourceScheduleOutcome
                 */
                DescribeResourceScheduleOutcome DescribeResourceSchedule(const Model::DescribeResourceScheduleRequest &request);
                void DescribeResourceScheduleAsync(const Model::DescribeResourceScheduleRequest& request, const DescribeResourceScheduleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeResourceScheduleOutcomeCallable DescribeResourceScheduleCallable(const Model::DescribeResourceScheduleRequest& request);

                /**
                 *YARN资源调度-变更详情
                 * @param req DescribeResourceScheduleDiffDetailRequest
                 * @return DescribeResourceScheduleDiffDetailOutcome
                 */
                DescribeResourceScheduleDiffDetailOutcome DescribeResourceScheduleDiffDetail(const Model::DescribeResourceScheduleDiffDetailRequest &request);
                void DescribeResourceScheduleDiffDetailAsync(const Model::DescribeResourceScheduleDiffDetailRequest& request, const DescribeResourceScheduleDiffDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeResourceScheduleDiffDetailOutcomeCallable DescribeResourceScheduleDiffDetailCallable(const Model::DescribeResourceScheduleDiffDetailRequest& request);

                /**
                 *本接口（DescribeSLInstance）用于查询 Serverless HBase实例基本信息
                 * @param req DescribeSLInstanceRequest
                 * @return DescribeSLInstanceOutcome
                 */
                DescribeSLInstanceOutcome DescribeSLInstance(const Model::DescribeSLInstanceRequest &request);
                void DescribeSLInstanceAsync(const Model::DescribeSLInstanceRequest& request, const DescribeSLInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSLInstanceOutcomeCallable DescribeSLInstanceCallable(const Model::DescribeSLInstanceRequest& request);

                /**
                 *本接口（DescribeSLInstanceList）用于查询Serverless HBase实例列表详细信息
                 * @param req DescribeSLInstanceListRequest
                 * @return DescribeSLInstanceListOutcome
                 */
                DescribeSLInstanceListOutcome DescribeSLInstanceList(const Model::DescribeSLInstanceListRequest &request);
                void DescribeSLInstanceListAsync(const Model::DescribeSLInstanceListRequest& request, const DescribeSLInstanceListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSLInstanceListOutcomeCallable DescribeSLInstanceListCallable(const Model::DescribeSLInstanceListRequest& request);

                /**
                 *描述服务配置组信息
                 * @param req DescribeServiceConfGroupInfosRequest
                 * @return DescribeServiceConfGroupInfosOutcome
                 */
                DescribeServiceConfGroupInfosOutcome DescribeServiceConfGroupInfos(const Model::DescribeServiceConfGroupInfosRequest &request);
                void DescribeServiceConfGroupInfosAsync(const Model::DescribeServiceConfGroupInfosRequest& request, const DescribeServiceConfGroupInfosAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeServiceConfGroupInfosOutcomeCallable DescribeServiceConfGroupInfosCallable(const Model::DescribeServiceConfGroupInfosRequest& request);

                /**
                 *查询服务进程信息
                 * @param req DescribeServiceNodeInfosRequest
                 * @return DescribeServiceNodeInfosOutcome
                 */
                DescribeServiceNodeInfosOutcome DescribeServiceNodeInfos(const Model::DescribeServiceNodeInfosRequest &request);
                void DescribeServiceNodeInfosAsync(const Model::DescribeServiceNodeInfosRequest& request, const DescribeServiceNodeInfosAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeServiceNodeInfosOutcomeCallable DescribeServiceNodeInfosCallable(const Model::DescribeServiceNodeInfosRequest& request);

                /**
                 *获取spark应用列表
                 * @param req DescribeSparkApplicationsRequest
                 * @return DescribeSparkApplicationsOutcome
                 */
                DescribeSparkApplicationsOutcome DescribeSparkApplications(const Model::DescribeSparkApplicationsRequest &request);
                void DescribeSparkApplicationsAsync(const Model::DescribeSparkApplicationsRequest& request, const DescribeSparkApplicationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSparkApplicationsOutcomeCallable DescribeSparkApplicationsCallable(const Model::DescribeSparkApplicationsRequest& request);

                /**
                 *查询Spark查询信息列表。本接口仅支持查询 EMR on CVM 集群的 Spark 查询数据；查询 EMR on TKE 集群（容器集群）的 Spark 应用列表请使用 DescribeSparkApplications 接口。
                 * @param req DescribeSparkQueriesRequest
                 * @return DescribeSparkQueriesOutcome
                 */
                DescribeSparkQueriesOutcome DescribeSparkQueries(const Model::DescribeSparkQueriesRequest &request);
                void DescribeSparkQueriesAsync(const Model::DescribeSparkQueriesRequest& request, const DescribeSparkQueriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSparkQueriesOutcomeCallable DescribeSparkQueriesCallable(const Model::DescribeSparkQueriesRequest& request);

                /**
                 *查询StarRocks查询信息
                 * @param req DescribeStarRocksQueryInfoRequest
                 * @return DescribeStarRocksQueryInfoOutcome
                 */
                DescribeStarRocksQueryInfoOutcome DescribeStarRocksQueryInfo(const Model::DescribeStarRocksQueryInfoRequest &request);
                void DescribeStarRocksQueryInfoAsync(const Model::DescribeStarRocksQueryInfoRequest& request, const DescribeStarRocksQueryInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeStarRocksQueryInfoOutcomeCallable DescribeStarRocksQueryInfoCallable(const Model::DescribeStarRocksQueryInfoRequest& request);

                /**
                 *查询Trino(PrestoSQL)查询信息
                 * @param req DescribeTrinoQueryInfoRequest
                 * @return DescribeTrinoQueryInfoOutcome
                 */
                DescribeTrinoQueryInfoOutcome DescribeTrinoQueryInfo(const Model::DescribeTrinoQueryInfoRequest &request);
                void DescribeTrinoQueryInfoAsync(const Model::DescribeTrinoQueryInfoRequest& request, const DescribeTrinoQueryInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTrinoQueryInfoOutcomeCallable DescribeTrinoQueryInfoCallable(const Model::DescribeTrinoQueryInfoRequest& request);

                /**
                 *该接口支持安装了OpenLdap组件的集群。
批量导出用户。对于kerberos集群，如果需要kertab文件下载地址，可以将NeedKeytabInfo设置为true；注意SupportDownLoadKeyTab为true，但是DownLoadKeyTabUrl为空字符串，表示keytab文件在后台没有准备好（正在生成）。
                 * @param req DescribeUsersForUserManagerRequest
                 * @return DescribeUsersForUserManagerOutcome
                 */
                DescribeUsersForUserManagerOutcome DescribeUsersForUserManager(const Model::DescribeUsersForUserManagerRequest &request);
                void DescribeUsersForUserManagerAsync(const Model::DescribeUsersForUserManagerRequest& request, const DescribeUsersForUserManagerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUsersForUserManagerOutcomeCallable DescribeUsersForUserManagerCallable(const Model::DescribeUsersForUserManagerRequest& request);

                /**
                 *DescribeYarnApplications
                 * @param req DescribeYarnApplicationsRequest
                 * @return DescribeYarnApplicationsOutcome
                 */
                DescribeYarnApplicationsOutcome DescribeYarnApplications(const Model::DescribeYarnApplicationsRequest &request);
                void DescribeYarnApplicationsAsync(const Model::DescribeYarnApplicationsRequest& request, const DescribeYarnApplicationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeYarnApplicationsOutcomeCallable DescribeYarnApplicationsCallable(const Model::DescribeYarnApplicationsRequest& request);

                /**
                 *获取资源调度中的队列信息
                 * @param req DescribeYarnQueueRequest
                 * @return DescribeYarnQueueOutcome
                 */
                DescribeYarnQueueOutcome DescribeYarnQueue(const Model::DescribeYarnQueueRequest &request);
                void DescribeYarnQueueAsync(const Model::DescribeYarnQueueRequest& request, const DescribeYarnQueueAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeYarnQueueOutcomeCallable DescribeYarnQueueCallable(const Model::DescribeYarnQueueRequest& request);

                /**
                 *查看yarn资源调度的调度历史。废弃，请使用流程中心查看历史记录。
                 * @param req DescribeYarnScheduleHistoryRequest
                 * @return DescribeYarnScheduleHistoryOutcome
                 */
                DescribeYarnScheduleHistoryOutcome DescribeYarnScheduleHistory(const Model::DescribeYarnScheduleHistoryRequest &request);
                void DescribeYarnScheduleHistoryAsync(const Model::DescribeYarnScheduleHistoryRequest& request, const DescribeYarnScheduleHistoryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeYarnScheduleHistoryOutcomeCallable DescribeYarnScheduleHistoryCallable(const Model::DescribeYarnScheduleHistoryRequest& request);

                /**
                 *集群续费询价。
                 * @param req InquirePriceRenewEmrRequest
                 * @return InquirePriceRenewEmrOutcome
                 */
                InquirePriceRenewEmrOutcome InquirePriceRenewEmr(const Model::InquirePriceRenewEmrRequest &request);
                void InquirePriceRenewEmrAsync(const Model::InquirePriceRenewEmrRequest& request, const InquirePriceRenewEmrAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                InquirePriceRenewEmrOutcomeCallable InquirePriceRenewEmrCallable(const Model::InquirePriceRenewEmrRequest& request);

                /**
                 *创建实例询价
                 * @param req InquiryPriceCreateInstanceRequest
                 * @return InquiryPriceCreateInstanceOutcome
                 */
                InquiryPriceCreateInstanceOutcome InquiryPriceCreateInstance(const Model::InquiryPriceCreateInstanceRequest &request);
                void InquiryPriceCreateInstanceAsync(const Model::InquiryPriceCreateInstanceRequest& request, const InquiryPriceCreateInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                InquiryPriceCreateInstanceOutcomeCallable InquiryPriceCreateInstanceCallable(const Model::InquiryPriceCreateInstanceRequest& request);

                /**
                 *续费询价。
                 * @param req InquiryPriceRenewInstanceRequest
                 * @return InquiryPriceRenewInstanceOutcome
                 */
                InquiryPriceRenewInstanceOutcome InquiryPriceRenewInstance(const Model::InquiryPriceRenewInstanceRequest &request);
                void InquiryPriceRenewInstanceAsync(const Model::InquiryPriceRenewInstanceRequest& request, const InquiryPriceRenewInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                InquiryPriceRenewInstanceOutcomeCallable InquiryPriceRenewInstanceCallable(const Model::InquiryPriceRenewInstanceRequest& request);

                /**
                 *扩容询价. 当扩容时候，请通过该接口查询价格。
                 * @param req InquiryPriceScaleOutInstanceRequest
                 * @return InquiryPriceScaleOutInstanceOutcome
                 */
                InquiryPriceScaleOutInstanceOutcome InquiryPriceScaleOutInstance(const Model::InquiryPriceScaleOutInstanceRequest &request);
                void InquiryPriceScaleOutInstanceAsync(const Model::InquiryPriceScaleOutInstanceRequest& request, const InquiryPriceScaleOutInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                InquiryPriceScaleOutInstanceOutcomeCallable InquiryPriceScaleOutInstanceCallable(const Model::InquiryPriceScaleOutInstanceRequest& request);

                /**
                 *变配询价
                 * @param req InquiryPriceUpdateInstanceRequest
                 * @return InquiryPriceUpdateInstanceOutcome
                 */
                InquiryPriceUpdateInstanceOutcome InquiryPriceUpdateInstance(const Model::InquiryPriceUpdateInstanceRequest &request);
                void InquiryPriceUpdateInstanceAsync(const Model::InquiryPriceUpdateInstanceRequest& request, const InquiryPriceUpdateInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                InquiryPriceUpdateInstanceOutcomeCallable InquiryPriceUpdateInstanceCallable(const Model::InquiryPriceUpdateInstanceRequest& request);

                /**
                 *安装组件。对于依赖元数据库的组件，有可能会需要下单一个cdb。可根据InstallSoftWareInfo查看当前集群可安装的组件，以及哪些组件有可能需要cdb。
                 * @param req InstallSoftwareRequest
                 * @return InstallSoftwareOutcome
                 */
                InstallSoftwareOutcome InstallSoftware(const Model::InstallSoftwareRequest &request);
                void InstallSoftwareAsync(const Model::InstallSoftwareRequest& request, const InstallSoftwareAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                InstallSoftwareOutcomeCallable InstallSoftwareCallable(const Model::InstallSoftwareRequest& request);

                /**
                 *测试Airflow Dag源是否可达
                 * @param req ModifyAirflowDagSourceRequest
                 * @return ModifyAirflowDagSourceOutcome
                 */
                ModifyAirflowDagSourceOutcome ModifyAirflowDagSource(const Model::ModifyAirflowDagSourceRequest &request);
                void ModifyAirflowDagSourceAsync(const Model::ModifyAirflowDagSourceRequest& request, const ModifyAirflowDagSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAirflowDagSourceOutcomeCallable ModifyAirflowDagSourceCallable(const Model::ModifyAirflowDagSourceRequest& request);

                /**
                 *前提：预付费集群
资源级别开启或关闭自动续费
                 * @param req ModifyAutoRenewFlagRequest
                 * @return ModifyAutoRenewFlagOutcome
                 */
                ModifyAutoRenewFlagOutcome ModifyAutoRenewFlag(const Model::ModifyAutoRenewFlagRequest &request);
                void ModifyAutoRenewFlagAsync(const Model::ModifyAutoRenewFlagRequest& request, const ModifyAutoRenewFlagAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAutoRenewFlagOutcomeCallable ModifyAutoRenewFlagCallable(const Model::ModifyAutoRenewFlagRequest& request);

                /**
                 *修改自动扩缩容规则
                 * @param req ModifyAutoScaleStrategyRequest
                 * @return ModifyAutoScaleStrategyOutcome
                 */
                ModifyAutoScaleStrategyOutcome ModifyAutoScaleStrategy(const Model::ModifyAutoScaleStrategyRequest &request);
                void ModifyAutoScaleStrategyAsync(const Model::ModifyAutoScaleStrategyRequest& request, const ModifyAutoScaleStrategyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAutoScaleStrategyOutcomeCallable ModifyAutoScaleStrategyCallable(const Model::ModifyAutoScaleStrategyRequest& request);

                /**
                 *修改引导脚本
                 * @param req ModifyBootScriptRequest
                 * @return ModifyBootScriptOutcome
                 */
                ModifyBootScriptOutcome ModifyBootScript(const Model::ModifyBootScriptRequest &request);
                void ModifyBootScriptAsync(const Model::ModifyBootScriptRequest& request, const ModifyBootScriptAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyBootScriptOutcomeCallable ModifyBootScriptCallable(const Model::ModifyBootScriptRequest& request);

                /**
                 *更新容器EMR-TKE集群DynamicInstance
                 * @param req ModifyDynamicInstanceRequest
                 * @return ModifyDynamicInstanceOutcome
                 */
                ModifyDynamicInstanceOutcome ModifyDynamicInstance(const Model::ModifyDynamicInstanceRequest &request);
                void ModifyDynamicInstanceAsync(const Model::ModifyDynamicInstanceRequest& request, const ModifyDynamicInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyDynamicInstanceOutcomeCallable ModifyDynamicInstanceCallable(const Model::ModifyDynamicInstanceRequest& request);

                /**
                 *修改YARN资源调度的全局配置
                 * @param req ModifyGlobalConfigRequest
                 * @return ModifyGlobalConfigOutcome
                 */
                ModifyGlobalConfigOutcome ModifyGlobalConfig(const Model::ModifyGlobalConfigRequest &request);
                void ModifyGlobalConfigAsync(const Model::ModifyGlobalConfigRequest& request, const ModifyGlobalConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyGlobalConfigOutcomeCallable ModifyGlobalConfigCallable(const Model::ModifyGlobalConfigRequest& request);

                /**
                 *设置巡检任务配置
                 * @param req ModifyInspectionSettingsRequest
                 * @return ModifyInspectionSettingsOutcome
                 */
                ModifyInspectionSettingsOutcome ModifyInspectionSettings(const Model::ModifyInspectionSettingsRequest &request);
                void ModifyInspectionSettingsAsync(const Model::ModifyInspectionSettingsRequest& request, const ModifyInspectionSettingsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyInspectionSettingsOutcomeCallable ModifyInspectionSettingsCallable(const Model::ModifyInspectionSettingsRequest& request);

                /**
                 *修改集群名称
                 * @param req ModifyInstanceBasicRequest
                 * @return ModifyInstanceBasicOutcome
                 */
                ModifyInstanceBasicOutcome ModifyInstanceBasic(const Model::ModifyInstanceBasicRequest &request);
                void ModifyInstanceBasicAsync(const Model::ModifyInstanceBasicRequest& request, const ModifyInstanceBasicAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyInstanceBasicOutcomeCallable ModifyInstanceBasicCallable(const Model::ModifyInstanceBasicRequest& request);

                /**
                 *调整Pod数量
                 * @param req ModifyPodNumRequest
                 * @return ModifyPodNumOutcome
                 */
                ModifyPodNumOutcome ModifyPodNum(const Model::ModifyPodNumRequest &request);
                void ModifyPodNumAsync(const Model::ModifyPodNumRequest& request, const ModifyPodNumAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyPodNumOutcomeCallable ModifyPodNumCallable(const Model::ModifyPodNumRequest& request);

                /**
                 *变配实例
                 * @param req ModifyResourceRequest
                 * @return ModifyResourceOutcome
                 */
                ModifyResourceOutcome ModifyResource(const Model::ModifyResourceRequest &request);
                void ModifyResourceAsync(const Model::ModifyResourceRequest& request, const ModifyResourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyResourceOutcomeCallable ModifyResourceCallable(const Model::ModifyResourceRequest& request);

                /**
                 *已废弃，请使用DeployYarnConf\\n，近一年未被调用

刷新YARN的动态资源池。已废弃，请使用`DeployYarnConf`
                 * @param req ModifyResourcePoolsRequest
                 * @return ModifyResourcePoolsOutcome
                 */
                ModifyResourcePoolsOutcome ModifyResourcePools(const Model::ModifyResourcePoolsRequest &request);
                void ModifyResourcePoolsAsync(const Model::ModifyResourcePoolsRequest& request, const ModifyResourcePoolsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyResourcePoolsOutcomeCallable ModifyResourcePoolsCallable(const Model::ModifyResourcePoolsRequest& request);

                /**
                 *已废弃，请使用ModifyYarnQueueV2来修改队列配置，近一年无相关日志

修改YARN资源调度的资源配置。已废弃，请使用`ModifyYarnQueueV2`来修改队列配置
                 * @param req ModifyResourceScheduleConfigRequest
                 * @return ModifyResourceScheduleConfigOutcome
                 */
                ModifyResourceScheduleConfigOutcome ModifyResourceScheduleConfig(const Model::ModifyResourceScheduleConfigRequest &request);
                void ModifyResourceScheduleConfigAsync(const Model::ModifyResourceScheduleConfigRequest& request, const ModifyResourceScheduleConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyResourceScheduleConfigOutcomeCallable ModifyResourceScheduleConfigCallable(const Model::ModifyResourceScheduleConfigRequest& request);

                /**
                 *修改了yarn的资源调度器，点击部署生效。
                 * @param req ModifyResourceSchedulerRequest
                 * @return ModifyResourceSchedulerOutcome
                 */
                ModifyResourceSchedulerOutcome ModifyResourceScheduler(const Model::ModifyResourceSchedulerRequest &request);
                void ModifyResourceSchedulerAsync(const Model::ModifyResourceSchedulerRequest& request, const ModifyResourceSchedulerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyResourceSchedulerOutcomeCallable ModifyResourceSchedulerCallable(const Model::ModifyResourceSchedulerRequest& request);

                /**
                 *强制修改标签
                 * @param req ModifyResourcesTagsRequest
                 * @return ModifyResourcesTagsOutcome
                 */
                ModifyResourcesTagsOutcome ModifyResourcesTags(const Model::ModifyResourcesTagsRequest &request);
                void ModifyResourcesTagsAsync(const Model::ModifyResourcesTagsRequest& request, const ModifyResourcesTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyResourcesTagsOutcomeCallable ModifyResourcesTagsCallable(const Model::ModifyResourcesTagsRequest& request);

                /**
                 *本接口（ModifySLInstance）用于Serverless HBase变配实例。
- 接口调用成功，会创建Serverless HBase实例，创建实例请求成功会返回请求的 RequestID。
- 接口为异步接口，接口返回时操作并未立即完成，实例操作结果可以通过调用DescribeInstancesList查看当前实例的StatusDesc状态。
                 * @param req ModifySLInstanceRequest
                 * @return ModifySLInstanceOutcome
                 */
                ModifySLInstanceOutcome ModifySLInstance(const Model::ModifySLInstanceRequest &request);
                void ModifySLInstanceAsync(const Model::ModifySLInstanceRequest& request, const ModifySLInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifySLInstanceOutcomeCallable ModifySLInstanceCallable(const Model::ModifySLInstanceRequest& request);

                /**
                 *serverless hbase修改实例名称
                 * @param req ModifySLInstanceBasicRequest
                 * @return ModifySLInstanceBasicOutcome
                 */
                ModifySLInstanceBasicOutcome ModifySLInstanceBasic(const Model::ModifySLInstanceBasicRequest &request);
                void ModifySLInstanceBasicAsync(const Model::ModifySLInstanceBasicRequest& request, const ModifySLInstanceBasicAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifySLInstanceBasicOutcomeCallable ModifySLInstanceBasicCallable(const Model::ModifySLInstanceBasicRequest& request);

                /**
                 *配置导入下发
                 * @param req ModifyServiceParamsByExportConfsRequest
                 * @return ModifyServiceParamsByExportConfsOutcome
                 */
                ModifyServiceParamsByExportConfsOutcome ModifyServiceParamsByExportConfs(const Model::ModifyServiceParamsByExportConfsRequest &request);
                void ModifyServiceParamsByExportConfsAsync(const Model::ModifyServiceParamsByExportConfsRequest& request, const ModifyServiceParamsByExportConfsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyServiceParamsByExportConfsOutcomeCallable ModifyServiceParamsByExportConfsCallable(const Model::ModifyServiceParamsByExportConfsRequest& request);

                /**
                 *用户管理-修改用户组
                 * @param req ModifyUserGroupRequest
                 * @return ModifyUserGroupOutcome
                 */
                ModifyUserGroupOutcome ModifyUserGroup(const Model::ModifyUserGroupRequest &request);
                void ModifyUserGroupAsync(const Model::ModifyUserGroupRequest& request, const ModifyUserGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyUserGroupOutcomeCallable ModifyUserGroupCallable(const Model::ModifyUserGroupRequest& request);

                /**
                 *修改用户密码（用户管理）
                 * @param req ModifyUserManagerPwdRequest
                 * @return ModifyUserManagerPwdOutcome
                 */
                ModifyUserManagerPwdOutcome ModifyUserManagerPwd(const Model::ModifyUserManagerPwdRequest &request);
                void ModifyUserManagerPwdAsync(const Model::ModifyUserManagerPwdRequest& request, const ModifyUserManagerPwdAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyUserManagerPwdOutcomeCallable ModifyUserManagerPwdCallable(const Model::ModifyUserManagerPwdRequest& request);

                /**
                 *变更用户组用户信息
                 * @param req ModifyUsersOfGroupSTDRequest
                 * @return ModifyUsersOfGroupSTDOutcome
                 */
                ModifyUsersOfGroupSTDOutcome ModifyUsersOfGroupSTD(const Model::ModifyUsersOfGroupSTDRequest &request);
                void ModifyUsersOfGroupSTDAsync(const Model::ModifyUsersOfGroupSTDRequest& request, const ModifyUsersOfGroupSTDAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyUsersOfGroupSTDOutcomeCallable ModifyUsersOfGroupSTDCallable(const Model::ModifyUsersOfGroupSTDRequest& request);

                /**
                 *该接口已废弃，请使用DeployYarnConf完成部署生效

部署生效。已废弃，请使用`DeployYarnConf`接口进行部署生效
                 * @param req ModifyYarnDeployRequest
                 * @return ModifyYarnDeployOutcome
                 */
                ModifyYarnDeployOutcome ModifyYarnDeploy(const Model::ModifyYarnDeployRequest &request);
                void ModifyYarnDeployAsync(const Model::ModifyYarnDeployRequest& request, const ModifyYarnDeployAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyYarnDeployOutcomeCallable ModifyYarnDeployCallable(const Model::ModifyYarnDeployRequest& request);

                /**
                 *修改资源调度中队列信息
                 * @param req ModifyYarnQueueV2Request
                 * @return ModifyYarnQueueV2Outcome
                 */
                ModifyYarnQueueV2Outcome ModifyYarnQueueV2(const Model::ModifyYarnQueueV2Request &request);
                void ModifyYarnQueueV2Async(const Model::ModifyYarnQueueV2Request& request, const ModifyYarnQueueV2AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyYarnQueueV2OutcomeCallable ModifyYarnQueueV2Callable(const Model::ModifyYarnQueueV2Request& request);

                /**
                 *修改YARN资源调度的资源配置
                 * @param req ResetYarnConfigRequest
                 * @return ResetYarnConfigOutcome
                 */
                ResetYarnConfigOutcome ResetYarnConfig(const Model::ResetYarnConfigRequest &request);
                void ResetYarnConfigAsync(const Model::ResetYarnConfigRequest& request, const ResetYarnConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ResetYarnConfigOutcomeCallable ResetYarnConfigCallable(const Model::ResetYarnConfigRequest& request);

                /**
                 *云数据盘扩容
                 * @param req ResizeDataDisksRequest
                 * @return ResizeDataDisksOutcome
                 */
                ResizeDataDisksOutcome ResizeDataDisks(const Model::ResizeDataDisksRequest &request);
                void ResizeDataDisksAsync(const Model::ResizeDataDisksRequest& request, const ResizeDataDisksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ResizeDataDisksOutcomeCallable ResizeDataDisksCallable(const Model::ResizeDataDisksRequest& request);

                /**
                 *创建流程作业
                 * @param req RunJobFlowRequest
                 * @return RunJobFlowOutcome
                 */
                RunJobFlowOutcome RunJobFlow(const Model::RunJobFlowRequest &request);
                void RunJobFlowAsync(const Model::RunJobFlowRequest& request, const RunJobFlowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RunJobFlowOutcomeCallable RunJobFlowCallable(const Model::RunJobFlowRequest& request);

                /**
                 *扩容集群节点
                 * @param req ScaleOutClusterRequest
                 * @return ScaleOutClusterOutcome
                 */
                ScaleOutClusterOutcome ScaleOutCluster(const Model::ScaleOutClusterRequest &request);
                void ScaleOutClusterAsync(const Model::ScaleOutClusterRequest& request, const ScaleOutClusterAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ScaleOutClusterOutcomeCallable ScaleOutClusterCallable(const Model::ScaleOutClusterRequest& request);

                /**
                 *扩容节点
                 * @param req ScaleOutInstanceRequest
                 * @return ScaleOutInstanceOutcome
                 */
                ScaleOutInstanceOutcome ScaleOutInstance(const Model::ScaleOutInstanceRequest &request);
                void ScaleOutInstanceAsync(const Model::ScaleOutInstanceRequest& request, const ScaleOutInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ScaleOutInstanceOutcomeCallable ScaleOutInstanceCallable(const Model::ScaleOutInstanceRequest& request);

                /**
                 *设置当前集群的某个节点规格配置为默认或取消默认
                 * @param req SetNodeResourceConfigDefaultRequest
                 * @return SetNodeResourceConfigDefaultOutcome
                 */
                SetNodeResourceConfigDefaultOutcome SetNodeResourceConfigDefault(const Model::SetNodeResourceConfigDefaultRequest &request);
                void SetNodeResourceConfigDefaultAsync(const Model::SetNodeResourceConfigDefaultRequest& request, const SetNodeResourceConfigDefaultAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SetNodeResourceConfigDefaultOutcomeCallable SetNodeResourceConfigDefaultCallable(const Model::SetNodeResourceConfigDefaultRequest& request);

                /**
                 *用于启停服务 重启服务等功能
                 * @param req StartStopServiceOrMonitorRequest
                 * @return StartStopServiceOrMonitorOutcome
                 */
                StartStopServiceOrMonitorOutcome StartStopServiceOrMonitor(const Model::StartStopServiceOrMonitorRequest &request);
                void StartStopServiceOrMonitorAsync(const Model::StartStopServiceOrMonitorRequest& request, const StartStopServiceOrMonitorAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StartStopServiceOrMonitorOutcomeCallable StartStopServiceOrMonitorCallable(const Model::StartStopServiceOrMonitorRequest& request);

                /**
                 *EMR同步TKE中POD状态
                 * @param req SyncPodStateRequest
                 * @return SyncPodStateOutcome
                 */
                SyncPodStateOutcome SyncPodState(const Model::SyncPodStateRequest &request);
                void SyncPodStateAsync(const Model::SyncPodStateRequest& request, const SyncPodStateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SyncPodStateOutcomeCallable SyncPodStateCallable(const Model::SyncPodStateRequest& request);

                /**
                 *销毁集群节点
                 * @param req TerminateClusterNodesRequest
                 * @return TerminateClusterNodesOutcome
                 */
                TerminateClusterNodesOutcome TerminateClusterNodes(const Model::TerminateClusterNodesRequest &request);
                void TerminateClusterNodesAsync(const Model::TerminateClusterNodesRequest& request, const TerminateClusterNodesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                TerminateClusterNodesOutcomeCallable TerminateClusterNodesCallable(const Model::TerminateClusterNodesRequest& request);

                /**
                 *销毁容器EMR-TKE集群DynamicInstance
                 * @param req TerminateDynamicInstancesRequest
                 * @return TerminateDynamicInstancesOutcome
                 */
                TerminateDynamicInstancesOutcome TerminateDynamicInstances(const Model::TerminateDynamicInstancesRequest &request);
                void TerminateDynamicInstancesAsync(const Model::TerminateDynamicInstancesRequest& request, const TerminateDynamicInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                TerminateDynamicInstancesOutcomeCallable TerminateDynamicInstancesCallable(const Model::TerminateDynamicInstancesRequest& request);

                /**
                 *销毁EMR实例。此接口仅支持弹性MapReduce正式计费版本。
                 * @param req TerminateInstanceRequest
                 * @return TerminateInstanceOutcome
                 */
                TerminateInstanceOutcome TerminateInstance(const Model::TerminateInstanceRequest &request);
                void TerminateInstanceAsync(const Model::TerminateInstanceRequest& request, const TerminateInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                TerminateInstanceOutcomeCallable TerminateInstanceCallable(const Model::TerminateInstanceRequest& request);

                /**
                 *本接口（TerminateSLInstance）用于销毁Serverless HBase实例
                 * @param req TerminateSLInstanceRequest
                 * @return TerminateSLInstanceOutcome
                 */
                TerminateSLInstanceOutcome TerminateSLInstance(const Model::TerminateSLInstanceRequest &request);
                void TerminateSLInstanceAsync(const Model::TerminateSLInstanceRequest& request, const TerminateSLInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                TerminateSLInstanceOutcomeCallable TerminateSLInstanceCallable(const Model::TerminateSLInstanceRequest& request);

                /**
                 *缩容Task节点
                 * @param req TerminateTasksRequest
                 * @return TerminateTasksOutcome
                 */
                TerminateTasksOutcome TerminateTasks(const Model::TerminateTasksRequest &request);
                void TerminateTasksAsync(const Model::TerminateTasksRequest& request, const TerminateTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                TerminateTasksOutcomeCallable TerminateTasksCallable(const Model::TerminateTasksRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_EMR_V20190103_EMRCLIENT_H_
