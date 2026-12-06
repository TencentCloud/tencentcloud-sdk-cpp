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

#ifndef TENCENTCLOUD_DLC_V20210125_DLCCLIENT_H_
#define TENCENTCLOUD_DLC_V20210125_DLCCLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/dlc/v20210125/model/AddDMSPartitionsRequest.h>
#include <tencentcloud/dlc/v20210125/model/AddDMSPartitionsResponse.h>
#include <tencentcloud/dlc/v20210125/model/AddDeploymentRequest.h>
#include <tencentcloud/dlc/v20210125/model/AddDeploymentResponse.h>
#include <tencentcloud/dlc/v20210125/model/AddOptimizerEnginesRequest.h>
#include <tencentcloud/dlc/v20210125/model/AddOptimizerEnginesResponse.h>
#include <tencentcloud/dlc/v20210125/model/AddUsersToWorkGroupRequest.h>
#include <tencentcloud/dlc/v20210125/model/AddUsersToWorkGroupResponse.h>
#include <tencentcloud/dlc/v20210125/model/AlterDMSDatabaseRequest.h>
#include <tencentcloud/dlc/v20210125/model/AlterDMSDatabaseResponse.h>
#include <tencentcloud/dlc/v20210125/model/AlterDMSPartitionRequest.h>
#include <tencentcloud/dlc/v20210125/model/AlterDMSPartitionResponse.h>
#include <tencentcloud/dlc/v20210125/model/AlterDMSTableRequest.h>
#include <tencentcloud/dlc/v20210125/model/AlterDMSTableResponse.h>
#include <tencentcloud/dlc/v20210125/model/AlterTableCommentRequest.h>
#include <tencentcloud/dlc/v20210125/model/AlterTableCommentResponse.h>
#include <tencentcloud/dlc/v20210125/model/AssignMangedTablePropertiesRequest.h>
#include <tencentcloud/dlc/v20210125/model/AssignMangedTablePropertiesResponse.h>
#include <tencentcloud/dlc/v20210125/model/AssociateDatasourceHouseRequest.h>
#include <tencentcloud/dlc/v20210125/model/AssociateDatasourceHouseResponse.h>
#include <tencentcloud/dlc/v20210125/model/AttachDataMaskPolicyRequest.h>
#include <tencentcloud/dlc/v20210125/model/AttachDataMaskPolicyResponse.h>
#include <tencentcloud/dlc/v20210125/model/AttachUserPolicyRequest.h>
#include <tencentcloud/dlc/v20210125/model/AttachUserPolicyResponse.h>
#include <tencentcloud/dlc/v20210125/model/AttachWorkGroupPolicyRequest.h>
#include <tencentcloud/dlc/v20210125/model/AttachWorkGroupPolicyResponse.h>
#include <tencentcloud/dlc/v20210125/model/BindApiKeyRequest.h>
#include <tencentcloud/dlc/v20210125/model/BindApiKeyResponse.h>
#include <tencentcloud/dlc/v20210125/model/BindWorkGroupsToUserRequest.h>
#include <tencentcloud/dlc/v20210125/model/BindWorkGroupsToUserResponse.h>
#include <tencentcloud/dlc/v20210125/model/CancelNotebookSessionStatementRequest.h>
#include <tencentcloud/dlc/v20210125/model/CancelNotebookSessionStatementResponse.h>
#include <tencentcloud/dlc/v20210125/model/CancelNotebookSessionStatementBatchRequest.h>
#include <tencentcloud/dlc/v20210125/model/CancelNotebookSessionStatementBatchResponse.h>
#include <tencentcloud/dlc/v20210125/model/CancelRayJobRequest.h>
#include <tencentcloud/dlc/v20210125/model/CancelRayJobResponse.h>
#include <tencentcloud/dlc/v20210125/model/CancelSparkSessionBatchSQLRequest.h>
#include <tencentcloud/dlc/v20210125/model/CancelSparkSessionBatchSQLResponse.h>
#include <tencentcloud/dlc/v20210125/model/CancelTaskRequest.h>
#include <tencentcloud/dlc/v20210125/model/CancelTaskResponse.h>
#include <tencentcloud/dlc/v20210125/model/CancelTasksRequest.h>
#include <tencentcloud/dlc/v20210125/model/CancelTasksResponse.h>
#include <tencentcloud/dlc/v20210125/model/CancelTrainingJobInstanceRequest.h>
#include <tencentcloud/dlc/v20210125/model/CancelTrainingJobInstanceResponse.h>
#include <tencentcloud/dlc/v20210125/model/CheckApiKeyNameRequest.h>
#include <tencentcloud/dlc/v20210125/model/CheckApiKeyNameResponse.h>
#include <tencentcloud/dlc/v20210125/model/CheckDataEngineConfigPairsValidityRequest.h>
#include <tencentcloud/dlc/v20210125/model/CheckDataEngineConfigPairsValidityResponse.h>
#include <tencentcloud/dlc/v20210125/model/CheckDataEngineImageCanBeRollbackRequest.h>
#include <tencentcloud/dlc/v20210125/model/CheckDataEngineImageCanBeRollbackResponse.h>
#include <tencentcloud/dlc/v20210125/model/CheckDataEngineImageCanBeUpgradeRequest.h>
#include <tencentcloud/dlc/v20210125/model/CheckDataEngineImageCanBeUpgradeResponse.h>
#include <tencentcloud/dlc/v20210125/model/CheckJobSpecNameRequest.h>
#include <tencentcloud/dlc/v20210125/model/CheckJobSpecNameResponse.h>
#include <tencentcloud/dlc/v20210125/model/CheckLockMetaDataRequest.h>
#include <tencentcloud/dlc/v20210125/model/CheckLockMetaDataResponse.h>
#include <tencentcloud/dlc/v20210125/model/CheckModelIdentifierRequest.h>
#include <tencentcloud/dlc/v20210125/model/CheckModelIdentifierResponse.h>
#include <tencentcloud/dlc/v20210125/model/CheckModifyPartitionRequest.h>
#include <tencentcloud/dlc/v20210125/model/CheckModifyPartitionResponse.h>
#include <tencentcloud/dlc/v20210125/model/CheckQueueNameRequest.h>
#include <tencentcloud/dlc/v20210125/model/CheckQueueNameResponse.h>
#include <tencentcloud/dlc/v20210125/model/CheckResourceNameRequest.h>
#include <tencentcloud/dlc/v20210125/model/CheckResourceNameResponse.h>
#include <tencentcloud/dlc/v20210125/model/CheckServiceNameRequest.h>
#include <tencentcloud/dlc/v20210125/model/CheckServiceNameResponse.h>
#include <tencentcloud/dlc/v20210125/model/CopyJobSpecRequest.h>
#include <tencentcloud/dlc/v20210125/model/CopyJobSpecResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateApiKeyRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateApiKeyResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateBenchmarkTaskRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateBenchmarkTaskResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateCHDFSBindingProductRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateCHDFSBindingProductResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateClusterGroupRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateClusterGroupResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateDMSDatabaseRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateDMSDatabaseResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateDMSTableRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateDMSTableResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateDataEngineRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateDataEngineResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateDataMaskStrategyRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateDataMaskStrategyResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateDatabaseRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateDatabaseResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateDatasourceConnectionRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateDatasourceConnectionResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateExportTaskRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateExportTaskResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateImportTaskRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateImportTaskResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateInferenceModelRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateInferenceModelResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateInferenceServiceRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateInferenceServiceResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateInternalTableRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateInternalTableResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateJobRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateJobResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateJobDefinitionRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateJobDefinitionResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateJobFromDefinitionRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateJobFromDefinitionResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateJobSpecRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateJobSpecResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateLabRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateLabResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateMetaDatabaseRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateMetaDatabaseResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateMlflowServerRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateMlflowServerResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateModelVersionRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateModelVersionResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateNotebookSessionRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateNotebookSessionResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateNotebookSessionStatementRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateNotebookSessionStatementResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateNotebookSessionStatementSupportBatchSQLRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateNotebookSessionStatementSupportBatchSQLResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreatePartitionRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreatePartitionResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreatePartitionQueueRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreatePartitionQueueResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateRayClusterRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateRayClusterResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateResourceConfigRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateResourceConfigResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateResultDownloadRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateResultDownloadResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateScriptRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateScriptResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateSparkAppRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateSparkAppResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateSparkAppForTDLCRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateSparkAppForTDLCResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateSparkAppTaskRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateSparkAppTaskResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateSparkSessionBatchSQLRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateSparkSessionBatchSQLResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateSparkSubmitTaskRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateSparkSubmitTaskResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateStandardEngineResourceGroupRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateStandardEngineResourceGroupResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateStoreLocationRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateStoreLocationResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateTableRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateTableResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateTaskRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateTaskResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateTasksRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateTasksResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateTasksInOrderRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateTasksInOrderResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateTcIcebergTableRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateTcIcebergTableResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateTrainingJobInstanceRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateTrainingJobInstanceResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateUserRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateUserResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateUserRoleRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateUserRoleResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateUserVpcConnectionRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateUserVpcConnectionResponse.h>
#include <tencentcloud/dlc/v20210125/model/CreateWorkGroupRequest.h>
#include <tencentcloud/dlc/v20210125/model/CreateWorkGroupResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteApiKeyRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteApiKeyResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteBenchmarkTaskRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteBenchmarkTaskResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteCHDFSBindingProductRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteCHDFSBindingProductResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteClusterGroupRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteClusterGroupResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteDataEngineRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteDataEngineResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteDataMaskStrategyRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteDataMaskStrategyResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteDeploymentRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteDeploymentResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteInferenceServiceRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteInferenceServiceResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteJobSpecRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteJobSpecResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteLabRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteLabResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteMetaDatabaseRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteMetaDatabaseResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteMlflowServerRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteMlflowServerResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteModelRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteModelResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteModelVersionRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteModelVersionResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteNativeSparkSessionRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteNativeSparkSessionResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteNotebookSessionRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteNotebookSessionResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeletePartitionQueueRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeletePartitionQueueResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteRayClusterRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteRayClusterResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteRayJobRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteRayJobResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteResourceConfigRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteResourceConfigResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteScriptRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteScriptResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteSparkAppRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteSparkAppResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteStandardEngineResourceGroupRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteStandardEngineResourceGroupResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteTableRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteTableResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteThirdPartyAccessUserRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteThirdPartyAccessUserResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteTrainingJobInstanceRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteTrainingJobInstanceResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteTrainingJobSpecRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteTrainingJobSpecResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteUserRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteUserResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteUserVpcConnectionRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteUserVpcConnectionResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteUsersFromWorkGroupRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteUsersFromWorkGroupResponse.h>
#include <tencentcloud/dlc/v20210125/model/DeleteWorkGroupRequest.h>
#include <tencentcloud/dlc/v20210125/model/DeleteWorkGroupResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeAdvancedStoreLocationRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeAdvancedStoreLocationResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeBindablePrometheusRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeBindablePrometheusResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeCatalogTableInfoRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeCatalogTableInfoResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeCatalogTableNamesRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeCatalogTableNamesResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeCatalogTableNamesPageRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeCatalogTableNamesPageResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeCatalogsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeCatalogsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeClsTopicsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeClsTopicsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeClusterEventLogSwitchRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeClusterEventLogSwitchResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeClusterGroupRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeClusterGroupResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeClusterGroupClustersRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeClusterGroupClustersResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeClusterMonitorInfosRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeClusterMonitorInfosResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDLCCatalogAccessRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDLCCatalogAccessResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDMSDatabaseRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDMSDatabaseResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDMSPartitionsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDMSPartitionsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDMSTableRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDMSTableResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDMSTablesRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDMSTablesResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDataEngineRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDataEngineResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDataEngineEventsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDataEngineEventsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDataEngineImageVersionsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDataEngineImageVersionsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDataEnginePythonSparkImagesRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDataEnginePythonSparkImagesResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDataEngineSessionParametersRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDataEngineSessionParametersResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDataEnginesRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDataEnginesResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDataEnginesScaleDetailRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDataEnginesScaleDetailResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDataMaskStrategiesRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDataMaskStrategiesResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDatabaseRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDatabaseResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDatabasesRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDatabasesResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDatasourceConnectionRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeDatasourceConnectionResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeEmrClusterInfoRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeEmrClusterInfoResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeEngineNetworksRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeEngineNetworksResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeEngineNodeSpecRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeEngineNodeSpecResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeEngineUsageInfoRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeEngineUsageInfoResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeFlowDetailListRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeFlowDetailListResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeFlowListRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeFlowListResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeForbiddenTableProRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeForbiddenTableProResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeJobDefinitionDetailRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeJobDefinitionDetailResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeJobDefinitionsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeJobDefinitionsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeJobDetailRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeJobDetailResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeJobListRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeJobListResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeJobLogRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeJobLogResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeJobResultRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeJobResultResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeLakeFsDirSummaryRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeLakeFsDirSummaryResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeLakeFsInfoRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeLakeFsInfoResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeLakeFsTaskResultRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeLakeFsTaskResultResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeMCPSubUinRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeMCPSubUinResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeMCPTaskRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeMCPTaskResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeMCPTaskResultRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeMCPTaskResultResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeMlFlowConfigRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeMlFlowConfigResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeMlflowServerRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeMlflowServerResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeMlflowServerEventsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeMlflowServerEventsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeMlflowServerPodsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeMlflowServerPodsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeModelEnginesRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeModelEnginesResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeModelTaskOptionsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeModelTaskOptionsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeNativeSparkSessionsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeNativeSparkSessionsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeNetworkConnectionsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeNetworkConnectionsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeNotebookSessionRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeNotebookSessionResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeNotebookSessionLogRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeNotebookSessionLogResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeNotebookSessionStatementRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeNotebookSessionStatementResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeNotebookSessionStatementSqlResultRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeNotebookSessionStatementSqlResultResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeNotebookSessionStatementsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeNotebookSessionStatementsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeNotebookSessionsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeNotebookSessionsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeOtherCHDFSBindingListRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeOtherCHDFSBindingListResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribePartitionDetailRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribePartitionDetailResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribePartitionMonitorOverviewRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribePartitionMonitorOverviewResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribePartitionQueuesRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribePartitionQueuesResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribePartitionsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribePartitionsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribePostTrainingPresetRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribePostTrainingPresetResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeRecommendedParamsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeRecommendedParamsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeResourceGroupUsageInfoRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeResourceGroupUsageInfoResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeResultDownloadRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeResultDownloadResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSaleRegionsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSaleRegionsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSaleResourceInfoRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSaleResourceInfoResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSchemaNamesPageRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSchemaNamesPageResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeScriptsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeScriptsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSessionImageVersionRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSessionImageVersionResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSparkAppJobRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSparkAppJobResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSparkAppJobsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSparkAppJobsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSparkAppTasksRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSparkAppTasksResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSparkSessionBatchSQLRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSparkSessionBatchSQLResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSparkSessionBatchSQLCostRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSparkSessionBatchSQLCostResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSparkSessionBatchSqlLogRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSparkSessionBatchSqlLogResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeStandardEngineResourceGroupConfigInfoRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeStandardEngineResourceGroupConfigInfoResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeStandardEngineResourceGroupsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeStandardEngineResourceGroupsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeStoreLocationRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeStoreLocationResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSubUserAccessPolicyRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeSubUserAccessPolicyResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTCLakeMetaInstanceRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTCLakeMetaInstanceResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTableRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTableResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTablePartitionsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTablePartitionsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTablesRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTablesResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTablesNameRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTablesNameResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTaskDetailRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTaskDetailResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTaskListRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTaskListResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTaskLogRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTaskLogResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTaskMonitorInfosRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTaskMonitorInfosResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTaskResourceUsageRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTaskResourceUsageResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTaskResultRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTaskResultResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTasksRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTasksResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTasksAnalysisRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTasksAnalysisResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTasksCostInfoRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTasksCostInfoResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTasksOverviewRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTasksOverviewResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeThirdPartyAccessUserRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeThirdPartyAccessUserResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTkeClusterImportInfoRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTkeClusterImportInfoResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTrainingCheckpointsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTrainingCheckpointsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTrainingJobInstanceRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTrainingJobInstanceResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTrainingJobSpecRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeTrainingJobSpecResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeUDFPolicyRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeUDFPolicyResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeUpdatableDataEnginesRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeUpdatableDataEnginesResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeUserDataEngineConfigRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeUserDataEngineConfigResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeUserInfoRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeUserInfoResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeUserRegisterTimeRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeUserRegisterTimeResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeUserRolesRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeUserRolesResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeUserTypeRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeUserTypeResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeUserVpcConnectionRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeUserVpcConnectionResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeUsersRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeUsersResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeViewsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeViewsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeWarehousesRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeWarehousesResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeWorkGroupInfoRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeWorkGroupInfoResponse.h>
#include <tencentcloud/dlc/v20210125/model/DescribeWorkGroupsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DescribeWorkGroupsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DetachUserPolicyRequest.h>
#include <tencentcloud/dlc/v20210125/model/DetachUserPolicyResponse.h>
#include <tencentcloud/dlc/v20210125/model/DetachWorkGroupPolicyRequest.h>
#include <tencentcloud/dlc/v20210125/model/DetachWorkGroupPolicyResponse.h>
#include <tencentcloud/dlc/v20210125/model/DropDMSDatabaseRequest.h>
#include <tencentcloud/dlc/v20210125/model/DropDMSDatabaseResponse.h>
#include <tencentcloud/dlc/v20210125/model/DropDMSPartitionsRequest.h>
#include <tencentcloud/dlc/v20210125/model/DropDMSPartitionsResponse.h>
#include <tencentcloud/dlc/v20210125/model/DropDMSTableRequest.h>
#include <tencentcloud/dlc/v20210125/model/DropDMSTableResponse.h>
#include <tencentcloud/dlc/v20210125/model/GenerateCreateMangedTableSqlRequest.h>
#include <tencentcloud/dlc/v20210125/model/GenerateCreateMangedTableSqlResponse.h>
#include <tencentcloud/dlc/v20210125/model/GenerateInternalTableRequest.h>
#include <tencentcloud/dlc/v20210125/model/GenerateInternalTableResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetExampleDetailRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetExampleDetailResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetInferenceModelRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetInferenceModelResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetInferenceServiceRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetInferenceServiceResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetJobSpecRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetJobSpecResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetLabDetailRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetLabDetailResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetLabEventRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetLabEventResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetLabHistoryRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetLabHistoryResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetLabPodYamlRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetLabPodYamlResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetLabPodsRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetLabPodsResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetLabServiceUrlsRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetLabServiceUrlsResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetLabYamlRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetLabYamlResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetModelConfigRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetModelConfigResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetModelFilesRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetModelFilesResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetModelReadmeRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetModelReadmeResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetOptimizerPolicyRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetOptimizerPolicyResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetRayClusterRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetRayClusterResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetRayClusterEventRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetRayClusterEventResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetRayClusterHistoryRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetRayClusterHistoryResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetRayClusterPodYamlRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetRayClusterPodYamlResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetRayClusterPodsRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetRayClusterPodsResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetRayClusterYamlRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetRayClusterYamlResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetRayJobRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetRayJobResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetRayJobEventRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetRayJobEventResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetRayJobHistoryRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetRayJobHistoryResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetRayJobPodYamlRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetRayJobPodYamlResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetRayJobPodsRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetRayJobPodsResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetRayJobYamlRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetRayJobYamlResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetRayServeEventRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetRayServeEventResponse.h>
#include <tencentcloud/dlc/v20210125/model/GetResourceConfigRequest.h>
#include <tencentcloud/dlc/v20210125/model/GetResourceConfigResponse.h>
#include <tencentcloud/dlc/v20210125/model/GrantDLCCatalogAccessRequest.h>
#include <tencentcloud/dlc/v20210125/model/GrantDLCCatalogAccessResponse.h>
#include <tencentcloud/dlc/v20210125/model/ImportExternalClusterRequest.h>
#include <tencentcloud/dlc/v20210125/model/ImportExternalClusterResponse.h>
#include <tencentcloud/dlc/v20210125/model/ImportTkeClusterRequest.h>
#include <tencentcloud/dlc/v20210125/model/ImportTkeClusterResponse.h>
#include <tencentcloud/dlc/v20210125/model/InitializeTCLakeRequest.h>
#include <tencentcloud/dlc/v20210125/model/InitializeTCLakeResponse.h>
#include <tencentcloud/dlc/v20210125/model/LaunchStandardEngineResourceGroupsRequest.h>
#include <tencentcloud/dlc/v20210125/model/LaunchStandardEngineResourceGroupsResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListApiKeysRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListApiKeysResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListAvailableApiKeysRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListAvailableApiKeysResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListBenchmarkSummaryRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListBenchmarkSummaryResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListBenchmarkTasksRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListBenchmarkTasksResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListClusterGroupsRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListClusterGroupsResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListDeploymentReplicasRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListDeploymentReplicasResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListDeploymentsRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListDeploymentsResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListExampleCategoriesRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListExampleCategoriesResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListExampleDifficultiesRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListExampleDifficultiesResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListExampleTagsRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListExampleTagsResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListExamplesRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListExamplesResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListImagesRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListImagesResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListInferenceEnginesRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListInferenceEnginesResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListInferenceModelsRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListInferenceModelsResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListInferenceServicesRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListInferenceServicesResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListJobSpecsRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListJobSpecsResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListJobsBySpecRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListJobsBySpecResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListLabsRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListLabsResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListMlflowServerTrainingInstancesRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListMlflowServerTrainingInstancesResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListMlflowServersRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListMlflowServersResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListModelVersionsRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListModelVersionsResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListRayClusterJobsRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListRayClusterJobsResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListRayClustersRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListRayClustersResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListRayJobsRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListRayJobsResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListRegionLbsRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListRegionLbsResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListResourceConfigsRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListResourceConfigsResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListServiceApiKeysRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListServiceApiKeysResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListStoragesRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListStoragesResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListTaskJobLogDetailRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListTaskJobLogDetailResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListTaskJobLogNameRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListTaskJobLogNameResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListTkeCosBucketsRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListTkeCosBucketsResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListTrainingJobInstanceRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListTrainingJobInstanceResponse.h>
#include <tencentcloud/dlc/v20210125/model/ListTrainingJobSpecRequest.h>
#include <tencentcloud/dlc/v20210125/model/ListTrainingJobSpecResponse.h>
#include <tencentcloud/dlc/v20210125/model/LockMetaDataRequest.h>
#include <tencentcloud/dlc/v20210125/model/LockMetaDataResponse.h>
#include <tencentcloud/dlc/v20210125/model/ModifyAdvancedStoreLocationRequest.h>
#include <tencentcloud/dlc/v20210125/model/ModifyAdvancedStoreLocationResponse.h>
#include <tencentcloud/dlc/v20210125/model/ModifyClusterPriorityRequest.h>
#include <tencentcloud/dlc/v20210125/model/ModifyClusterPriorityResponse.h>
#include <tencentcloud/dlc/v20210125/model/ModifyDataEngineDescriptionRequest.h>
#include <tencentcloud/dlc/v20210125/model/ModifyDataEngineDescriptionResponse.h>
#include <tencentcloud/dlc/v20210125/model/ModifyGovernEventRuleRequest.h>
#include <tencentcloud/dlc/v20210125/model/ModifyGovernEventRuleResponse.h>
#include <tencentcloud/dlc/v20210125/model/ModifyJobDefinitionRequest.h>
#include <tencentcloud/dlc/v20210125/model/ModifyJobDefinitionResponse.h>
#include <tencentcloud/dlc/v20210125/model/ModifyLabPriorityRequest.h>
#include <tencentcloud/dlc/v20210125/model/ModifyLabPriorityResponse.h>
#include <tencentcloud/dlc/v20210125/model/ModifyPartitionDescriptionRequest.h>
#include <tencentcloud/dlc/v20210125/model/ModifyPartitionDescriptionResponse.h>
#include <tencentcloud/dlc/v20210125/model/ModifyPartitionQueueRequest.h>
#include <tencentcloud/dlc/v20210125/model/ModifyPartitionQueueResponse.h>
#include <tencentcloud/dlc/v20210125/model/ModifySparkAppRequest.h>
#include <tencentcloud/dlc/v20210125/model/ModifySparkAppResponse.h>
#include <tencentcloud/dlc/v20210125/model/ModifySparkAppBatchRequest.h>
#include <tencentcloud/dlc/v20210125/model/ModifySparkAppBatchResponse.h>
#include <tencentcloud/dlc/v20210125/model/ModifySparkAppForTDLCRequest.h>
#include <tencentcloud/dlc/v20210125/model/ModifySparkAppForTDLCResponse.h>
#include <tencentcloud/dlc/v20210125/model/ModifyTrainingJobSpecRequest.h>
#include <tencentcloud/dlc/v20210125/model/ModifyTrainingJobSpecResponse.h>
#include <tencentcloud/dlc/v20210125/model/ModifyUserRequest.h>
#include <tencentcloud/dlc/v20210125/model/ModifyUserResponse.h>
#include <tencentcloud/dlc/v20210125/model/ModifyUserTypeRequest.h>
#include <tencentcloud/dlc/v20210125/model/ModifyUserTypeResponse.h>
#include <tencentcloud/dlc/v20210125/model/ModifyWorkGroupRequest.h>
#include <tencentcloud/dlc/v20210125/model/ModifyWorkGroupResponse.h>
#include <tencentcloud/dlc/v20210125/model/PauseStandardEngineResourceGroupsRequest.h>
#include <tencentcloud/dlc/v20210125/model/PauseStandardEngineResourceGroupsResponse.h>
#include <tencentcloud/dlc/v20210125/model/QueryDashboardOverviewRequest.h>
#include <tencentcloud/dlc/v20210125/model/QueryDashboardOverviewResponse.h>
#include <tencentcloud/dlc/v20210125/model/QueryDashboardServiceListRequest.h>
#include <tencentcloud/dlc/v20210125/model/QueryDashboardServiceListResponse.h>
#include <tencentcloud/dlc/v20210125/model/QueryInternalTableWarehouseRequest.h>
#include <tencentcloud/dlc/v20210125/model/QueryInternalTableWarehouseResponse.h>
#include <tencentcloud/dlc/v20210125/model/QueryMonitorOverviewRequest.h>
#include <tencentcloud/dlc/v20210125/model/QueryMonitorOverviewResponse.h>
#include <tencentcloud/dlc/v20210125/model/QueryResultRequest.h>
#include <tencentcloud/dlc/v20210125/model/QueryResultResponse.h>
#include <tencentcloud/dlc/v20210125/model/QueryTaskCostDetailRequest.h>
#include <tencentcloud/dlc/v20210125/model/QueryTaskCostDetailResponse.h>
#include <tencentcloud/dlc/v20210125/model/RegisterThirdPartyAccessUserRequest.h>
#include <tencentcloud/dlc/v20210125/model/RegisterThirdPartyAccessUserResponse.h>
#include <tencentcloud/dlc/v20210125/model/RenewDataEngineRequest.h>
#include <tencentcloud/dlc/v20210125/model/RenewDataEngineResponse.h>
#include <tencentcloud/dlc/v20210125/model/ReportHeartbeatMetaDataRequest.h>
#include <tencentcloud/dlc/v20210125/model/ReportHeartbeatMetaDataResponse.h>
#include <tencentcloud/dlc/v20210125/model/RerunBenchmarkTaskRequest.h>
#include <tencentcloud/dlc/v20210125/model/RerunBenchmarkTaskResponse.h>
#include <tencentcloud/dlc/v20210125/model/RestartDataEngineRequest.h>
#include <tencentcloud/dlc/v20210125/model/RestartDataEngineResponse.h>
#include <tencentcloud/dlc/v20210125/model/RestartDeploymentRequest.h>
#include <tencentcloud/dlc/v20210125/model/RestartDeploymentResponse.h>
#include <tencentcloud/dlc/v20210125/model/RestartInferenceServiceRequest.h>
#include <tencentcloud/dlc/v20210125/model/RestartInferenceServiceResponse.h>
#include <tencentcloud/dlc/v20210125/model/ResumeTrainingJobInstanceRequest.h>
#include <tencentcloud/dlc/v20210125/model/ResumeTrainingJobInstanceResponse.h>
#include <tencentcloud/dlc/v20210125/model/RevokeDLCCatalogAccessRequest.h>
#include <tencentcloud/dlc/v20210125/model/RevokeDLCCatalogAccessResponse.h>
#include <tencentcloud/dlc/v20210125/model/RollbackDataEngineImageRequest.h>
#include <tencentcloud/dlc/v20210125/model/RollbackDataEngineImageResponse.h>
#include <tencentcloud/dlc/v20210125/model/RunJobSpecRequest.h>
#include <tencentcloud/dlc/v20210125/model/RunJobSpecResponse.h>
#include <tencentcloud/dlc/v20210125/model/SetOptimizerPolicyRequest.h>
#include <tencentcloud/dlc/v20210125/model/SetOptimizerPolicyResponse.h>
#include <tencentcloud/dlc/v20210125/model/StartLabRequest.h>
#include <tencentcloud/dlc/v20210125/model/StartLabResponse.h>
#include <tencentcloud/dlc/v20210125/model/StartMlflowServerRequest.h>
#include <tencentcloud/dlc/v20210125/model/StartMlflowServerResponse.h>
#include <tencentcloud/dlc/v20210125/model/StartRayClusterRequest.h>
#include <tencentcloud/dlc/v20210125/model/StartRayClusterResponse.h>
#include <tencentcloud/dlc/v20210125/model/StopBenchmarkTaskRequest.h>
#include <tencentcloud/dlc/v20210125/model/StopBenchmarkTaskResponse.h>
#include <tencentcloud/dlc/v20210125/model/StopDeploymentRequest.h>
#include <tencentcloud/dlc/v20210125/model/StopDeploymentResponse.h>
#include <tencentcloud/dlc/v20210125/model/StopInferenceServiceRequest.h>
#include <tencentcloud/dlc/v20210125/model/StopInferenceServiceResponse.h>
#include <tencentcloud/dlc/v20210125/model/StopLabRequest.h>
#include <tencentcloud/dlc/v20210125/model/StopLabResponse.h>
#include <tencentcloud/dlc/v20210125/model/StopMlflowServerRequest.h>
#include <tencentcloud/dlc/v20210125/model/StopMlflowServerResponse.h>
#include <tencentcloud/dlc/v20210125/model/StopRayClusterRequest.h>
#include <tencentcloud/dlc/v20210125/model/StopRayClusterResponse.h>
#include <tencentcloud/dlc/v20210125/model/SubmitRayJobRequest.h>
#include <tencentcloud/dlc/v20210125/model/SubmitRayJobResponse.h>
#include <tencentcloud/dlc/v20210125/model/SubmitTrainingJobRequest.h>
#include <tencentcloud/dlc/v20210125/model/SubmitTrainingJobResponse.h>
#include <tencentcloud/dlc/v20210125/model/SuspendResumeDataEngineRequest.h>
#include <tencentcloud/dlc/v20210125/model/SuspendResumeDataEngineResponse.h>
#include <tencentcloud/dlc/v20210125/model/SwitchDataEngineRequest.h>
#include <tencentcloud/dlc/v20210125/model/SwitchDataEngineResponse.h>
#include <tencentcloud/dlc/v20210125/model/SwitchDataEngineImageRequest.h>
#include <tencentcloud/dlc/v20210125/model/SwitchDataEngineImageResponse.h>
#include <tencentcloud/dlc/v20210125/model/UnbindWorkGroupsFromUserRequest.h>
#include <tencentcloud/dlc/v20210125/model/UnbindWorkGroupsFromUserResponse.h>
#include <tencentcloud/dlc/v20210125/model/UnboundDatasourceHouseRequest.h>
#include <tencentcloud/dlc/v20210125/model/UnboundDatasourceHouseResponse.h>
#include <tencentcloud/dlc/v20210125/model/UnlockMetaDataRequest.h>
#include <tencentcloud/dlc/v20210125/model/UnlockMetaDataResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateApiKeyStatusRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateApiKeyStatusResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateClusterGroupRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateClusterGroupResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateDataEngineRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateDataEngineResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateDataEngineConfigRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateDataEngineConfigResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateDataMaskStrategyRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateDataMaskStrategyResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateDeploymentRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateDeploymentResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateEngineResourceGroupNetworkConfigInfoRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateEngineResourceGroupNetworkConfigInfoResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateInferenceModelRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateInferenceModelResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateJobSpecRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateJobSpecResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateJobSpecPriorityRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateJobSpecPriorityResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateLabRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateLabResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateNetworkConnectionRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateNetworkConnectionResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateRayClusterRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateRayClusterResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateRayJobPriorityRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateRayJobPriorityResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateResourceConfigRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateResourceConfigResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateRowFilterRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateRowFilterResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateServiceAuthConfigRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateServiceAuthConfigResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateStandardEngineResourceGroupBaseInfoRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateStandardEngineResourceGroupBaseInfoResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateStandardEngineResourceGroupConfigInfoRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateStandardEngineResourceGroupConfigInfoResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateStandardEngineResourceGroupResourceInfoRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateStandardEngineResourceGroupResourceInfoResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateUDFPolicyRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateUDFPolicyResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpdateUserDataEngineConfigRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpdateUserDataEngineConfigResponse.h>
#include <tencentcloud/dlc/v20210125/model/UpgradeDataEngineImageRequest.h>
#include <tencentcloud/dlc/v20210125/model/UpgradeDataEngineImageResponse.h>


namespace TencentCloud
{
    namespace Dlc
    {
        namespace V20210125
        {
            class DlcClient : public AbstractClient
            {
            public:
                DlcClient(const Credential &credential, const std::string &region);
                DlcClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::AddDMSPartitionsResponse> AddDMSPartitionsOutcome;
                typedef std::future<AddDMSPartitionsOutcome> AddDMSPartitionsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::AddDMSPartitionsRequest&, AddDMSPartitionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddDMSPartitionsAsyncHandler;
                typedef Outcome<Core::Error, Model::AddDeploymentResponse> AddDeploymentOutcome;
                typedef std::future<AddDeploymentOutcome> AddDeploymentOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::AddDeploymentRequest&, AddDeploymentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddDeploymentAsyncHandler;
                typedef Outcome<Core::Error, Model::AddOptimizerEnginesResponse> AddOptimizerEnginesOutcome;
                typedef std::future<AddOptimizerEnginesOutcome> AddOptimizerEnginesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::AddOptimizerEnginesRequest&, AddOptimizerEnginesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddOptimizerEnginesAsyncHandler;
                typedef Outcome<Core::Error, Model::AddUsersToWorkGroupResponse> AddUsersToWorkGroupOutcome;
                typedef std::future<AddUsersToWorkGroupOutcome> AddUsersToWorkGroupOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::AddUsersToWorkGroupRequest&, AddUsersToWorkGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddUsersToWorkGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::AlterDMSDatabaseResponse> AlterDMSDatabaseOutcome;
                typedef std::future<AlterDMSDatabaseOutcome> AlterDMSDatabaseOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::AlterDMSDatabaseRequest&, AlterDMSDatabaseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AlterDMSDatabaseAsyncHandler;
                typedef Outcome<Core::Error, Model::AlterDMSPartitionResponse> AlterDMSPartitionOutcome;
                typedef std::future<AlterDMSPartitionOutcome> AlterDMSPartitionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::AlterDMSPartitionRequest&, AlterDMSPartitionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AlterDMSPartitionAsyncHandler;
                typedef Outcome<Core::Error, Model::AlterDMSTableResponse> AlterDMSTableOutcome;
                typedef std::future<AlterDMSTableOutcome> AlterDMSTableOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::AlterDMSTableRequest&, AlterDMSTableOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AlterDMSTableAsyncHandler;
                typedef Outcome<Core::Error, Model::AlterTableCommentResponse> AlterTableCommentOutcome;
                typedef std::future<AlterTableCommentOutcome> AlterTableCommentOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::AlterTableCommentRequest&, AlterTableCommentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AlterTableCommentAsyncHandler;
                typedef Outcome<Core::Error, Model::AssignMangedTablePropertiesResponse> AssignMangedTablePropertiesOutcome;
                typedef std::future<AssignMangedTablePropertiesOutcome> AssignMangedTablePropertiesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::AssignMangedTablePropertiesRequest&, AssignMangedTablePropertiesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AssignMangedTablePropertiesAsyncHandler;
                typedef Outcome<Core::Error, Model::AssociateDatasourceHouseResponse> AssociateDatasourceHouseOutcome;
                typedef std::future<AssociateDatasourceHouseOutcome> AssociateDatasourceHouseOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::AssociateDatasourceHouseRequest&, AssociateDatasourceHouseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AssociateDatasourceHouseAsyncHandler;
                typedef Outcome<Core::Error, Model::AttachDataMaskPolicyResponse> AttachDataMaskPolicyOutcome;
                typedef std::future<AttachDataMaskPolicyOutcome> AttachDataMaskPolicyOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::AttachDataMaskPolicyRequest&, AttachDataMaskPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AttachDataMaskPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::AttachUserPolicyResponse> AttachUserPolicyOutcome;
                typedef std::future<AttachUserPolicyOutcome> AttachUserPolicyOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::AttachUserPolicyRequest&, AttachUserPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AttachUserPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::AttachWorkGroupPolicyResponse> AttachWorkGroupPolicyOutcome;
                typedef std::future<AttachWorkGroupPolicyOutcome> AttachWorkGroupPolicyOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::AttachWorkGroupPolicyRequest&, AttachWorkGroupPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AttachWorkGroupPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::BindApiKeyResponse> BindApiKeyOutcome;
                typedef std::future<BindApiKeyOutcome> BindApiKeyOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::BindApiKeyRequest&, BindApiKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> BindApiKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::BindWorkGroupsToUserResponse> BindWorkGroupsToUserOutcome;
                typedef std::future<BindWorkGroupsToUserOutcome> BindWorkGroupsToUserOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::BindWorkGroupsToUserRequest&, BindWorkGroupsToUserOutcome, const std::shared_ptr<const AsyncCallerContext>&)> BindWorkGroupsToUserAsyncHandler;
                typedef Outcome<Core::Error, Model::CancelNotebookSessionStatementResponse> CancelNotebookSessionStatementOutcome;
                typedef std::future<CancelNotebookSessionStatementOutcome> CancelNotebookSessionStatementOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CancelNotebookSessionStatementRequest&, CancelNotebookSessionStatementOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CancelNotebookSessionStatementAsyncHandler;
                typedef Outcome<Core::Error, Model::CancelNotebookSessionStatementBatchResponse> CancelNotebookSessionStatementBatchOutcome;
                typedef std::future<CancelNotebookSessionStatementBatchOutcome> CancelNotebookSessionStatementBatchOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CancelNotebookSessionStatementBatchRequest&, CancelNotebookSessionStatementBatchOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CancelNotebookSessionStatementBatchAsyncHandler;
                typedef Outcome<Core::Error, Model::CancelRayJobResponse> CancelRayJobOutcome;
                typedef std::future<CancelRayJobOutcome> CancelRayJobOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CancelRayJobRequest&, CancelRayJobOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CancelRayJobAsyncHandler;
                typedef Outcome<Core::Error, Model::CancelSparkSessionBatchSQLResponse> CancelSparkSessionBatchSQLOutcome;
                typedef std::future<CancelSparkSessionBatchSQLOutcome> CancelSparkSessionBatchSQLOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CancelSparkSessionBatchSQLRequest&, CancelSparkSessionBatchSQLOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CancelSparkSessionBatchSQLAsyncHandler;
                typedef Outcome<Core::Error, Model::CancelTaskResponse> CancelTaskOutcome;
                typedef std::future<CancelTaskOutcome> CancelTaskOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CancelTaskRequest&, CancelTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CancelTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CancelTasksResponse> CancelTasksOutcome;
                typedef std::future<CancelTasksOutcome> CancelTasksOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CancelTasksRequest&, CancelTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CancelTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::CancelTrainingJobInstanceResponse> CancelTrainingJobInstanceOutcome;
                typedef std::future<CancelTrainingJobInstanceOutcome> CancelTrainingJobInstanceOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CancelTrainingJobInstanceRequest&, CancelTrainingJobInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CancelTrainingJobInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckApiKeyNameResponse> CheckApiKeyNameOutcome;
                typedef std::future<CheckApiKeyNameOutcome> CheckApiKeyNameOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CheckApiKeyNameRequest&, CheckApiKeyNameOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckApiKeyNameAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckDataEngineConfigPairsValidityResponse> CheckDataEngineConfigPairsValidityOutcome;
                typedef std::future<CheckDataEngineConfigPairsValidityOutcome> CheckDataEngineConfigPairsValidityOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CheckDataEngineConfigPairsValidityRequest&, CheckDataEngineConfigPairsValidityOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckDataEngineConfigPairsValidityAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckDataEngineImageCanBeRollbackResponse> CheckDataEngineImageCanBeRollbackOutcome;
                typedef std::future<CheckDataEngineImageCanBeRollbackOutcome> CheckDataEngineImageCanBeRollbackOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CheckDataEngineImageCanBeRollbackRequest&, CheckDataEngineImageCanBeRollbackOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckDataEngineImageCanBeRollbackAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckDataEngineImageCanBeUpgradeResponse> CheckDataEngineImageCanBeUpgradeOutcome;
                typedef std::future<CheckDataEngineImageCanBeUpgradeOutcome> CheckDataEngineImageCanBeUpgradeOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CheckDataEngineImageCanBeUpgradeRequest&, CheckDataEngineImageCanBeUpgradeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckDataEngineImageCanBeUpgradeAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckJobSpecNameResponse> CheckJobSpecNameOutcome;
                typedef std::future<CheckJobSpecNameOutcome> CheckJobSpecNameOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CheckJobSpecNameRequest&, CheckJobSpecNameOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckJobSpecNameAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckLockMetaDataResponse> CheckLockMetaDataOutcome;
                typedef std::future<CheckLockMetaDataOutcome> CheckLockMetaDataOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CheckLockMetaDataRequest&, CheckLockMetaDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckLockMetaDataAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckModelIdentifierResponse> CheckModelIdentifierOutcome;
                typedef std::future<CheckModelIdentifierOutcome> CheckModelIdentifierOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CheckModelIdentifierRequest&, CheckModelIdentifierOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckModelIdentifierAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckModifyPartitionResponse> CheckModifyPartitionOutcome;
                typedef std::future<CheckModifyPartitionOutcome> CheckModifyPartitionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CheckModifyPartitionRequest&, CheckModifyPartitionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckModifyPartitionAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckQueueNameResponse> CheckQueueNameOutcome;
                typedef std::future<CheckQueueNameOutcome> CheckQueueNameOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CheckQueueNameRequest&, CheckQueueNameOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckQueueNameAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckResourceNameResponse> CheckResourceNameOutcome;
                typedef std::future<CheckResourceNameOutcome> CheckResourceNameOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CheckResourceNameRequest&, CheckResourceNameOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckResourceNameAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckServiceNameResponse> CheckServiceNameOutcome;
                typedef std::future<CheckServiceNameOutcome> CheckServiceNameOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CheckServiceNameRequest&, CheckServiceNameOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckServiceNameAsyncHandler;
                typedef Outcome<Core::Error, Model::CopyJobSpecResponse> CopyJobSpecOutcome;
                typedef std::future<CopyJobSpecOutcome> CopyJobSpecOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CopyJobSpecRequest&, CopyJobSpecOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CopyJobSpecAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateApiKeyResponse> CreateApiKeyOutcome;
                typedef std::future<CreateApiKeyOutcome> CreateApiKeyOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateApiKeyRequest&, CreateApiKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateApiKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateBenchmarkTaskResponse> CreateBenchmarkTaskOutcome;
                typedef std::future<CreateBenchmarkTaskOutcome> CreateBenchmarkTaskOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateBenchmarkTaskRequest&, CreateBenchmarkTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateBenchmarkTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCHDFSBindingProductResponse> CreateCHDFSBindingProductOutcome;
                typedef std::future<CreateCHDFSBindingProductOutcome> CreateCHDFSBindingProductOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateCHDFSBindingProductRequest&, CreateCHDFSBindingProductOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCHDFSBindingProductAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateClusterGroupResponse> CreateClusterGroupOutcome;
                typedef std::future<CreateClusterGroupOutcome> CreateClusterGroupOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateClusterGroupRequest&, CreateClusterGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateClusterGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDMSDatabaseResponse> CreateDMSDatabaseOutcome;
                typedef std::future<CreateDMSDatabaseOutcome> CreateDMSDatabaseOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateDMSDatabaseRequest&, CreateDMSDatabaseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDMSDatabaseAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDMSTableResponse> CreateDMSTableOutcome;
                typedef std::future<CreateDMSTableOutcome> CreateDMSTableOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateDMSTableRequest&, CreateDMSTableOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDMSTableAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDataEngineResponse> CreateDataEngineOutcome;
                typedef std::future<CreateDataEngineOutcome> CreateDataEngineOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateDataEngineRequest&, CreateDataEngineOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDataEngineAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDataMaskStrategyResponse> CreateDataMaskStrategyOutcome;
                typedef std::future<CreateDataMaskStrategyOutcome> CreateDataMaskStrategyOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateDataMaskStrategyRequest&, CreateDataMaskStrategyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDataMaskStrategyAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDatabaseResponse> CreateDatabaseOutcome;
                typedef std::future<CreateDatabaseOutcome> CreateDatabaseOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateDatabaseRequest&, CreateDatabaseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDatabaseAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDatasourceConnectionResponse> CreateDatasourceConnectionOutcome;
                typedef std::future<CreateDatasourceConnectionOutcome> CreateDatasourceConnectionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateDatasourceConnectionRequest&, CreateDatasourceConnectionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDatasourceConnectionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateExportTaskResponse> CreateExportTaskOutcome;
                typedef std::future<CreateExportTaskOutcome> CreateExportTaskOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateExportTaskRequest&, CreateExportTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateExportTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateImportTaskResponse> CreateImportTaskOutcome;
                typedef std::future<CreateImportTaskOutcome> CreateImportTaskOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateImportTaskRequest&, CreateImportTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateImportTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateInferenceModelResponse> CreateInferenceModelOutcome;
                typedef std::future<CreateInferenceModelOutcome> CreateInferenceModelOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateInferenceModelRequest&, CreateInferenceModelOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateInferenceModelAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateInferenceServiceResponse> CreateInferenceServiceOutcome;
                typedef std::future<CreateInferenceServiceOutcome> CreateInferenceServiceOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateInferenceServiceRequest&, CreateInferenceServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateInferenceServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateInternalTableResponse> CreateInternalTableOutcome;
                typedef std::future<CreateInternalTableOutcome> CreateInternalTableOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateInternalTableRequest&, CreateInternalTableOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateInternalTableAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateJobResponse> CreateJobOutcome;
                typedef std::future<CreateJobOutcome> CreateJobOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateJobRequest&, CreateJobOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateJobAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateJobDefinitionResponse> CreateJobDefinitionOutcome;
                typedef std::future<CreateJobDefinitionOutcome> CreateJobDefinitionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateJobDefinitionRequest&, CreateJobDefinitionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateJobDefinitionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateJobFromDefinitionResponse> CreateJobFromDefinitionOutcome;
                typedef std::future<CreateJobFromDefinitionOutcome> CreateJobFromDefinitionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateJobFromDefinitionRequest&, CreateJobFromDefinitionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateJobFromDefinitionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateJobSpecResponse> CreateJobSpecOutcome;
                typedef std::future<CreateJobSpecOutcome> CreateJobSpecOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateJobSpecRequest&, CreateJobSpecOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateJobSpecAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateLabResponse> CreateLabOutcome;
                typedef std::future<CreateLabOutcome> CreateLabOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateLabRequest&, CreateLabOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateLabAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateMetaDatabaseResponse> CreateMetaDatabaseOutcome;
                typedef std::future<CreateMetaDatabaseOutcome> CreateMetaDatabaseOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateMetaDatabaseRequest&, CreateMetaDatabaseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateMetaDatabaseAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateMlflowServerResponse> CreateMlflowServerOutcome;
                typedef std::future<CreateMlflowServerOutcome> CreateMlflowServerOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateMlflowServerRequest&, CreateMlflowServerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateMlflowServerAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateModelVersionResponse> CreateModelVersionOutcome;
                typedef std::future<CreateModelVersionOutcome> CreateModelVersionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateModelVersionRequest&, CreateModelVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateModelVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateNotebookSessionResponse> CreateNotebookSessionOutcome;
                typedef std::future<CreateNotebookSessionOutcome> CreateNotebookSessionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateNotebookSessionRequest&, CreateNotebookSessionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateNotebookSessionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateNotebookSessionStatementResponse> CreateNotebookSessionStatementOutcome;
                typedef std::future<CreateNotebookSessionStatementOutcome> CreateNotebookSessionStatementOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateNotebookSessionStatementRequest&, CreateNotebookSessionStatementOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateNotebookSessionStatementAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateNotebookSessionStatementSupportBatchSQLResponse> CreateNotebookSessionStatementSupportBatchSQLOutcome;
                typedef std::future<CreateNotebookSessionStatementSupportBatchSQLOutcome> CreateNotebookSessionStatementSupportBatchSQLOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateNotebookSessionStatementSupportBatchSQLRequest&, CreateNotebookSessionStatementSupportBatchSQLOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateNotebookSessionStatementSupportBatchSQLAsyncHandler;
                typedef Outcome<Core::Error, Model::CreatePartitionResponse> CreatePartitionOutcome;
                typedef std::future<CreatePartitionOutcome> CreatePartitionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreatePartitionRequest&, CreatePartitionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreatePartitionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreatePartitionQueueResponse> CreatePartitionQueueOutcome;
                typedef std::future<CreatePartitionQueueOutcome> CreatePartitionQueueOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreatePartitionQueueRequest&, CreatePartitionQueueOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreatePartitionQueueAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateRayClusterResponse> CreateRayClusterOutcome;
                typedef std::future<CreateRayClusterOutcome> CreateRayClusterOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateRayClusterRequest&, CreateRayClusterOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateRayClusterAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateResourceConfigResponse> CreateResourceConfigOutcome;
                typedef std::future<CreateResourceConfigOutcome> CreateResourceConfigOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateResourceConfigRequest&, CreateResourceConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateResourceConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateResultDownloadResponse> CreateResultDownloadOutcome;
                typedef std::future<CreateResultDownloadOutcome> CreateResultDownloadOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateResultDownloadRequest&, CreateResultDownloadOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateResultDownloadAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateScriptResponse> CreateScriptOutcome;
                typedef std::future<CreateScriptOutcome> CreateScriptOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateScriptRequest&, CreateScriptOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateScriptAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateSparkAppResponse> CreateSparkAppOutcome;
                typedef std::future<CreateSparkAppOutcome> CreateSparkAppOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateSparkAppRequest&, CreateSparkAppOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateSparkAppAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateSparkAppForTDLCResponse> CreateSparkAppForTDLCOutcome;
                typedef std::future<CreateSparkAppForTDLCOutcome> CreateSparkAppForTDLCOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateSparkAppForTDLCRequest&, CreateSparkAppForTDLCOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateSparkAppForTDLCAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateSparkAppTaskResponse> CreateSparkAppTaskOutcome;
                typedef std::future<CreateSparkAppTaskOutcome> CreateSparkAppTaskOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateSparkAppTaskRequest&, CreateSparkAppTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateSparkAppTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateSparkSessionBatchSQLResponse> CreateSparkSessionBatchSQLOutcome;
                typedef std::future<CreateSparkSessionBatchSQLOutcome> CreateSparkSessionBatchSQLOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateSparkSessionBatchSQLRequest&, CreateSparkSessionBatchSQLOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateSparkSessionBatchSQLAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateSparkSubmitTaskResponse> CreateSparkSubmitTaskOutcome;
                typedef std::future<CreateSparkSubmitTaskOutcome> CreateSparkSubmitTaskOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateSparkSubmitTaskRequest&, CreateSparkSubmitTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateSparkSubmitTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateStandardEngineResourceGroupResponse> CreateStandardEngineResourceGroupOutcome;
                typedef std::future<CreateStandardEngineResourceGroupOutcome> CreateStandardEngineResourceGroupOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateStandardEngineResourceGroupRequest&, CreateStandardEngineResourceGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateStandardEngineResourceGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateStoreLocationResponse> CreateStoreLocationOutcome;
                typedef std::future<CreateStoreLocationOutcome> CreateStoreLocationOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateStoreLocationRequest&, CreateStoreLocationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateStoreLocationAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateTableResponse> CreateTableOutcome;
                typedef std::future<CreateTableOutcome> CreateTableOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateTableRequest&, CreateTableOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateTableAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateTaskResponse> CreateTaskOutcome;
                typedef std::future<CreateTaskOutcome> CreateTaskOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateTaskRequest&, CreateTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateTasksResponse> CreateTasksOutcome;
                typedef std::future<CreateTasksOutcome> CreateTasksOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateTasksRequest&, CreateTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateTasksInOrderResponse> CreateTasksInOrderOutcome;
                typedef std::future<CreateTasksInOrderOutcome> CreateTasksInOrderOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateTasksInOrderRequest&, CreateTasksInOrderOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateTasksInOrderAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateTcIcebergTableResponse> CreateTcIcebergTableOutcome;
                typedef std::future<CreateTcIcebergTableOutcome> CreateTcIcebergTableOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateTcIcebergTableRequest&, CreateTcIcebergTableOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateTcIcebergTableAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateTrainingJobInstanceResponse> CreateTrainingJobInstanceOutcome;
                typedef std::future<CreateTrainingJobInstanceOutcome> CreateTrainingJobInstanceOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateTrainingJobInstanceRequest&, CreateTrainingJobInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateTrainingJobInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateUserResponse> CreateUserOutcome;
                typedef std::future<CreateUserOutcome> CreateUserOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateUserRequest&, CreateUserOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateUserAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateUserRoleResponse> CreateUserRoleOutcome;
                typedef std::future<CreateUserRoleOutcome> CreateUserRoleOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateUserRoleRequest&, CreateUserRoleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateUserRoleAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateUserVpcConnectionResponse> CreateUserVpcConnectionOutcome;
                typedef std::future<CreateUserVpcConnectionOutcome> CreateUserVpcConnectionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateUserVpcConnectionRequest&, CreateUserVpcConnectionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateUserVpcConnectionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateWorkGroupResponse> CreateWorkGroupOutcome;
                typedef std::future<CreateWorkGroupOutcome> CreateWorkGroupOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::CreateWorkGroupRequest&, CreateWorkGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateWorkGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteApiKeyResponse> DeleteApiKeyOutcome;
                typedef std::future<DeleteApiKeyOutcome> DeleteApiKeyOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteApiKeyRequest&, DeleteApiKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteApiKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteBenchmarkTaskResponse> DeleteBenchmarkTaskOutcome;
                typedef std::future<DeleteBenchmarkTaskOutcome> DeleteBenchmarkTaskOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteBenchmarkTaskRequest&, DeleteBenchmarkTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteBenchmarkTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCHDFSBindingProductResponse> DeleteCHDFSBindingProductOutcome;
                typedef std::future<DeleteCHDFSBindingProductOutcome> DeleteCHDFSBindingProductOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteCHDFSBindingProductRequest&, DeleteCHDFSBindingProductOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCHDFSBindingProductAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteClusterGroupResponse> DeleteClusterGroupOutcome;
                typedef std::future<DeleteClusterGroupOutcome> DeleteClusterGroupOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteClusterGroupRequest&, DeleteClusterGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteClusterGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteDataEngineResponse> DeleteDataEngineOutcome;
                typedef std::future<DeleteDataEngineOutcome> DeleteDataEngineOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteDataEngineRequest&, DeleteDataEngineOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteDataEngineAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteDataMaskStrategyResponse> DeleteDataMaskStrategyOutcome;
                typedef std::future<DeleteDataMaskStrategyOutcome> DeleteDataMaskStrategyOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteDataMaskStrategyRequest&, DeleteDataMaskStrategyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteDataMaskStrategyAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteDeploymentResponse> DeleteDeploymentOutcome;
                typedef std::future<DeleteDeploymentOutcome> DeleteDeploymentOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteDeploymentRequest&, DeleteDeploymentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteDeploymentAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteInferenceServiceResponse> DeleteInferenceServiceOutcome;
                typedef std::future<DeleteInferenceServiceOutcome> DeleteInferenceServiceOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteInferenceServiceRequest&, DeleteInferenceServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteInferenceServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteJobSpecResponse> DeleteJobSpecOutcome;
                typedef std::future<DeleteJobSpecOutcome> DeleteJobSpecOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteJobSpecRequest&, DeleteJobSpecOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteJobSpecAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteLabResponse> DeleteLabOutcome;
                typedef std::future<DeleteLabOutcome> DeleteLabOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteLabRequest&, DeleteLabOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteLabAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteMetaDatabaseResponse> DeleteMetaDatabaseOutcome;
                typedef std::future<DeleteMetaDatabaseOutcome> DeleteMetaDatabaseOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteMetaDatabaseRequest&, DeleteMetaDatabaseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteMetaDatabaseAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteMlflowServerResponse> DeleteMlflowServerOutcome;
                typedef std::future<DeleteMlflowServerOutcome> DeleteMlflowServerOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteMlflowServerRequest&, DeleteMlflowServerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteMlflowServerAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteModelResponse> DeleteModelOutcome;
                typedef std::future<DeleteModelOutcome> DeleteModelOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteModelRequest&, DeleteModelOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteModelAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteModelVersionResponse> DeleteModelVersionOutcome;
                typedef std::future<DeleteModelVersionOutcome> DeleteModelVersionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteModelVersionRequest&, DeleteModelVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteModelVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteNativeSparkSessionResponse> DeleteNativeSparkSessionOutcome;
                typedef std::future<DeleteNativeSparkSessionOutcome> DeleteNativeSparkSessionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteNativeSparkSessionRequest&, DeleteNativeSparkSessionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteNativeSparkSessionAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteNotebookSessionResponse> DeleteNotebookSessionOutcome;
                typedef std::future<DeleteNotebookSessionOutcome> DeleteNotebookSessionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteNotebookSessionRequest&, DeleteNotebookSessionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteNotebookSessionAsyncHandler;
                typedef Outcome<Core::Error, Model::DeletePartitionQueueResponse> DeletePartitionQueueOutcome;
                typedef std::future<DeletePartitionQueueOutcome> DeletePartitionQueueOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeletePartitionQueueRequest&, DeletePartitionQueueOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeletePartitionQueueAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteRayClusterResponse> DeleteRayClusterOutcome;
                typedef std::future<DeleteRayClusterOutcome> DeleteRayClusterOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteRayClusterRequest&, DeleteRayClusterOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteRayClusterAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteRayJobResponse> DeleteRayJobOutcome;
                typedef std::future<DeleteRayJobOutcome> DeleteRayJobOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteRayJobRequest&, DeleteRayJobOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteRayJobAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteResourceConfigResponse> DeleteResourceConfigOutcome;
                typedef std::future<DeleteResourceConfigOutcome> DeleteResourceConfigOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteResourceConfigRequest&, DeleteResourceConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteResourceConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteScriptResponse> DeleteScriptOutcome;
                typedef std::future<DeleteScriptOutcome> DeleteScriptOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteScriptRequest&, DeleteScriptOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteScriptAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteSparkAppResponse> DeleteSparkAppOutcome;
                typedef std::future<DeleteSparkAppOutcome> DeleteSparkAppOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteSparkAppRequest&, DeleteSparkAppOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteSparkAppAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteStandardEngineResourceGroupResponse> DeleteStandardEngineResourceGroupOutcome;
                typedef std::future<DeleteStandardEngineResourceGroupOutcome> DeleteStandardEngineResourceGroupOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteStandardEngineResourceGroupRequest&, DeleteStandardEngineResourceGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteStandardEngineResourceGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteTableResponse> DeleteTableOutcome;
                typedef std::future<DeleteTableOutcome> DeleteTableOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteTableRequest&, DeleteTableOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteTableAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteThirdPartyAccessUserResponse> DeleteThirdPartyAccessUserOutcome;
                typedef std::future<DeleteThirdPartyAccessUserOutcome> DeleteThirdPartyAccessUserOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteThirdPartyAccessUserRequest&, DeleteThirdPartyAccessUserOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteThirdPartyAccessUserAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteTrainingJobInstanceResponse> DeleteTrainingJobInstanceOutcome;
                typedef std::future<DeleteTrainingJobInstanceOutcome> DeleteTrainingJobInstanceOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteTrainingJobInstanceRequest&, DeleteTrainingJobInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteTrainingJobInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteTrainingJobSpecResponse> DeleteTrainingJobSpecOutcome;
                typedef std::future<DeleteTrainingJobSpecOutcome> DeleteTrainingJobSpecOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteTrainingJobSpecRequest&, DeleteTrainingJobSpecOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteTrainingJobSpecAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteUserResponse> DeleteUserOutcome;
                typedef std::future<DeleteUserOutcome> DeleteUserOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteUserRequest&, DeleteUserOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteUserAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteUserVpcConnectionResponse> DeleteUserVpcConnectionOutcome;
                typedef std::future<DeleteUserVpcConnectionOutcome> DeleteUserVpcConnectionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteUserVpcConnectionRequest&, DeleteUserVpcConnectionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteUserVpcConnectionAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteUsersFromWorkGroupResponse> DeleteUsersFromWorkGroupOutcome;
                typedef std::future<DeleteUsersFromWorkGroupOutcome> DeleteUsersFromWorkGroupOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteUsersFromWorkGroupRequest&, DeleteUsersFromWorkGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteUsersFromWorkGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteWorkGroupResponse> DeleteWorkGroupOutcome;
                typedef std::future<DeleteWorkGroupOutcome> DeleteWorkGroupOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DeleteWorkGroupRequest&, DeleteWorkGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteWorkGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAdvancedStoreLocationResponse> DescribeAdvancedStoreLocationOutcome;
                typedef std::future<DescribeAdvancedStoreLocationOutcome> DescribeAdvancedStoreLocationOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeAdvancedStoreLocationRequest&, DescribeAdvancedStoreLocationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAdvancedStoreLocationAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBindablePrometheusResponse> DescribeBindablePrometheusOutcome;
                typedef std::future<DescribeBindablePrometheusOutcome> DescribeBindablePrometheusOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeBindablePrometheusRequest&, DescribeBindablePrometheusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBindablePrometheusAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCatalogTableInfoResponse> DescribeCatalogTableInfoOutcome;
                typedef std::future<DescribeCatalogTableInfoOutcome> DescribeCatalogTableInfoOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeCatalogTableInfoRequest&, DescribeCatalogTableInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCatalogTableInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCatalogTableNamesResponse> DescribeCatalogTableNamesOutcome;
                typedef std::future<DescribeCatalogTableNamesOutcome> DescribeCatalogTableNamesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeCatalogTableNamesRequest&, DescribeCatalogTableNamesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCatalogTableNamesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCatalogTableNamesPageResponse> DescribeCatalogTableNamesPageOutcome;
                typedef std::future<DescribeCatalogTableNamesPageOutcome> DescribeCatalogTableNamesPageOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeCatalogTableNamesPageRequest&, DescribeCatalogTableNamesPageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCatalogTableNamesPageAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCatalogsResponse> DescribeCatalogsOutcome;
                typedef std::future<DescribeCatalogsOutcome> DescribeCatalogsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeCatalogsRequest&, DescribeCatalogsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCatalogsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeClsTopicsResponse> DescribeClsTopicsOutcome;
                typedef std::future<DescribeClsTopicsOutcome> DescribeClsTopicsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeClsTopicsRequest&, DescribeClsTopicsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeClsTopicsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeClusterEventLogSwitchResponse> DescribeClusterEventLogSwitchOutcome;
                typedef std::future<DescribeClusterEventLogSwitchOutcome> DescribeClusterEventLogSwitchOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeClusterEventLogSwitchRequest&, DescribeClusterEventLogSwitchOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeClusterEventLogSwitchAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeClusterGroupResponse> DescribeClusterGroupOutcome;
                typedef std::future<DescribeClusterGroupOutcome> DescribeClusterGroupOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeClusterGroupRequest&, DescribeClusterGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeClusterGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeClusterGroupClustersResponse> DescribeClusterGroupClustersOutcome;
                typedef std::future<DescribeClusterGroupClustersOutcome> DescribeClusterGroupClustersOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeClusterGroupClustersRequest&, DescribeClusterGroupClustersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeClusterGroupClustersAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeClusterMonitorInfosResponse> DescribeClusterMonitorInfosOutcome;
                typedef std::future<DescribeClusterMonitorInfosOutcome> DescribeClusterMonitorInfosOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeClusterMonitorInfosRequest&, DescribeClusterMonitorInfosOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeClusterMonitorInfosAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDLCCatalogAccessResponse> DescribeDLCCatalogAccessOutcome;
                typedef std::future<DescribeDLCCatalogAccessOutcome> DescribeDLCCatalogAccessOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeDLCCatalogAccessRequest&, DescribeDLCCatalogAccessOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDLCCatalogAccessAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDMSDatabaseResponse> DescribeDMSDatabaseOutcome;
                typedef std::future<DescribeDMSDatabaseOutcome> DescribeDMSDatabaseOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeDMSDatabaseRequest&, DescribeDMSDatabaseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDMSDatabaseAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDMSPartitionsResponse> DescribeDMSPartitionsOutcome;
                typedef std::future<DescribeDMSPartitionsOutcome> DescribeDMSPartitionsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeDMSPartitionsRequest&, DescribeDMSPartitionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDMSPartitionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDMSTableResponse> DescribeDMSTableOutcome;
                typedef std::future<DescribeDMSTableOutcome> DescribeDMSTableOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeDMSTableRequest&, DescribeDMSTableOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDMSTableAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDMSTablesResponse> DescribeDMSTablesOutcome;
                typedef std::future<DescribeDMSTablesOutcome> DescribeDMSTablesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeDMSTablesRequest&, DescribeDMSTablesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDMSTablesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDataEngineResponse> DescribeDataEngineOutcome;
                typedef std::future<DescribeDataEngineOutcome> DescribeDataEngineOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeDataEngineRequest&, DescribeDataEngineOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDataEngineAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDataEngineEventsResponse> DescribeDataEngineEventsOutcome;
                typedef std::future<DescribeDataEngineEventsOutcome> DescribeDataEngineEventsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeDataEngineEventsRequest&, DescribeDataEngineEventsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDataEngineEventsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDataEngineImageVersionsResponse> DescribeDataEngineImageVersionsOutcome;
                typedef std::future<DescribeDataEngineImageVersionsOutcome> DescribeDataEngineImageVersionsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeDataEngineImageVersionsRequest&, DescribeDataEngineImageVersionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDataEngineImageVersionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDataEnginePythonSparkImagesResponse> DescribeDataEnginePythonSparkImagesOutcome;
                typedef std::future<DescribeDataEnginePythonSparkImagesOutcome> DescribeDataEnginePythonSparkImagesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeDataEnginePythonSparkImagesRequest&, DescribeDataEnginePythonSparkImagesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDataEnginePythonSparkImagesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDataEngineSessionParametersResponse> DescribeDataEngineSessionParametersOutcome;
                typedef std::future<DescribeDataEngineSessionParametersOutcome> DescribeDataEngineSessionParametersOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeDataEngineSessionParametersRequest&, DescribeDataEngineSessionParametersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDataEngineSessionParametersAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDataEnginesResponse> DescribeDataEnginesOutcome;
                typedef std::future<DescribeDataEnginesOutcome> DescribeDataEnginesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeDataEnginesRequest&, DescribeDataEnginesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDataEnginesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDataEnginesScaleDetailResponse> DescribeDataEnginesScaleDetailOutcome;
                typedef std::future<DescribeDataEnginesScaleDetailOutcome> DescribeDataEnginesScaleDetailOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeDataEnginesScaleDetailRequest&, DescribeDataEnginesScaleDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDataEnginesScaleDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDataMaskStrategiesResponse> DescribeDataMaskStrategiesOutcome;
                typedef std::future<DescribeDataMaskStrategiesOutcome> DescribeDataMaskStrategiesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeDataMaskStrategiesRequest&, DescribeDataMaskStrategiesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDataMaskStrategiesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDatabaseResponse> DescribeDatabaseOutcome;
                typedef std::future<DescribeDatabaseOutcome> DescribeDatabaseOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeDatabaseRequest&, DescribeDatabaseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDatabaseAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDatabasesResponse> DescribeDatabasesOutcome;
                typedef std::future<DescribeDatabasesOutcome> DescribeDatabasesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeDatabasesRequest&, DescribeDatabasesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDatabasesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDatasourceConnectionResponse> DescribeDatasourceConnectionOutcome;
                typedef std::future<DescribeDatasourceConnectionOutcome> DescribeDatasourceConnectionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeDatasourceConnectionRequest&, DescribeDatasourceConnectionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDatasourceConnectionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEmrClusterInfoResponse> DescribeEmrClusterInfoOutcome;
                typedef std::future<DescribeEmrClusterInfoOutcome> DescribeEmrClusterInfoOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeEmrClusterInfoRequest&, DescribeEmrClusterInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEmrClusterInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEngineNetworksResponse> DescribeEngineNetworksOutcome;
                typedef std::future<DescribeEngineNetworksOutcome> DescribeEngineNetworksOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeEngineNetworksRequest&, DescribeEngineNetworksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEngineNetworksAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEngineNodeSpecResponse> DescribeEngineNodeSpecOutcome;
                typedef std::future<DescribeEngineNodeSpecOutcome> DescribeEngineNodeSpecOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeEngineNodeSpecRequest&, DescribeEngineNodeSpecOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEngineNodeSpecAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEngineUsageInfoResponse> DescribeEngineUsageInfoOutcome;
                typedef std::future<DescribeEngineUsageInfoOutcome> DescribeEngineUsageInfoOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeEngineUsageInfoRequest&, DescribeEngineUsageInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEngineUsageInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeFlowDetailListResponse> DescribeFlowDetailListOutcome;
                typedef std::future<DescribeFlowDetailListOutcome> DescribeFlowDetailListOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeFlowDetailListRequest&, DescribeFlowDetailListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeFlowDetailListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeFlowListResponse> DescribeFlowListOutcome;
                typedef std::future<DescribeFlowListOutcome> DescribeFlowListOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeFlowListRequest&, DescribeFlowListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeFlowListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeForbiddenTableProResponse> DescribeForbiddenTableProOutcome;
                typedef std::future<DescribeForbiddenTableProOutcome> DescribeForbiddenTableProOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeForbiddenTableProRequest&, DescribeForbiddenTableProOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeForbiddenTableProAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeJobDefinitionDetailResponse> DescribeJobDefinitionDetailOutcome;
                typedef std::future<DescribeJobDefinitionDetailOutcome> DescribeJobDefinitionDetailOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeJobDefinitionDetailRequest&, DescribeJobDefinitionDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeJobDefinitionDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeJobDefinitionsResponse> DescribeJobDefinitionsOutcome;
                typedef std::future<DescribeJobDefinitionsOutcome> DescribeJobDefinitionsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeJobDefinitionsRequest&, DescribeJobDefinitionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeJobDefinitionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeJobDetailResponse> DescribeJobDetailOutcome;
                typedef std::future<DescribeJobDetailOutcome> DescribeJobDetailOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeJobDetailRequest&, DescribeJobDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeJobDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeJobListResponse> DescribeJobListOutcome;
                typedef std::future<DescribeJobListOutcome> DescribeJobListOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeJobListRequest&, DescribeJobListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeJobListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeJobLogResponse> DescribeJobLogOutcome;
                typedef std::future<DescribeJobLogOutcome> DescribeJobLogOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeJobLogRequest&, DescribeJobLogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeJobLogAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeJobResultResponse> DescribeJobResultOutcome;
                typedef std::future<DescribeJobResultOutcome> DescribeJobResultOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeJobResultRequest&, DescribeJobResultOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeJobResultAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeLakeFsDirSummaryResponse> DescribeLakeFsDirSummaryOutcome;
                typedef std::future<DescribeLakeFsDirSummaryOutcome> DescribeLakeFsDirSummaryOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeLakeFsDirSummaryRequest&, DescribeLakeFsDirSummaryOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeLakeFsDirSummaryAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeLakeFsInfoResponse> DescribeLakeFsInfoOutcome;
                typedef std::future<DescribeLakeFsInfoOutcome> DescribeLakeFsInfoOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeLakeFsInfoRequest&, DescribeLakeFsInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeLakeFsInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeLakeFsTaskResultResponse> DescribeLakeFsTaskResultOutcome;
                typedef std::future<DescribeLakeFsTaskResultOutcome> DescribeLakeFsTaskResultOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeLakeFsTaskResultRequest&, DescribeLakeFsTaskResultOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeLakeFsTaskResultAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMCPSubUinResponse> DescribeMCPSubUinOutcome;
                typedef std::future<DescribeMCPSubUinOutcome> DescribeMCPSubUinOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeMCPSubUinRequest&, DescribeMCPSubUinOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMCPSubUinAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMCPTaskResponse> DescribeMCPTaskOutcome;
                typedef std::future<DescribeMCPTaskOutcome> DescribeMCPTaskOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeMCPTaskRequest&, DescribeMCPTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMCPTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMCPTaskResultResponse> DescribeMCPTaskResultOutcome;
                typedef std::future<DescribeMCPTaskResultOutcome> DescribeMCPTaskResultOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeMCPTaskResultRequest&, DescribeMCPTaskResultOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMCPTaskResultAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMlFlowConfigResponse> DescribeMlFlowConfigOutcome;
                typedef std::future<DescribeMlFlowConfigOutcome> DescribeMlFlowConfigOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeMlFlowConfigRequest&, DescribeMlFlowConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMlFlowConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMlflowServerResponse> DescribeMlflowServerOutcome;
                typedef std::future<DescribeMlflowServerOutcome> DescribeMlflowServerOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeMlflowServerRequest&, DescribeMlflowServerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMlflowServerAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMlflowServerEventsResponse> DescribeMlflowServerEventsOutcome;
                typedef std::future<DescribeMlflowServerEventsOutcome> DescribeMlflowServerEventsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeMlflowServerEventsRequest&, DescribeMlflowServerEventsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMlflowServerEventsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMlflowServerPodsResponse> DescribeMlflowServerPodsOutcome;
                typedef std::future<DescribeMlflowServerPodsOutcome> DescribeMlflowServerPodsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeMlflowServerPodsRequest&, DescribeMlflowServerPodsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMlflowServerPodsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeModelEnginesResponse> DescribeModelEnginesOutcome;
                typedef std::future<DescribeModelEnginesOutcome> DescribeModelEnginesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeModelEnginesRequest&, DescribeModelEnginesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeModelEnginesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeModelTaskOptionsResponse> DescribeModelTaskOptionsOutcome;
                typedef std::future<DescribeModelTaskOptionsOutcome> DescribeModelTaskOptionsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeModelTaskOptionsRequest&, DescribeModelTaskOptionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeModelTaskOptionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNativeSparkSessionsResponse> DescribeNativeSparkSessionsOutcome;
                typedef std::future<DescribeNativeSparkSessionsOutcome> DescribeNativeSparkSessionsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeNativeSparkSessionsRequest&, DescribeNativeSparkSessionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNativeSparkSessionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNetworkConnectionsResponse> DescribeNetworkConnectionsOutcome;
                typedef std::future<DescribeNetworkConnectionsOutcome> DescribeNetworkConnectionsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeNetworkConnectionsRequest&, DescribeNetworkConnectionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNetworkConnectionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNotebookSessionResponse> DescribeNotebookSessionOutcome;
                typedef std::future<DescribeNotebookSessionOutcome> DescribeNotebookSessionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeNotebookSessionRequest&, DescribeNotebookSessionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNotebookSessionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNotebookSessionLogResponse> DescribeNotebookSessionLogOutcome;
                typedef std::future<DescribeNotebookSessionLogOutcome> DescribeNotebookSessionLogOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeNotebookSessionLogRequest&, DescribeNotebookSessionLogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNotebookSessionLogAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNotebookSessionStatementResponse> DescribeNotebookSessionStatementOutcome;
                typedef std::future<DescribeNotebookSessionStatementOutcome> DescribeNotebookSessionStatementOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeNotebookSessionStatementRequest&, DescribeNotebookSessionStatementOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNotebookSessionStatementAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNotebookSessionStatementSqlResultResponse> DescribeNotebookSessionStatementSqlResultOutcome;
                typedef std::future<DescribeNotebookSessionStatementSqlResultOutcome> DescribeNotebookSessionStatementSqlResultOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeNotebookSessionStatementSqlResultRequest&, DescribeNotebookSessionStatementSqlResultOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNotebookSessionStatementSqlResultAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNotebookSessionStatementsResponse> DescribeNotebookSessionStatementsOutcome;
                typedef std::future<DescribeNotebookSessionStatementsOutcome> DescribeNotebookSessionStatementsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeNotebookSessionStatementsRequest&, DescribeNotebookSessionStatementsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNotebookSessionStatementsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNotebookSessionsResponse> DescribeNotebookSessionsOutcome;
                typedef std::future<DescribeNotebookSessionsOutcome> DescribeNotebookSessionsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeNotebookSessionsRequest&, DescribeNotebookSessionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNotebookSessionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeOtherCHDFSBindingListResponse> DescribeOtherCHDFSBindingListOutcome;
                typedef std::future<DescribeOtherCHDFSBindingListOutcome> DescribeOtherCHDFSBindingListOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeOtherCHDFSBindingListRequest&, DescribeOtherCHDFSBindingListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeOtherCHDFSBindingListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePartitionDetailResponse> DescribePartitionDetailOutcome;
                typedef std::future<DescribePartitionDetailOutcome> DescribePartitionDetailOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribePartitionDetailRequest&, DescribePartitionDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePartitionDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePartitionMonitorOverviewResponse> DescribePartitionMonitorOverviewOutcome;
                typedef std::future<DescribePartitionMonitorOverviewOutcome> DescribePartitionMonitorOverviewOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribePartitionMonitorOverviewRequest&, DescribePartitionMonitorOverviewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePartitionMonitorOverviewAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePartitionQueuesResponse> DescribePartitionQueuesOutcome;
                typedef std::future<DescribePartitionQueuesOutcome> DescribePartitionQueuesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribePartitionQueuesRequest&, DescribePartitionQueuesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePartitionQueuesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePartitionsResponse> DescribePartitionsOutcome;
                typedef std::future<DescribePartitionsOutcome> DescribePartitionsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribePartitionsRequest&, DescribePartitionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePartitionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePostTrainingPresetResponse> DescribePostTrainingPresetOutcome;
                typedef std::future<DescribePostTrainingPresetOutcome> DescribePostTrainingPresetOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribePostTrainingPresetRequest&, DescribePostTrainingPresetOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePostTrainingPresetAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRecommendedParamsResponse> DescribeRecommendedParamsOutcome;
                typedef std::future<DescribeRecommendedParamsOutcome> DescribeRecommendedParamsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeRecommendedParamsRequest&, DescribeRecommendedParamsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRecommendedParamsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeResourceGroupUsageInfoResponse> DescribeResourceGroupUsageInfoOutcome;
                typedef std::future<DescribeResourceGroupUsageInfoOutcome> DescribeResourceGroupUsageInfoOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeResourceGroupUsageInfoRequest&, DescribeResourceGroupUsageInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeResourceGroupUsageInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeResultDownloadResponse> DescribeResultDownloadOutcome;
                typedef std::future<DescribeResultDownloadOutcome> DescribeResultDownloadOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeResultDownloadRequest&, DescribeResultDownloadOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeResultDownloadAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSaleRegionsResponse> DescribeSaleRegionsOutcome;
                typedef std::future<DescribeSaleRegionsOutcome> DescribeSaleRegionsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeSaleRegionsRequest&, DescribeSaleRegionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSaleRegionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSaleResourceInfoResponse> DescribeSaleResourceInfoOutcome;
                typedef std::future<DescribeSaleResourceInfoOutcome> DescribeSaleResourceInfoOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeSaleResourceInfoRequest&, DescribeSaleResourceInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSaleResourceInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSchemaNamesPageResponse> DescribeSchemaNamesPageOutcome;
                typedef std::future<DescribeSchemaNamesPageOutcome> DescribeSchemaNamesPageOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeSchemaNamesPageRequest&, DescribeSchemaNamesPageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSchemaNamesPageAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeScriptsResponse> DescribeScriptsOutcome;
                typedef std::future<DescribeScriptsOutcome> DescribeScriptsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeScriptsRequest&, DescribeScriptsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeScriptsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSessionImageVersionResponse> DescribeSessionImageVersionOutcome;
                typedef std::future<DescribeSessionImageVersionOutcome> DescribeSessionImageVersionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeSessionImageVersionRequest&, DescribeSessionImageVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSessionImageVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSparkAppJobResponse> DescribeSparkAppJobOutcome;
                typedef std::future<DescribeSparkAppJobOutcome> DescribeSparkAppJobOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeSparkAppJobRequest&, DescribeSparkAppJobOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSparkAppJobAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSparkAppJobsResponse> DescribeSparkAppJobsOutcome;
                typedef std::future<DescribeSparkAppJobsOutcome> DescribeSparkAppJobsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeSparkAppJobsRequest&, DescribeSparkAppJobsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSparkAppJobsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSparkAppTasksResponse> DescribeSparkAppTasksOutcome;
                typedef std::future<DescribeSparkAppTasksOutcome> DescribeSparkAppTasksOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeSparkAppTasksRequest&, DescribeSparkAppTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSparkAppTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSparkSessionBatchSQLResponse> DescribeSparkSessionBatchSQLOutcome;
                typedef std::future<DescribeSparkSessionBatchSQLOutcome> DescribeSparkSessionBatchSQLOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeSparkSessionBatchSQLRequest&, DescribeSparkSessionBatchSQLOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSparkSessionBatchSQLAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSparkSessionBatchSQLCostResponse> DescribeSparkSessionBatchSQLCostOutcome;
                typedef std::future<DescribeSparkSessionBatchSQLCostOutcome> DescribeSparkSessionBatchSQLCostOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeSparkSessionBatchSQLCostRequest&, DescribeSparkSessionBatchSQLCostOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSparkSessionBatchSQLCostAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSparkSessionBatchSqlLogResponse> DescribeSparkSessionBatchSqlLogOutcome;
                typedef std::future<DescribeSparkSessionBatchSqlLogOutcome> DescribeSparkSessionBatchSqlLogOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeSparkSessionBatchSqlLogRequest&, DescribeSparkSessionBatchSqlLogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSparkSessionBatchSqlLogAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeStandardEngineResourceGroupConfigInfoResponse> DescribeStandardEngineResourceGroupConfigInfoOutcome;
                typedef std::future<DescribeStandardEngineResourceGroupConfigInfoOutcome> DescribeStandardEngineResourceGroupConfigInfoOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeStandardEngineResourceGroupConfigInfoRequest&, DescribeStandardEngineResourceGroupConfigInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeStandardEngineResourceGroupConfigInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeStandardEngineResourceGroupsResponse> DescribeStandardEngineResourceGroupsOutcome;
                typedef std::future<DescribeStandardEngineResourceGroupsOutcome> DescribeStandardEngineResourceGroupsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeStandardEngineResourceGroupsRequest&, DescribeStandardEngineResourceGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeStandardEngineResourceGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeStoreLocationResponse> DescribeStoreLocationOutcome;
                typedef std::future<DescribeStoreLocationOutcome> DescribeStoreLocationOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeStoreLocationRequest&, DescribeStoreLocationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeStoreLocationAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSubUserAccessPolicyResponse> DescribeSubUserAccessPolicyOutcome;
                typedef std::future<DescribeSubUserAccessPolicyOutcome> DescribeSubUserAccessPolicyOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeSubUserAccessPolicyRequest&, DescribeSubUserAccessPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSubUserAccessPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTCLakeMetaInstanceResponse> DescribeTCLakeMetaInstanceOutcome;
                typedef std::future<DescribeTCLakeMetaInstanceOutcome> DescribeTCLakeMetaInstanceOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeTCLakeMetaInstanceRequest&, DescribeTCLakeMetaInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTCLakeMetaInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTableResponse> DescribeTableOutcome;
                typedef std::future<DescribeTableOutcome> DescribeTableOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeTableRequest&, DescribeTableOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTableAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTablePartitionsResponse> DescribeTablePartitionsOutcome;
                typedef std::future<DescribeTablePartitionsOutcome> DescribeTablePartitionsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeTablePartitionsRequest&, DescribeTablePartitionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTablePartitionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTablesResponse> DescribeTablesOutcome;
                typedef std::future<DescribeTablesOutcome> DescribeTablesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeTablesRequest&, DescribeTablesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTablesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTablesNameResponse> DescribeTablesNameOutcome;
                typedef std::future<DescribeTablesNameOutcome> DescribeTablesNameOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeTablesNameRequest&, DescribeTablesNameOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTablesNameAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTaskDetailResponse> DescribeTaskDetailOutcome;
                typedef std::future<DescribeTaskDetailOutcome> DescribeTaskDetailOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeTaskDetailRequest&, DescribeTaskDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTaskDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTaskListResponse> DescribeTaskListOutcome;
                typedef std::future<DescribeTaskListOutcome> DescribeTaskListOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeTaskListRequest&, DescribeTaskListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTaskListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTaskLogResponse> DescribeTaskLogOutcome;
                typedef std::future<DescribeTaskLogOutcome> DescribeTaskLogOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeTaskLogRequest&, DescribeTaskLogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTaskLogAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTaskMonitorInfosResponse> DescribeTaskMonitorInfosOutcome;
                typedef std::future<DescribeTaskMonitorInfosOutcome> DescribeTaskMonitorInfosOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeTaskMonitorInfosRequest&, DescribeTaskMonitorInfosOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTaskMonitorInfosAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTaskResourceUsageResponse> DescribeTaskResourceUsageOutcome;
                typedef std::future<DescribeTaskResourceUsageOutcome> DescribeTaskResourceUsageOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeTaskResourceUsageRequest&, DescribeTaskResourceUsageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTaskResourceUsageAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTaskResultResponse> DescribeTaskResultOutcome;
                typedef std::future<DescribeTaskResultOutcome> DescribeTaskResultOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeTaskResultRequest&, DescribeTaskResultOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTaskResultAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTasksResponse> DescribeTasksOutcome;
                typedef std::future<DescribeTasksOutcome> DescribeTasksOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeTasksRequest&, DescribeTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTasksAnalysisResponse> DescribeTasksAnalysisOutcome;
                typedef std::future<DescribeTasksAnalysisOutcome> DescribeTasksAnalysisOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeTasksAnalysisRequest&, DescribeTasksAnalysisOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTasksAnalysisAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTasksCostInfoResponse> DescribeTasksCostInfoOutcome;
                typedef std::future<DescribeTasksCostInfoOutcome> DescribeTasksCostInfoOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeTasksCostInfoRequest&, DescribeTasksCostInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTasksCostInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTasksOverviewResponse> DescribeTasksOverviewOutcome;
                typedef std::future<DescribeTasksOverviewOutcome> DescribeTasksOverviewOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeTasksOverviewRequest&, DescribeTasksOverviewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTasksOverviewAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeThirdPartyAccessUserResponse> DescribeThirdPartyAccessUserOutcome;
                typedef std::future<DescribeThirdPartyAccessUserOutcome> DescribeThirdPartyAccessUserOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeThirdPartyAccessUserRequest&, DescribeThirdPartyAccessUserOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeThirdPartyAccessUserAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTkeClusterImportInfoResponse> DescribeTkeClusterImportInfoOutcome;
                typedef std::future<DescribeTkeClusterImportInfoOutcome> DescribeTkeClusterImportInfoOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeTkeClusterImportInfoRequest&, DescribeTkeClusterImportInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTkeClusterImportInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTrainingCheckpointsResponse> DescribeTrainingCheckpointsOutcome;
                typedef std::future<DescribeTrainingCheckpointsOutcome> DescribeTrainingCheckpointsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeTrainingCheckpointsRequest&, DescribeTrainingCheckpointsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTrainingCheckpointsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTrainingJobInstanceResponse> DescribeTrainingJobInstanceOutcome;
                typedef std::future<DescribeTrainingJobInstanceOutcome> DescribeTrainingJobInstanceOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeTrainingJobInstanceRequest&, DescribeTrainingJobInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTrainingJobInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTrainingJobSpecResponse> DescribeTrainingJobSpecOutcome;
                typedef std::future<DescribeTrainingJobSpecOutcome> DescribeTrainingJobSpecOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeTrainingJobSpecRequest&, DescribeTrainingJobSpecOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTrainingJobSpecAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUDFPolicyResponse> DescribeUDFPolicyOutcome;
                typedef std::future<DescribeUDFPolicyOutcome> DescribeUDFPolicyOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeUDFPolicyRequest&, DescribeUDFPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUDFPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUpdatableDataEnginesResponse> DescribeUpdatableDataEnginesOutcome;
                typedef std::future<DescribeUpdatableDataEnginesOutcome> DescribeUpdatableDataEnginesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeUpdatableDataEnginesRequest&, DescribeUpdatableDataEnginesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUpdatableDataEnginesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUserDataEngineConfigResponse> DescribeUserDataEngineConfigOutcome;
                typedef std::future<DescribeUserDataEngineConfigOutcome> DescribeUserDataEngineConfigOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeUserDataEngineConfigRequest&, DescribeUserDataEngineConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUserDataEngineConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUserInfoResponse> DescribeUserInfoOutcome;
                typedef std::future<DescribeUserInfoOutcome> DescribeUserInfoOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeUserInfoRequest&, DescribeUserInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUserInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUserRegisterTimeResponse> DescribeUserRegisterTimeOutcome;
                typedef std::future<DescribeUserRegisterTimeOutcome> DescribeUserRegisterTimeOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeUserRegisterTimeRequest&, DescribeUserRegisterTimeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUserRegisterTimeAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUserRolesResponse> DescribeUserRolesOutcome;
                typedef std::future<DescribeUserRolesOutcome> DescribeUserRolesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeUserRolesRequest&, DescribeUserRolesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUserRolesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUserTypeResponse> DescribeUserTypeOutcome;
                typedef std::future<DescribeUserTypeOutcome> DescribeUserTypeOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeUserTypeRequest&, DescribeUserTypeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUserTypeAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUserVpcConnectionResponse> DescribeUserVpcConnectionOutcome;
                typedef std::future<DescribeUserVpcConnectionOutcome> DescribeUserVpcConnectionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeUserVpcConnectionRequest&, DescribeUserVpcConnectionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUserVpcConnectionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUsersResponse> DescribeUsersOutcome;
                typedef std::future<DescribeUsersOutcome> DescribeUsersOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeUsersRequest&, DescribeUsersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUsersAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeViewsResponse> DescribeViewsOutcome;
                typedef std::future<DescribeViewsOutcome> DescribeViewsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeViewsRequest&, DescribeViewsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeViewsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeWarehousesResponse> DescribeWarehousesOutcome;
                typedef std::future<DescribeWarehousesOutcome> DescribeWarehousesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeWarehousesRequest&, DescribeWarehousesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeWarehousesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeWorkGroupInfoResponse> DescribeWorkGroupInfoOutcome;
                typedef std::future<DescribeWorkGroupInfoOutcome> DescribeWorkGroupInfoOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeWorkGroupInfoRequest&, DescribeWorkGroupInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeWorkGroupInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeWorkGroupsResponse> DescribeWorkGroupsOutcome;
                typedef std::future<DescribeWorkGroupsOutcome> DescribeWorkGroupsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DescribeWorkGroupsRequest&, DescribeWorkGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeWorkGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::DetachUserPolicyResponse> DetachUserPolicyOutcome;
                typedef std::future<DetachUserPolicyOutcome> DetachUserPolicyOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DetachUserPolicyRequest&, DetachUserPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DetachUserPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::DetachWorkGroupPolicyResponse> DetachWorkGroupPolicyOutcome;
                typedef std::future<DetachWorkGroupPolicyOutcome> DetachWorkGroupPolicyOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DetachWorkGroupPolicyRequest&, DetachWorkGroupPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DetachWorkGroupPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::DropDMSDatabaseResponse> DropDMSDatabaseOutcome;
                typedef std::future<DropDMSDatabaseOutcome> DropDMSDatabaseOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DropDMSDatabaseRequest&, DropDMSDatabaseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DropDMSDatabaseAsyncHandler;
                typedef Outcome<Core::Error, Model::DropDMSPartitionsResponse> DropDMSPartitionsOutcome;
                typedef std::future<DropDMSPartitionsOutcome> DropDMSPartitionsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DropDMSPartitionsRequest&, DropDMSPartitionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DropDMSPartitionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DropDMSTableResponse> DropDMSTableOutcome;
                typedef std::future<DropDMSTableOutcome> DropDMSTableOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::DropDMSTableRequest&, DropDMSTableOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DropDMSTableAsyncHandler;
                typedef Outcome<Core::Error, Model::GenerateCreateMangedTableSqlResponse> GenerateCreateMangedTableSqlOutcome;
                typedef std::future<GenerateCreateMangedTableSqlOutcome> GenerateCreateMangedTableSqlOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GenerateCreateMangedTableSqlRequest&, GenerateCreateMangedTableSqlOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GenerateCreateMangedTableSqlAsyncHandler;
                typedef Outcome<Core::Error, Model::GenerateInternalTableResponse> GenerateInternalTableOutcome;
                typedef std::future<GenerateInternalTableOutcome> GenerateInternalTableOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GenerateInternalTableRequest&, GenerateInternalTableOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GenerateInternalTableAsyncHandler;
                typedef Outcome<Core::Error, Model::GetExampleDetailResponse> GetExampleDetailOutcome;
                typedef std::future<GetExampleDetailOutcome> GetExampleDetailOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetExampleDetailRequest&, GetExampleDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetExampleDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::GetInferenceModelResponse> GetInferenceModelOutcome;
                typedef std::future<GetInferenceModelOutcome> GetInferenceModelOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetInferenceModelRequest&, GetInferenceModelOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetInferenceModelAsyncHandler;
                typedef Outcome<Core::Error, Model::GetInferenceServiceResponse> GetInferenceServiceOutcome;
                typedef std::future<GetInferenceServiceOutcome> GetInferenceServiceOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetInferenceServiceRequest&, GetInferenceServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetInferenceServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::GetJobSpecResponse> GetJobSpecOutcome;
                typedef std::future<GetJobSpecOutcome> GetJobSpecOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetJobSpecRequest&, GetJobSpecOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetJobSpecAsyncHandler;
                typedef Outcome<Core::Error, Model::GetLabDetailResponse> GetLabDetailOutcome;
                typedef std::future<GetLabDetailOutcome> GetLabDetailOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetLabDetailRequest&, GetLabDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetLabDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::GetLabEventResponse> GetLabEventOutcome;
                typedef std::future<GetLabEventOutcome> GetLabEventOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetLabEventRequest&, GetLabEventOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetLabEventAsyncHandler;
                typedef Outcome<Core::Error, Model::GetLabHistoryResponse> GetLabHistoryOutcome;
                typedef std::future<GetLabHistoryOutcome> GetLabHistoryOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetLabHistoryRequest&, GetLabHistoryOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetLabHistoryAsyncHandler;
                typedef Outcome<Core::Error, Model::GetLabPodYamlResponse> GetLabPodYamlOutcome;
                typedef std::future<GetLabPodYamlOutcome> GetLabPodYamlOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetLabPodYamlRequest&, GetLabPodYamlOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetLabPodYamlAsyncHandler;
                typedef Outcome<Core::Error, Model::GetLabPodsResponse> GetLabPodsOutcome;
                typedef std::future<GetLabPodsOutcome> GetLabPodsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetLabPodsRequest&, GetLabPodsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetLabPodsAsyncHandler;
                typedef Outcome<Core::Error, Model::GetLabServiceUrlsResponse> GetLabServiceUrlsOutcome;
                typedef std::future<GetLabServiceUrlsOutcome> GetLabServiceUrlsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetLabServiceUrlsRequest&, GetLabServiceUrlsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetLabServiceUrlsAsyncHandler;
                typedef Outcome<Core::Error, Model::GetLabYamlResponse> GetLabYamlOutcome;
                typedef std::future<GetLabYamlOutcome> GetLabYamlOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetLabYamlRequest&, GetLabYamlOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetLabYamlAsyncHandler;
                typedef Outcome<Core::Error, Model::GetModelConfigResponse> GetModelConfigOutcome;
                typedef std::future<GetModelConfigOutcome> GetModelConfigOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetModelConfigRequest&, GetModelConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetModelConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::GetModelFilesResponse> GetModelFilesOutcome;
                typedef std::future<GetModelFilesOutcome> GetModelFilesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetModelFilesRequest&, GetModelFilesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetModelFilesAsyncHandler;
                typedef Outcome<Core::Error, Model::GetModelReadmeResponse> GetModelReadmeOutcome;
                typedef std::future<GetModelReadmeOutcome> GetModelReadmeOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetModelReadmeRequest&, GetModelReadmeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetModelReadmeAsyncHandler;
                typedef Outcome<Core::Error, Model::GetOptimizerPolicyResponse> GetOptimizerPolicyOutcome;
                typedef std::future<GetOptimizerPolicyOutcome> GetOptimizerPolicyOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetOptimizerPolicyRequest&, GetOptimizerPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetOptimizerPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::GetRayClusterResponse> GetRayClusterOutcome;
                typedef std::future<GetRayClusterOutcome> GetRayClusterOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetRayClusterRequest&, GetRayClusterOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetRayClusterAsyncHandler;
                typedef Outcome<Core::Error, Model::GetRayClusterEventResponse> GetRayClusterEventOutcome;
                typedef std::future<GetRayClusterEventOutcome> GetRayClusterEventOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetRayClusterEventRequest&, GetRayClusterEventOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetRayClusterEventAsyncHandler;
                typedef Outcome<Core::Error, Model::GetRayClusterHistoryResponse> GetRayClusterHistoryOutcome;
                typedef std::future<GetRayClusterHistoryOutcome> GetRayClusterHistoryOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetRayClusterHistoryRequest&, GetRayClusterHistoryOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetRayClusterHistoryAsyncHandler;
                typedef Outcome<Core::Error, Model::GetRayClusterPodYamlResponse> GetRayClusterPodYamlOutcome;
                typedef std::future<GetRayClusterPodYamlOutcome> GetRayClusterPodYamlOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetRayClusterPodYamlRequest&, GetRayClusterPodYamlOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetRayClusterPodYamlAsyncHandler;
                typedef Outcome<Core::Error, Model::GetRayClusterPodsResponse> GetRayClusterPodsOutcome;
                typedef std::future<GetRayClusterPodsOutcome> GetRayClusterPodsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetRayClusterPodsRequest&, GetRayClusterPodsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetRayClusterPodsAsyncHandler;
                typedef Outcome<Core::Error, Model::GetRayClusterYamlResponse> GetRayClusterYamlOutcome;
                typedef std::future<GetRayClusterYamlOutcome> GetRayClusterYamlOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetRayClusterYamlRequest&, GetRayClusterYamlOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetRayClusterYamlAsyncHandler;
                typedef Outcome<Core::Error, Model::GetRayJobResponse> GetRayJobOutcome;
                typedef std::future<GetRayJobOutcome> GetRayJobOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetRayJobRequest&, GetRayJobOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetRayJobAsyncHandler;
                typedef Outcome<Core::Error, Model::GetRayJobEventResponse> GetRayJobEventOutcome;
                typedef std::future<GetRayJobEventOutcome> GetRayJobEventOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetRayJobEventRequest&, GetRayJobEventOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetRayJobEventAsyncHandler;
                typedef Outcome<Core::Error, Model::GetRayJobHistoryResponse> GetRayJobHistoryOutcome;
                typedef std::future<GetRayJobHistoryOutcome> GetRayJobHistoryOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetRayJobHistoryRequest&, GetRayJobHistoryOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetRayJobHistoryAsyncHandler;
                typedef Outcome<Core::Error, Model::GetRayJobPodYamlResponse> GetRayJobPodYamlOutcome;
                typedef std::future<GetRayJobPodYamlOutcome> GetRayJobPodYamlOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetRayJobPodYamlRequest&, GetRayJobPodYamlOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetRayJobPodYamlAsyncHandler;
                typedef Outcome<Core::Error, Model::GetRayJobPodsResponse> GetRayJobPodsOutcome;
                typedef std::future<GetRayJobPodsOutcome> GetRayJobPodsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetRayJobPodsRequest&, GetRayJobPodsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetRayJobPodsAsyncHandler;
                typedef Outcome<Core::Error, Model::GetRayJobYamlResponse> GetRayJobYamlOutcome;
                typedef std::future<GetRayJobYamlOutcome> GetRayJobYamlOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetRayJobYamlRequest&, GetRayJobYamlOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetRayJobYamlAsyncHandler;
                typedef Outcome<Core::Error, Model::GetRayServeEventResponse> GetRayServeEventOutcome;
                typedef std::future<GetRayServeEventOutcome> GetRayServeEventOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetRayServeEventRequest&, GetRayServeEventOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetRayServeEventAsyncHandler;
                typedef Outcome<Core::Error, Model::GetResourceConfigResponse> GetResourceConfigOutcome;
                typedef std::future<GetResourceConfigOutcome> GetResourceConfigOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GetResourceConfigRequest&, GetResourceConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetResourceConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::GrantDLCCatalogAccessResponse> GrantDLCCatalogAccessOutcome;
                typedef std::future<GrantDLCCatalogAccessOutcome> GrantDLCCatalogAccessOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::GrantDLCCatalogAccessRequest&, GrantDLCCatalogAccessOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GrantDLCCatalogAccessAsyncHandler;
                typedef Outcome<Core::Error, Model::ImportExternalClusterResponse> ImportExternalClusterOutcome;
                typedef std::future<ImportExternalClusterOutcome> ImportExternalClusterOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ImportExternalClusterRequest&, ImportExternalClusterOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ImportExternalClusterAsyncHandler;
                typedef Outcome<Core::Error, Model::ImportTkeClusterResponse> ImportTkeClusterOutcome;
                typedef std::future<ImportTkeClusterOutcome> ImportTkeClusterOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ImportTkeClusterRequest&, ImportTkeClusterOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ImportTkeClusterAsyncHandler;
                typedef Outcome<Core::Error, Model::InitializeTCLakeResponse> InitializeTCLakeOutcome;
                typedef std::future<InitializeTCLakeOutcome> InitializeTCLakeOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::InitializeTCLakeRequest&, InitializeTCLakeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> InitializeTCLakeAsyncHandler;
                typedef Outcome<Core::Error, Model::LaunchStandardEngineResourceGroupsResponse> LaunchStandardEngineResourceGroupsOutcome;
                typedef std::future<LaunchStandardEngineResourceGroupsOutcome> LaunchStandardEngineResourceGroupsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::LaunchStandardEngineResourceGroupsRequest&, LaunchStandardEngineResourceGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> LaunchStandardEngineResourceGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListApiKeysResponse> ListApiKeysOutcome;
                typedef std::future<ListApiKeysOutcome> ListApiKeysOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListApiKeysRequest&, ListApiKeysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListApiKeysAsyncHandler;
                typedef Outcome<Core::Error, Model::ListAvailableApiKeysResponse> ListAvailableApiKeysOutcome;
                typedef std::future<ListAvailableApiKeysOutcome> ListAvailableApiKeysOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListAvailableApiKeysRequest&, ListAvailableApiKeysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListAvailableApiKeysAsyncHandler;
                typedef Outcome<Core::Error, Model::ListBenchmarkSummaryResponse> ListBenchmarkSummaryOutcome;
                typedef std::future<ListBenchmarkSummaryOutcome> ListBenchmarkSummaryOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListBenchmarkSummaryRequest&, ListBenchmarkSummaryOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListBenchmarkSummaryAsyncHandler;
                typedef Outcome<Core::Error, Model::ListBenchmarkTasksResponse> ListBenchmarkTasksOutcome;
                typedef std::future<ListBenchmarkTasksOutcome> ListBenchmarkTasksOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListBenchmarkTasksRequest&, ListBenchmarkTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListBenchmarkTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::ListClusterGroupsResponse> ListClusterGroupsOutcome;
                typedef std::future<ListClusterGroupsOutcome> ListClusterGroupsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListClusterGroupsRequest&, ListClusterGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListClusterGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListDeploymentReplicasResponse> ListDeploymentReplicasOutcome;
                typedef std::future<ListDeploymentReplicasOutcome> ListDeploymentReplicasOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListDeploymentReplicasRequest&, ListDeploymentReplicasOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListDeploymentReplicasAsyncHandler;
                typedef Outcome<Core::Error, Model::ListDeploymentsResponse> ListDeploymentsOutcome;
                typedef std::future<ListDeploymentsOutcome> ListDeploymentsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListDeploymentsRequest&, ListDeploymentsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListDeploymentsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListExampleCategoriesResponse> ListExampleCategoriesOutcome;
                typedef std::future<ListExampleCategoriesOutcome> ListExampleCategoriesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListExampleCategoriesRequest&, ListExampleCategoriesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListExampleCategoriesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListExampleDifficultiesResponse> ListExampleDifficultiesOutcome;
                typedef std::future<ListExampleDifficultiesOutcome> ListExampleDifficultiesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListExampleDifficultiesRequest&, ListExampleDifficultiesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListExampleDifficultiesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListExampleTagsResponse> ListExampleTagsOutcome;
                typedef std::future<ListExampleTagsOutcome> ListExampleTagsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListExampleTagsRequest&, ListExampleTagsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListExampleTagsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListExamplesResponse> ListExamplesOutcome;
                typedef std::future<ListExamplesOutcome> ListExamplesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListExamplesRequest&, ListExamplesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListExamplesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListImagesResponse> ListImagesOutcome;
                typedef std::future<ListImagesOutcome> ListImagesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListImagesRequest&, ListImagesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListImagesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListInferenceEnginesResponse> ListInferenceEnginesOutcome;
                typedef std::future<ListInferenceEnginesOutcome> ListInferenceEnginesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListInferenceEnginesRequest&, ListInferenceEnginesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListInferenceEnginesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListInferenceModelsResponse> ListInferenceModelsOutcome;
                typedef std::future<ListInferenceModelsOutcome> ListInferenceModelsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListInferenceModelsRequest&, ListInferenceModelsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListInferenceModelsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListInferenceServicesResponse> ListInferenceServicesOutcome;
                typedef std::future<ListInferenceServicesOutcome> ListInferenceServicesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListInferenceServicesRequest&, ListInferenceServicesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListInferenceServicesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListJobSpecsResponse> ListJobSpecsOutcome;
                typedef std::future<ListJobSpecsOutcome> ListJobSpecsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListJobSpecsRequest&, ListJobSpecsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListJobSpecsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListJobsBySpecResponse> ListJobsBySpecOutcome;
                typedef std::future<ListJobsBySpecOutcome> ListJobsBySpecOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListJobsBySpecRequest&, ListJobsBySpecOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListJobsBySpecAsyncHandler;
                typedef Outcome<Core::Error, Model::ListLabsResponse> ListLabsOutcome;
                typedef std::future<ListLabsOutcome> ListLabsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListLabsRequest&, ListLabsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListLabsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListMlflowServerTrainingInstancesResponse> ListMlflowServerTrainingInstancesOutcome;
                typedef std::future<ListMlflowServerTrainingInstancesOutcome> ListMlflowServerTrainingInstancesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListMlflowServerTrainingInstancesRequest&, ListMlflowServerTrainingInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListMlflowServerTrainingInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListMlflowServersResponse> ListMlflowServersOutcome;
                typedef std::future<ListMlflowServersOutcome> ListMlflowServersOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListMlflowServersRequest&, ListMlflowServersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListMlflowServersAsyncHandler;
                typedef Outcome<Core::Error, Model::ListModelVersionsResponse> ListModelVersionsOutcome;
                typedef std::future<ListModelVersionsOutcome> ListModelVersionsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListModelVersionsRequest&, ListModelVersionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListModelVersionsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListRayClusterJobsResponse> ListRayClusterJobsOutcome;
                typedef std::future<ListRayClusterJobsOutcome> ListRayClusterJobsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListRayClusterJobsRequest&, ListRayClusterJobsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListRayClusterJobsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListRayClustersResponse> ListRayClustersOutcome;
                typedef std::future<ListRayClustersOutcome> ListRayClustersOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListRayClustersRequest&, ListRayClustersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListRayClustersAsyncHandler;
                typedef Outcome<Core::Error, Model::ListRayJobsResponse> ListRayJobsOutcome;
                typedef std::future<ListRayJobsOutcome> ListRayJobsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListRayJobsRequest&, ListRayJobsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListRayJobsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListRegionLbsResponse> ListRegionLbsOutcome;
                typedef std::future<ListRegionLbsOutcome> ListRegionLbsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListRegionLbsRequest&, ListRegionLbsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListRegionLbsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListResourceConfigsResponse> ListResourceConfigsOutcome;
                typedef std::future<ListResourceConfigsOutcome> ListResourceConfigsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListResourceConfigsRequest&, ListResourceConfigsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListResourceConfigsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListServiceApiKeysResponse> ListServiceApiKeysOutcome;
                typedef std::future<ListServiceApiKeysOutcome> ListServiceApiKeysOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListServiceApiKeysRequest&, ListServiceApiKeysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListServiceApiKeysAsyncHandler;
                typedef Outcome<Core::Error, Model::ListStoragesResponse> ListStoragesOutcome;
                typedef std::future<ListStoragesOutcome> ListStoragesOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListStoragesRequest&, ListStoragesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListStoragesAsyncHandler;
                typedef Outcome<Core::Error, Model::ListTaskJobLogDetailResponse> ListTaskJobLogDetailOutcome;
                typedef std::future<ListTaskJobLogDetailOutcome> ListTaskJobLogDetailOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListTaskJobLogDetailRequest&, ListTaskJobLogDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListTaskJobLogDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::ListTaskJobLogNameResponse> ListTaskJobLogNameOutcome;
                typedef std::future<ListTaskJobLogNameOutcome> ListTaskJobLogNameOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListTaskJobLogNameRequest&, ListTaskJobLogNameOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListTaskJobLogNameAsyncHandler;
                typedef Outcome<Core::Error, Model::ListTkeCosBucketsResponse> ListTkeCosBucketsOutcome;
                typedef std::future<ListTkeCosBucketsOutcome> ListTkeCosBucketsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListTkeCosBucketsRequest&, ListTkeCosBucketsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListTkeCosBucketsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListTrainingJobInstanceResponse> ListTrainingJobInstanceOutcome;
                typedef std::future<ListTrainingJobInstanceOutcome> ListTrainingJobInstanceOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListTrainingJobInstanceRequest&, ListTrainingJobInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListTrainingJobInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::ListTrainingJobSpecResponse> ListTrainingJobSpecOutcome;
                typedef std::future<ListTrainingJobSpecOutcome> ListTrainingJobSpecOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ListTrainingJobSpecRequest&, ListTrainingJobSpecOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListTrainingJobSpecAsyncHandler;
                typedef Outcome<Core::Error, Model::LockMetaDataResponse> LockMetaDataOutcome;
                typedef std::future<LockMetaDataOutcome> LockMetaDataOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::LockMetaDataRequest&, LockMetaDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> LockMetaDataAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAdvancedStoreLocationResponse> ModifyAdvancedStoreLocationOutcome;
                typedef std::future<ModifyAdvancedStoreLocationOutcome> ModifyAdvancedStoreLocationOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ModifyAdvancedStoreLocationRequest&, ModifyAdvancedStoreLocationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAdvancedStoreLocationAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyClusterPriorityResponse> ModifyClusterPriorityOutcome;
                typedef std::future<ModifyClusterPriorityOutcome> ModifyClusterPriorityOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ModifyClusterPriorityRequest&, ModifyClusterPriorityOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyClusterPriorityAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyDataEngineDescriptionResponse> ModifyDataEngineDescriptionOutcome;
                typedef std::future<ModifyDataEngineDescriptionOutcome> ModifyDataEngineDescriptionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ModifyDataEngineDescriptionRequest&, ModifyDataEngineDescriptionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyDataEngineDescriptionAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyGovernEventRuleResponse> ModifyGovernEventRuleOutcome;
                typedef std::future<ModifyGovernEventRuleOutcome> ModifyGovernEventRuleOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ModifyGovernEventRuleRequest&, ModifyGovernEventRuleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyGovernEventRuleAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyJobDefinitionResponse> ModifyJobDefinitionOutcome;
                typedef std::future<ModifyJobDefinitionOutcome> ModifyJobDefinitionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ModifyJobDefinitionRequest&, ModifyJobDefinitionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyJobDefinitionAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyLabPriorityResponse> ModifyLabPriorityOutcome;
                typedef std::future<ModifyLabPriorityOutcome> ModifyLabPriorityOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ModifyLabPriorityRequest&, ModifyLabPriorityOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyLabPriorityAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyPartitionDescriptionResponse> ModifyPartitionDescriptionOutcome;
                typedef std::future<ModifyPartitionDescriptionOutcome> ModifyPartitionDescriptionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ModifyPartitionDescriptionRequest&, ModifyPartitionDescriptionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyPartitionDescriptionAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyPartitionQueueResponse> ModifyPartitionQueueOutcome;
                typedef std::future<ModifyPartitionQueueOutcome> ModifyPartitionQueueOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ModifyPartitionQueueRequest&, ModifyPartitionQueueOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyPartitionQueueAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifySparkAppResponse> ModifySparkAppOutcome;
                typedef std::future<ModifySparkAppOutcome> ModifySparkAppOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ModifySparkAppRequest&, ModifySparkAppOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifySparkAppAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifySparkAppBatchResponse> ModifySparkAppBatchOutcome;
                typedef std::future<ModifySparkAppBatchOutcome> ModifySparkAppBatchOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ModifySparkAppBatchRequest&, ModifySparkAppBatchOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifySparkAppBatchAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifySparkAppForTDLCResponse> ModifySparkAppForTDLCOutcome;
                typedef std::future<ModifySparkAppForTDLCOutcome> ModifySparkAppForTDLCOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ModifySparkAppForTDLCRequest&, ModifySparkAppForTDLCOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifySparkAppForTDLCAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyTrainingJobSpecResponse> ModifyTrainingJobSpecOutcome;
                typedef std::future<ModifyTrainingJobSpecOutcome> ModifyTrainingJobSpecOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ModifyTrainingJobSpecRequest&, ModifyTrainingJobSpecOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyTrainingJobSpecAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyUserResponse> ModifyUserOutcome;
                typedef std::future<ModifyUserOutcome> ModifyUserOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ModifyUserRequest&, ModifyUserOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyUserAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyUserTypeResponse> ModifyUserTypeOutcome;
                typedef std::future<ModifyUserTypeOutcome> ModifyUserTypeOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ModifyUserTypeRequest&, ModifyUserTypeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyUserTypeAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyWorkGroupResponse> ModifyWorkGroupOutcome;
                typedef std::future<ModifyWorkGroupOutcome> ModifyWorkGroupOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ModifyWorkGroupRequest&, ModifyWorkGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyWorkGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::PauseStandardEngineResourceGroupsResponse> PauseStandardEngineResourceGroupsOutcome;
                typedef std::future<PauseStandardEngineResourceGroupsOutcome> PauseStandardEngineResourceGroupsOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::PauseStandardEngineResourceGroupsRequest&, PauseStandardEngineResourceGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> PauseStandardEngineResourceGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::QueryDashboardOverviewResponse> QueryDashboardOverviewOutcome;
                typedef std::future<QueryDashboardOverviewOutcome> QueryDashboardOverviewOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::QueryDashboardOverviewRequest&, QueryDashboardOverviewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> QueryDashboardOverviewAsyncHandler;
                typedef Outcome<Core::Error, Model::QueryDashboardServiceListResponse> QueryDashboardServiceListOutcome;
                typedef std::future<QueryDashboardServiceListOutcome> QueryDashboardServiceListOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::QueryDashboardServiceListRequest&, QueryDashboardServiceListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> QueryDashboardServiceListAsyncHandler;
                typedef Outcome<Core::Error, Model::QueryInternalTableWarehouseResponse> QueryInternalTableWarehouseOutcome;
                typedef std::future<QueryInternalTableWarehouseOutcome> QueryInternalTableWarehouseOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::QueryInternalTableWarehouseRequest&, QueryInternalTableWarehouseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> QueryInternalTableWarehouseAsyncHandler;
                typedef Outcome<Core::Error, Model::QueryMonitorOverviewResponse> QueryMonitorOverviewOutcome;
                typedef std::future<QueryMonitorOverviewOutcome> QueryMonitorOverviewOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::QueryMonitorOverviewRequest&, QueryMonitorOverviewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> QueryMonitorOverviewAsyncHandler;
                typedef Outcome<Core::Error, Model::QueryResultResponse> QueryResultOutcome;
                typedef std::future<QueryResultOutcome> QueryResultOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::QueryResultRequest&, QueryResultOutcome, const std::shared_ptr<const AsyncCallerContext>&)> QueryResultAsyncHandler;
                typedef Outcome<Core::Error, Model::QueryTaskCostDetailResponse> QueryTaskCostDetailOutcome;
                typedef std::future<QueryTaskCostDetailOutcome> QueryTaskCostDetailOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::QueryTaskCostDetailRequest&, QueryTaskCostDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> QueryTaskCostDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::RegisterThirdPartyAccessUserResponse> RegisterThirdPartyAccessUserOutcome;
                typedef std::future<RegisterThirdPartyAccessUserOutcome> RegisterThirdPartyAccessUserOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::RegisterThirdPartyAccessUserRequest&, RegisterThirdPartyAccessUserOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RegisterThirdPartyAccessUserAsyncHandler;
                typedef Outcome<Core::Error, Model::RenewDataEngineResponse> RenewDataEngineOutcome;
                typedef std::future<RenewDataEngineOutcome> RenewDataEngineOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::RenewDataEngineRequest&, RenewDataEngineOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RenewDataEngineAsyncHandler;
                typedef Outcome<Core::Error, Model::ReportHeartbeatMetaDataResponse> ReportHeartbeatMetaDataOutcome;
                typedef std::future<ReportHeartbeatMetaDataOutcome> ReportHeartbeatMetaDataOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ReportHeartbeatMetaDataRequest&, ReportHeartbeatMetaDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ReportHeartbeatMetaDataAsyncHandler;
                typedef Outcome<Core::Error, Model::RerunBenchmarkTaskResponse> RerunBenchmarkTaskOutcome;
                typedef std::future<RerunBenchmarkTaskOutcome> RerunBenchmarkTaskOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::RerunBenchmarkTaskRequest&, RerunBenchmarkTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RerunBenchmarkTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::RestartDataEngineResponse> RestartDataEngineOutcome;
                typedef std::future<RestartDataEngineOutcome> RestartDataEngineOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::RestartDataEngineRequest&, RestartDataEngineOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RestartDataEngineAsyncHandler;
                typedef Outcome<Core::Error, Model::RestartDeploymentResponse> RestartDeploymentOutcome;
                typedef std::future<RestartDeploymentOutcome> RestartDeploymentOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::RestartDeploymentRequest&, RestartDeploymentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RestartDeploymentAsyncHandler;
                typedef Outcome<Core::Error, Model::RestartInferenceServiceResponse> RestartInferenceServiceOutcome;
                typedef std::future<RestartInferenceServiceOutcome> RestartInferenceServiceOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::RestartInferenceServiceRequest&, RestartInferenceServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RestartInferenceServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::ResumeTrainingJobInstanceResponse> ResumeTrainingJobInstanceOutcome;
                typedef std::future<ResumeTrainingJobInstanceOutcome> ResumeTrainingJobInstanceOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::ResumeTrainingJobInstanceRequest&, ResumeTrainingJobInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ResumeTrainingJobInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::RevokeDLCCatalogAccessResponse> RevokeDLCCatalogAccessOutcome;
                typedef std::future<RevokeDLCCatalogAccessOutcome> RevokeDLCCatalogAccessOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::RevokeDLCCatalogAccessRequest&, RevokeDLCCatalogAccessOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RevokeDLCCatalogAccessAsyncHandler;
                typedef Outcome<Core::Error, Model::RollbackDataEngineImageResponse> RollbackDataEngineImageOutcome;
                typedef std::future<RollbackDataEngineImageOutcome> RollbackDataEngineImageOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::RollbackDataEngineImageRequest&, RollbackDataEngineImageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RollbackDataEngineImageAsyncHandler;
                typedef Outcome<Core::Error, Model::RunJobSpecResponse> RunJobSpecOutcome;
                typedef std::future<RunJobSpecOutcome> RunJobSpecOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::RunJobSpecRequest&, RunJobSpecOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RunJobSpecAsyncHandler;
                typedef Outcome<Core::Error, Model::SetOptimizerPolicyResponse> SetOptimizerPolicyOutcome;
                typedef std::future<SetOptimizerPolicyOutcome> SetOptimizerPolicyOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::SetOptimizerPolicyRequest&, SetOptimizerPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SetOptimizerPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::StartLabResponse> StartLabOutcome;
                typedef std::future<StartLabOutcome> StartLabOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::StartLabRequest&, StartLabOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StartLabAsyncHandler;
                typedef Outcome<Core::Error, Model::StartMlflowServerResponse> StartMlflowServerOutcome;
                typedef std::future<StartMlflowServerOutcome> StartMlflowServerOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::StartMlflowServerRequest&, StartMlflowServerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StartMlflowServerAsyncHandler;
                typedef Outcome<Core::Error, Model::StartRayClusterResponse> StartRayClusterOutcome;
                typedef std::future<StartRayClusterOutcome> StartRayClusterOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::StartRayClusterRequest&, StartRayClusterOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StartRayClusterAsyncHandler;
                typedef Outcome<Core::Error, Model::StopBenchmarkTaskResponse> StopBenchmarkTaskOutcome;
                typedef std::future<StopBenchmarkTaskOutcome> StopBenchmarkTaskOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::StopBenchmarkTaskRequest&, StopBenchmarkTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopBenchmarkTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::StopDeploymentResponse> StopDeploymentOutcome;
                typedef std::future<StopDeploymentOutcome> StopDeploymentOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::StopDeploymentRequest&, StopDeploymentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopDeploymentAsyncHandler;
                typedef Outcome<Core::Error, Model::StopInferenceServiceResponse> StopInferenceServiceOutcome;
                typedef std::future<StopInferenceServiceOutcome> StopInferenceServiceOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::StopInferenceServiceRequest&, StopInferenceServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopInferenceServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::StopLabResponse> StopLabOutcome;
                typedef std::future<StopLabOutcome> StopLabOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::StopLabRequest&, StopLabOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopLabAsyncHandler;
                typedef Outcome<Core::Error, Model::StopMlflowServerResponse> StopMlflowServerOutcome;
                typedef std::future<StopMlflowServerOutcome> StopMlflowServerOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::StopMlflowServerRequest&, StopMlflowServerOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopMlflowServerAsyncHandler;
                typedef Outcome<Core::Error, Model::StopRayClusterResponse> StopRayClusterOutcome;
                typedef std::future<StopRayClusterOutcome> StopRayClusterOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::StopRayClusterRequest&, StopRayClusterOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopRayClusterAsyncHandler;
                typedef Outcome<Core::Error, Model::SubmitRayJobResponse> SubmitRayJobOutcome;
                typedef std::future<SubmitRayJobOutcome> SubmitRayJobOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::SubmitRayJobRequest&, SubmitRayJobOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SubmitRayJobAsyncHandler;
                typedef Outcome<Core::Error, Model::SubmitTrainingJobResponse> SubmitTrainingJobOutcome;
                typedef std::future<SubmitTrainingJobOutcome> SubmitTrainingJobOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::SubmitTrainingJobRequest&, SubmitTrainingJobOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SubmitTrainingJobAsyncHandler;
                typedef Outcome<Core::Error, Model::SuspendResumeDataEngineResponse> SuspendResumeDataEngineOutcome;
                typedef std::future<SuspendResumeDataEngineOutcome> SuspendResumeDataEngineOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::SuspendResumeDataEngineRequest&, SuspendResumeDataEngineOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SuspendResumeDataEngineAsyncHandler;
                typedef Outcome<Core::Error, Model::SwitchDataEngineResponse> SwitchDataEngineOutcome;
                typedef std::future<SwitchDataEngineOutcome> SwitchDataEngineOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::SwitchDataEngineRequest&, SwitchDataEngineOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SwitchDataEngineAsyncHandler;
                typedef Outcome<Core::Error, Model::SwitchDataEngineImageResponse> SwitchDataEngineImageOutcome;
                typedef std::future<SwitchDataEngineImageOutcome> SwitchDataEngineImageOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::SwitchDataEngineImageRequest&, SwitchDataEngineImageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SwitchDataEngineImageAsyncHandler;
                typedef Outcome<Core::Error, Model::UnbindWorkGroupsFromUserResponse> UnbindWorkGroupsFromUserOutcome;
                typedef std::future<UnbindWorkGroupsFromUserOutcome> UnbindWorkGroupsFromUserOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UnbindWorkGroupsFromUserRequest&, UnbindWorkGroupsFromUserOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UnbindWorkGroupsFromUserAsyncHandler;
                typedef Outcome<Core::Error, Model::UnboundDatasourceHouseResponse> UnboundDatasourceHouseOutcome;
                typedef std::future<UnboundDatasourceHouseOutcome> UnboundDatasourceHouseOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UnboundDatasourceHouseRequest&, UnboundDatasourceHouseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UnboundDatasourceHouseAsyncHandler;
                typedef Outcome<Core::Error, Model::UnlockMetaDataResponse> UnlockMetaDataOutcome;
                typedef std::future<UnlockMetaDataOutcome> UnlockMetaDataOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UnlockMetaDataRequest&, UnlockMetaDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UnlockMetaDataAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateApiKeyStatusResponse> UpdateApiKeyStatusOutcome;
                typedef std::future<UpdateApiKeyStatusOutcome> UpdateApiKeyStatusOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateApiKeyStatusRequest&, UpdateApiKeyStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateApiKeyStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateClusterGroupResponse> UpdateClusterGroupOutcome;
                typedef std::future<UpdateClusterGroupOutcome> UpdateClusterGroupOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateClusterGroupRequest&, UpdateClusterGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateClusterGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateDataEngineResponse> UpdateDataEngineOutcome;
                typedef std::future<UpdateDataEngineOutcome> UpdateDataEngineOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateDataEngineRequest&, UpdateDataEngineOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateDataEngineAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateDataEngineConfigResponse> UpdateDataEngineConfigOutcome;
                typedef std::future<UpdateDataEngineConfigOutcome> UpdateDataEngineConfigOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateDataEngineConfigRequest&, UpdateDataEngineConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateDataEngineConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateDataMaskStrategyResponse> UpdateDataMaskStrategyOutcome;
                typedef std::future<UpdateDataMaskStrategyOutcome> UpdateDataMaskStrategyOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateDataMaskStrategyRequest&, UpdateDataMaskStrategyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateDataMaskStrategyAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateDeploymentResponse> UpdateDeploymentOutcome;
                typedef std::future<UpdateDeploymentOutcome> UpdateDeploymentOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateDeploymentRequest&, UpdateDeploymentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateDeploymentAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateEngineResourceGroupNetworkConfigInfoResponse> UpdateEngineResourceGroupNetworkConfigInfoOutcome;
                typedef std::future<UpdateEngineResourceGroupNetworkConfigInfoOutcome> UpdateEngineResourceGroupNetworkConfigInfoOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateEngineResourceGroupNetworkConfigInfoRequest&, UpdateEngineResourceGroupNetworkConfigInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateEngineResourceGroupNetworkConfigInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateInferenceModelResponse> UpdateInferenceModelOutcome;
                typedef std::future<UpdateInferenceModelOutcome> UpdateInferenceModelOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateInferenceModelRequest&, UpdateInferenceModelOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateInferenceModelAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateJobSpecResponse> UpdateJobSpecOutcome;
                typedef std::future<UpdateJobSpecOutcome> UpdateJobSpecOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateJobSpecRequest&, UpdateJobSpecOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateJobSpecAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateJobSpecPriorityResponse> UpdateJobSpecPriorityOutcome;
                typedef std::future<UpdateJobSpecPriorityOutcome> UpdateJobSpecPriorityOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateJobSpecPriorityRequest&, UpdateJobSpecPriorityOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateJobSpecPriorityAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateLabResponse> UpdateLabOutcome;
                typedef std::future<UpdateLabOutcome> UpdateLabOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateLabRequest&, UpdateLabOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateLabAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateNetworkConnectionResponse> UpdateNetworkConnectionOutcome;
                typedef std::future<UpdateNetworkConnectionOutcome> UpdateNetworkConnectionOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateNetworkConnectionRequest&, UpdateNetworkConnectionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateNetworkConnectionAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateRayClusterResponse> UpdateRayClusterOutcome;
                typedef std::future<UpdateRayClusterOutcome> UpdateRayClusterOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateRayClusterRequest&, UpdateRayClusterOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateRayClusterAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateRayJobPriorityResponse> UpdateRayJobPriorityOutcome;
                typedef std::future<UpdateRayJobPriorityOutcome> UpdateRayJobPriorityOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateRayJobPriorityRequest&, UpdateRayJobPriorityOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateRayJobPriorityAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateResourceConfigResponse> UpdateResourceConfigOutcome;
                typedef std::future<UpdateResourceConfigOutcome> UpdateResourceConfigOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateResourceConfigRequest&, UpdateResourceConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateResourceConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateRowFilterResponse> UpdateRowFilterOutcome;
                typedef std::future<UpdateRowFilterOutcome> UpdateRowFilterOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateRowFilterRequest&, UpdateRowFilterOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateRowFilterAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateServiceAuthConfigResponse> UpdateServiceAuthConfigOutcome;
                typedef std::future<UpdateServiceAuthConfigOutcome> UpdateServiceAuthConfigOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateServiceAuthConfigRequest&, UpdateServiceAuthConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateServiceAuthConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateStandardEngineResourceGroupBaseInfoResponse> UpdateStandardEngineResourceGroupBaseInfoOutcome;
                typedef std::future<UpdateStandardEngineResourceGroupBaseInfoOutcome> UpdateStandardEngineResourceGroupBaseInfoOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateStandardEngineResourceGroupBaseInfoRequest&, UpdateStandardEngineResourceGroupBaseInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateStandardEngineResourceGroupBaseInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateStandardEngineResourceGroupConfigInfoResponse> UpdateStandardEngineResourceGroupConfigInfoOutcome;
                typedef std::future<UpdateStandardEngineResourceGroupConfigInfoOutcome> UpdateStandardEngineResourceGroupConfigInfoOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateStandardEngineResourceGroupConfigInfoRequest&, UpdateStandardEngineResourceGroupConfigInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateStandardEngineResourceGroupConfigInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateStandardEngineResourceGroupResourceInfoResponse> UpdateStandardEngineResourceGroupResourceInfoOutcome;
                typedef std::future<UpdateStandardEngineResourceGroupResourceInfoOutcome> UpdateStandardEngineResourceGroupResourceInfoOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateStandardEngineResourceGroupResourceInfoRequest&, UpdateStandardEngineResourceGroupResourceInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateStandardEngineResourceGroupResourceInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateUDFPolicyResponse> UpdateUDFPolicyOutcome;
                typedef std::future<UpdateUDFPolicyOutcome> UpdateUDFPolicyOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateUDFPolicyRequest&, UpdateUDFPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateUDFPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateUserDataEngineConfigResponse> UpdateUserDataEngineConfigOutcome;
                typedef std::future<UpdateUserDataEngineConfigOutcome> UpdateUserDataEngineConfigOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpdateUserDataEngineConfigRequest&, UpdateUserDataEngineConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateUserDataEngineConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::UpgradeDataEngineImageResponse> UpgradeDataEngineImageOutcome;
                typedef std::future<UpgradeDataEngineImageOutcome> UpgradeDataEngineImageOutcomeCallable;
                typedef std::function<void(const DlcClient*, const Model::UpgradeDataEngineImageRequest&, UpgradeDataEngineImageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpgradeDataEngineImageAsyncHandler;



                /**
                 *DMS元数据新增分区
                 * @param req AddDMSPartitionsRequest
                 * @return AddDMSPartitionsOutcome
                 */
                AddDMSPartitionsOutcome AddDMSPartitions(const Model::AddDMSPartitionsRequest &request);
                void AddDMSPartitionsAsync(const Model::AddDMSPartitionsRequest& request, const AddDMSPartitionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AddDMSPartitionsOutcomeCallable AddDMSPartitionsCallable(const Model::AddDMSPartitionsRequest& request);

                /**
                 *为已有推理服务新增部署
                 * @param req AddDeploymentRequest
                 * @return AddDeploymentOutcome
                 */
                AddDeploymentOutcome AddDeployment(const Model::AddDeploymentRequest &request);
                void AddDeploymentAsync(const Model::AddDeploymentRequest& request, const AddDeploymentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AddDeploymentOutcomeCallable AddDeploymentCallable(const Model::AddDeploymentRequest& request);

                /**
                 *添加数据优化资源
                 * @param req AddOptimizerEnginesRequest
                 * @return AddOptimizerEnginesOutcome
                 */
                AddOptimizerEnginesOutcome AddOptimizerEngines(const Model::AddOptimizerEnginesRequest &request);
                void AddOptimizerEnginesAsync(const Model::AddOptimizerEnginesRequest& request, const AddOptimizerEnginesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AddOptimizerEnginesOutcomeCallable AddOptimizerEnginesCallable(const Model::AddOptimizerEnginesRequest& request);

                /**
                 *添加用户到工作组
                 * @param req AddUsersToWorkGroupRequest
                 * @return AddUsersToWorkGroupOutcome
                 */
                AddUsersToWorkGroupOutcome AddUsersToWorkGroup(const Model::AddUsersToWorkGroupRequest &request);
                void AddUsersToWorkGroupAsync(const Model::AddUsersToWorkGroupRequest& request, const AddUsersToWorkGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AddUsersToWorkGroupOutcomeCallable AddUsersToWorkGroupCallable(const Model::AddUsersToWorkGroupRequest& request);

                /**
                 *DMS元数据更新库
                 * @param req AlterDMSDatabaseRequest
                 * @return AlterDMSDatabaseOutcome
                 */
                AlterDMSDatabaseOutcome AlterDMSDatabase(const Model::AlterDMSDatabaseRequest &request);
                void AlterDMSDatabaseAsync(const Model::AlterDMSDatabaseRequest& request, const AlterDMSDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AlterDMSDatabaseOutcomeCallable AlterDMSDatabaseCallable(const Model::AlterDMSDatabaseRequest& request);

                /**
                 *DMS元数据更新分区
                 * @param req AlterDMSPartitionRequest
                 * @return AlterDMSPartitionOutcome
                 */
                AlterDMSPartitionOutcome AlterDMSPartition(const Model::AlterDMSPartitionRequest &request);
                void AlterDMSPartitionAsync(const Model::AlterDMSPartitionRequest& request, const AlterDMSPartitionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AlterDMSPartitionOutcomeCallable AlterDMSPartitionCallable(const Model::AlterDMSPartitionRequest& request);

                /**
                 *DMS元数据更新表
                 * @param req AlterDMSTableRequest
                 * @return AlterDMSTableOutcome
                 */
                AlterDMSTableOutcome AlterDMSTable(const Model::AlterDMSTableRequest &request);
                void AlterDMSTableAsync(const Model::AlterDMSTableRequest& request, const AlterDMSTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AlterDMSTableOutcomeCallable AlterDMSTableCallable(const Model::AlterDMSTableRequest& request);

                /**
                 *修改表备注
                 * @param req AlterTableCommentRequest
                 * @return AlterTableCommentOutcome
                 */
                AlterTableCommentOutcome AlterTableComment(const Model::AlterTableCommentRequest &request);
                void AlterTableCommentAsync(const Model::AlterTableCommentRequest& request, const AlterTableCommentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AlterTableCommentOutcomeCallable AlterTableCommentCallable(const Model::AlterTableCommentRequest& request);

                /**
                 *分配原生表表属性
                 * @param req AssignMangedTablePropertiesRequest
                 * @return AssignMangedTablePropertiesOutcome
                 */
                AssignMangedTablePropertiesOutcome AssignMangedTableProperties(const Model::AssignMangedTablePropertiesRequest &request);
                void AssignMangedTablePropertiesAsync(const Model::AssignMangedTablePropertiesRequest& request, const AssignMangedTablePropertiesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AssignMangedTablePropertiesOutcomeCallable AssignMangedTablePropertiesCallable(const Model::AssignMangedTablePropertiesRequest& request);

                /**
                 *绑定数据源和队列
                 * @param req AssociateDatasourceHouseRequest
                 * @return AssociateDatasourceHouseOutcome
                 */
                AssociateDatasourceHouseOutcome AssociateDatasourceHouse(const Model::AssociateDatasourceHouseRequest &request);
                void AssociateDatasourceHouseAsync(const Model::AssociateDatasourceHouseRequest& request, const AssociateDatasourceHouseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AssociateDatasourceHouseOutcomeCallable AssociateDatasourceHouseCallable(const Model::AssociateDatasourceHouseRequest& request);

                /**
                 *绑定数据脱敏策略
                 * @param req AttachDataMaskPolicyRequest
                 * @return AttachDataMaskPolicyOutcome
                 */
                AttachDataMaskPolicyOutcome AttachDataMaskPolicy(const Model::AttachDataMaskPolicyRequest &request);
                void AttachDataMaskPolicyAsync(const Model::AttachDataMaskPolicyRequest& request, const AttachDataMaskPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AttachDataMaskPolicyOutcomeCallable AttachDataMaskPolicyCallable(const Model::AttachDataMaskPolicyRequest& request);

                /**
                 *绑定鉴权策略到用户
                 * @param req AttachUserPolicyRequest
                 * @return AttachUserPolicyOutcome
                 */
                AttachUserPolicyOutcome AttachUserPolicy(const Model::AttachUserPolicyRequest &request);
                void AttachUserPolicyAsync(const Model::AttachUserPolicyRequest& request, const AttachUserPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AttachUserPolicyOutcomeCallable AttachUserPolicyCallable(const Model::AttachUserPolicyRequest& request);

                /**
                 *绑定鉴权策略到工作组
                 * @param req AttachWorkGroupPolicyRequest
                 * @return AttachWorkGroupPolicyOutcome
                 */
                AttachWorkGroupPolicyOutcome AttachWorkGroupPolicy(const Model::AttachWorkGroupPolicyRequest &request);
                void AttachWorkGroupPolicyAsync(const Model::AttachWorkGroupPolicyRequest& request, const AttachWorkGroupPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AttachWorkGroupPolicyOutcomeCallable AttachWorkGroupPolicyCallable(const Model::AttachWorkGroupPolicyRequest& request);

                /**
                 *绑定 API Key 到推理服务
                 * @param req BindApiKeyRequest
                 * @return BindApiKeyOutcome
                 */
                BindApiKeyOutcome BindApiKey(const Model::BindApiKeyRequest &request);
                void BindApiKeyAsync(const Model::BindApiKeyRequest& request, const BindApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BindApiKeyOutcomeCallable BindApiKeyCallable(const Model::BindApiKeyRequest& request);

                /**
                 *绑定工作组到用户
                 * @param req BindWorkGroupsToUserRequest
                 * @return BindWorkGroupsToUserOutcome
                 */
                BindWorkGroupsToUserOutcome BindWorkGroupsToUser(const Model::BindWorkGroupsToUserRequest &request);
                void BindWorkGroupsToUserAsync(const Model::BindWorkGroupsToUserRequest& request, const BindWorkGroupsToUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BindWorkGroupsToUserOutcomeCallable BindWorkGroupsToUserCallable(const Model::BindWorkGroupsToUserRequest& request);

                /**
                 *本接口（CancelNotebookSessionStatement）用于取消session中执行的任务
                 * @param req CancelNotebookSessionStatementRequest
                 * @return CancelNotebookSessionStatementOutcome
                 */
                CancelNotebookSessionStatementOutcome CancelNotebookSessionStatement(const Model::CancelNotebookSessionStatementRequest &request);
                void CancelNotebookSessionStatementAsync(const Model::CancelNotebookSessionStatementRequest& request, const CancelNotebookSessionStatementAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CancelNotebookSessionStatementOutcomeCallable CancelNotebookSessionStatementCallable(const Model::CancelNotebookSessionStatementRequest& request);

                /**
                 *本接口（CancelNotebookSessionStatementBatch）用于批量取消Session 中执行的任务
                 * @param req CancelNotebookSessionStatementBatchRequest
                 * @return CancelNotebookSessionStatementBatchOutcome
                 */
                CancelNotebookSessionStatementBatchOutcome CancelNotebookSessionStatementBatch(const Model::CancelNotebookSessionStatementBatchRequest &request);
                void CancelNotebookSessionStatementBatchAsync(const Model::CancelNotebookSessionStatementBatchRequest& request, const CancelNotebookSessionStatementBatchAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CancelNotebookSessionStatementBatchOutcomeCallable CancelNotebookSessionStatementBatchCallable(const Model::CancelNotebookSessionStatementBatchRequest& request);

                /**
                 *根据任务ID取消正在运行的Ray任务
                 * @param req CancelRayJobRequest
                 * @return CancelRayJobOutcome
                 */
                CancelRayJobOutcome CancelRayJob(const Model::CancelRayJobRequest &request);
                void CancelRayJobAsync(const Model::CancelRayJobRequest& request, const CancelRayJobAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CancelRayJobOutcomeCallable CancelRayJobCallable(const Model::CancelRayJobRequest& request);

                /**
                 *本接口（CancelSparkSessionBatchSQL）用于取消Spark SQL批任务。
                 * @param req CancelSparkSessionBatchSQLRequest
                 * @return CancelSparkSessionBatchSQLOutcome
                 */
                CancelSparkSessionBatchSQLOutcome CancelSparkSessionBatchSQL(const Model::CancelSparkSessionBatchSQLRequest &request);
                void CancelSparkSessionBatchSQLAsync(const Model::CancelSparkSessionBatchSQLRequest& request, const CancelSparkSessionBatchSQLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CancelSparkSessionBatchSQLOutcomeCallable CancelSparkSessionBatchSQLCallable(const Model::CancelSparkSessionBatchSQLRequest& request);

                /**
                 *本接口（CancelTask），用于取消任务
                 * @param req CancelTaskRequest
                 * @return CancelTaskOutcome
                 */
                CancelTaskOutcome CancelTask(const Model::CancelTaskRequest &request);
                void CancelTaskAsync(const Model::CancelTaskRequest& request, const CancelTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CancelTaskOutcomeCallable CancelTaskCallable(const Model::CancelTaskRequest& request);

                /**
                 *批量取消任务
                 * @param req CancelTasksRequest
                 * @return CancelTasksOutcome
                 */
                CancelTasksOutcome CancelTasks(const Model::CancelTasksRequest &request);
                void CancelTasksAsync(const Model::CancelTasksRequest& request, const CancelTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CancelTasksOutcomeCallable CancelTasksCallable(const Model::CancelTasksRequest& request);

                /**
                 *暂停（取消）实例
                 * @param req CancelTrainingJobInstanceRequest
                 * @return CancelTrainingJobInstanceOutcome
                 */
                CancelTrainingJobInstanceOutcome CancelTrainingJobInstance(const Model::CancelTrainingJobInstanceRequest &request);
                void CancelTrainingJobInstanceAsync(const Model::CancelTrainingJobInstanceRequest& request, const CancelTrainingJobInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CancelTrainingJobInstanceOutcomeCallable CancelTrainingJobInstanceCallable(const Model::CancelTrainingJobInstanceRequest& request);

                /**
                 *检查 API Key 名称是否重复
                 * @param req CheckApiKeyNameRequest
                 * @return CheckApiKeyNameOutcome
                 */
                CheckApiKeyNameOutcome CheckApiKeyName(const Model::CheckApiKeyNameRequest &request);
                void CheckApiKeyNameAsync(const Model::CheckApiKeyNameRequest& request, const CheckApiKeyNameAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckApiKeyNameOutcomeCallable CheckApiKeyNameCallable(const Model::CheckApiKeyNameRequest& request);

                /**
                 *本接口（CheckDataEngineConfigPairsValidity）用于检查引擎用户自定义参数的有效性
                 * @param req CheckDataEngineConfigPairsValidityRequest
                 * @return CheckDataEngineConfigPairsValidityOutcome
                 */
                CheckDataEngineConfigPairsValidityOutcome CheckDataEngineConfigPairsValidity(const Model::CheckDataEngineConfigPairsValidityRequest &request);
                void CheckDataEngineConfigPairsValidityAsync(const Model::CheckDataEngineConfigPairsValidityRequest& request, const CheckDataEngineConfigPairsValidityAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckDataEngineConfigPairsValidityOutcomeCallable CheckDataEngineConfigPairsValidityCallable(const Model::CheckDataEngineConfigPairsValidityRequest& request);

                /**
                 *本接口（CheckDataEngineImageCanBeRollback）用于查看集群是否能回滚。
                 * @param req CheckDataEngineImageCanBeRollbackRequest
                 * @return CheckDataEngineImageCanBeRollbackOutcome
                 */
                CheckDataEngineImageCanBeRollbackOutcome CheckDataEngineImageCanBeRollback(const Model::CheckDataEngineImageCanBeRollbackRequest &request);
                void CheckDataEngineImageCanBeRollbackAsync(const Model::CheckDataEngineImageCanBeRollbackRequest& request, const CheckDataEngineImageCanBeRollbackAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckDataEngineImageCanBeRollbackOutcomeCallable CheckDataEngineImageCanBeRollbackCallable(const Model::CheckDataEngineImageCanBeRollbackRequest& request);

                /**
                 *本接口（CheckDataEngineImageCanBeUpgrade）用于查看集群镜像是否能够升级。
                 * @param req CheckDataEngineImageCanBeUpgradeRequest
                 * @return CheckDataEngineImageCanBeUpgradeOutcome
                 */
                CheckDataEngineImageCanBeUpgradeOutcome CheckDataEngineImageCanBeUpgrade(const Model::CheckDataEngineImageCanBeUpgradeRequest &request);
                void CheckDataEngineImageCanBeUpgradeAsync(const Model::CheckDataEngineImageCanBeUpgradeRequest& request, const CheckDataEngineImageCanBeUpgradeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckDataEngineImageCanBeUpgradeOutcomeCallable CheckDataEngineImageCanBeUpgradeCallable(const Model::CheckDataEngineImageCanBeUpgradeRequest& request);

                /**
                 *训练作业配置与普通 RayJob 配置共用 job_spec 表及 (appId, name) 唯一命名空间，重名检查统一挂在本接口，供两类前端表单复用
                 * @param req CheckJobSpecNameRequest
                 * @return CheckJobSpecNameOutcome
                 */
                CheckJobSpecNameOutcome CheckJobSpecName(const Model::CheckJobSpecNameRequest &request);
                void CheckJobSpecNameAsync(const Model::CheckJobSpecNameRequest& request, const CheckJobSpecNameAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckJobSpecNameOutcomeCallable CheckJobSpecNameCallable(const Model::CheckJobSpecNameRequest& request);

                /**
                 *元数据锁检查
                 * @param req CheckLockMetaDataRequest
                 * @return CheckLockMetaDataOutcome
                 */
                CheckLockMetaDataOutcome CheckLockMetaData(const Model::CheckLockMetaDataRequest &request);
                void CheckLockMetaDataAsync(const Model::CheckLockMetaDataRequest& request, const CheckLockMetaDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckLockMetaDataOutcomeCallable CheckLockMetaDataCallable(const Model::CheckLockMetaDataRequest& request);

                /**
                 *检查模型标识符是否重复
                 * @param req CheckModelIdentifierRequest
                 * @return CheckModelIdentifierOutcome
                 */
                CheckModelIdentifierOutcome CheckModelIdentifier(const Model::CheckModelIdentifierRequest &request);
                void CheckModelIdentifierAsync(const Model::CheckModelIdentifierRequest& request, const CheckModelIdentifierAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckModelIdentifierOutcomeCallable CheckModelIdentifierCallable(const Model::CheckModelIdentifierRequest& request);

                /**
                 *变配校验：判断用户的目标配置是否可以执行变配。校验逻辑：对于缩容场景（目标值 < 当前值），检查 default 队列的 min 值是否足够承受缩容差值。
                 * @param req CheckModifyPartitionRequest
                 * @return CheckModifyPartitionOutcome
                 */
                CheckModifyPartitionOutcome CheckModifyPartition(const Model::CheckModifyPartitionRequest &request);
                void CheckModifyPartitionAsync(const Model::CheckModifyPartitionRequest& request, const CheckModifyPartitionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckModifyPartitionOutcomeCallable CheckModifyPartitionCallable(const Model::CheckModifyPartitionRequest& request);

                /**
                 *资源队列名称合法性检测：校验队列名称是否合法，包括非空校验、格式校验（以小写字母开头，只允许小写字母、数字和连字符，长度1~11）和同分区下重名校验。
                 * @param req CheckQueueNameRequest
                 * @return CheckQueueNameOutcome
                 */
                CheckQueueNameOutcome CheckQueueName(const Model::CheckQueueNameRequest &request);
                void CheckQueueNameAsync(const Model::CheckQueueNameRequest& request, const CheckQueueNameAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckQueueNameOutcomeCallable CheckQueueNameCallable(const Model::CheckQueueNameRequest& request);

                /**
                 *校验资源名称合法性
                 * @param req CheckResourceNameRequest
                 * @return CheckResourceNameOutcome
                 */
                CheckResourceNameOutcome CheckResourceName(const Model::CheckResourceNameRequest &request);
                void CheckResourceNameAsync(const Model::CheckResourceNameRequest& request, const CheckResourceNameAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckResourceNameOutcomeCallable CheckResourceNameCallable(const Model::CheckResourceNameRequest& request);

                /**
                 *检查推理服务名称是否重复
                 * @param req CheckServiceNameRequest
                 * @return CheckServiceNameOutcome
                 */
                CheckServiceNameOutcome CheckServiceName(const Model::CheckServiceNameRequest &request);
                void CheckServiceNameAsync(const Model::CheckServiceNameRequest& request, const CheckServiceNameAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckServiceNameOutcomeCallable CheckServiceNameCallable(const Model::CheckServiceNameRequest& request);

                /**
                 *复制一份已有的作业配置
                 * @param req CopyJobSpecRequest
                 * @return CopyJobSpecOutcome
                 */
                CopyJobSpecOutcome CopyJobSpec(const Model::CopyJobSpecRequest &request);
                void CopyJobSpecAsync(const Model::CopyJobSpecRequest& request, const CopyJobSpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CopyJobSpecOutcomeCallable CopyJobSpecCallable(const Model::CopyJobSpecRequest& request);

                /**
                 *创建 API Key
                 * @param req CreateApiKeyRequest
                 * @return CreateApiKeyOutcome
                 */
                CreateApiKeyOutcome CreateApiKey(const Model::CreateApiKeyRequest &request);
                void CreateApiKeyAsync(const Model::CreateApiKeyRequest& request, const CreateApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateApiKeyOutcomeCallable CreateApiKeyCallable(const Model::CreateApiKeyRequest& request);

                /**
                 *创建性能评测任务
                 * @param req CreateBenchmarkTaskRequest
                 * @return CreateBenchmarkTaskOutcome
                 */
                CreateBenchmarkTaskOutcome CreateBenchmarkTask(const Model::CreateBenchmarkTaskRequest &request);
                void CreateBenchmarkTaskAsync(const Model::CreateBenchmarkTaskRequest& request, const CreateBenchmarkTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateBenchmarkTaskOutcomeCallable CreateBenchmarkTaskCallable(const Model::CreateBenchmarkTaskRequest& request);

                /**
                 *此接口（CreateCHDFSBindingProduct）用于创建元数据加速桶和产品绑定关系
                 * @param req CreateCHDFSBindingProductRequest
                 * @return CreateCHDFSBindingProductOutcome
                 */
                CreateCHDFSBindingProductOutcome CreateCHDFSBindingProduct(const Model::CreateCHDFSBindingProductRequest &request);
                void CreateCHDFSBindingProductAsync(const Model::CreateCHDFSBindingProductRequest& request, const CreateCHDFSBindingProductAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCHDFSBindingProductOutcomeCallable CreateCHDFSBindingProductCallable(const Model::CreateCHDFSBindingProductRequest& request);

                /**
                 *创建集群组
                 * @param req CreateClusterGroupRequest
                 * @return CreateClusterGroupOutcome
                 */
                CreateClusterGroupOutcome CreateClusterGroup(const Model::CreateClusterGroupRequest &request);
                void CreateClusterGroupAsync(const Model::CreateClusterGroupRequest& request, const CreateClusterGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateClusterGroupOutcomeCallable CreateClusterGroupCallable(const Model::CreateClusterGroupRequest& request);

                /**
                 *DMS元数据创建库
                 * @param req CreateDMSDatabaseRequest
                 * @return CreateDMSDatabaseOutcome
                 */
                CreateDMSDatabaseOutcome CreateDMSDatabase(const Model::CreateDMSDatabaseRequest &request);
                void CreateDMSDatabaseAsync(const Model::CreateDMSDatabaseRequest& request, const CreateDMSDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDMSDatabaseOutcomeCallable CreateDMSDatabaseCallable(const Model::CreateDMSDatabaseRequest& request);

                /**
                 *DMS元数据创建表
                 * @param req CreateDMSTableRequest
                 * @return CreateDMSTableOutcome
                 */
                CreateDMSTableOutcome CreateDMSTable(const Model::CreateDMSTableRequest &request);
                void CreateDMSTableAsync(const Model::CreateDMSTableRequest& request, const CreateDMSTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDMSTableOutcomeCallable CreateDMSTableCallable(const Model::CreateDMSTableRequest& request);

                /**
                 *为用户创建数据引擎
                 * @param req CreateDataEngineRequest
                 * @return CreateDataEngineOutcome
                 */
                CreateDataEngineOutcome CreateDataEngine(const Model::CreateDataEngineRequest &request);
                void CreateDataEngineAsync(const Model::CreateDataEngineRequest& request, const CreateDataEngineAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDataEngineOutcomeCallable CreateDataEngineCallable(const Model::CreateDataEngineRequest& request);

                /**
                 *创建数据脱敏策略
                 * @param req CreateDataMaskStrategyRequest
                 * @return CreateDataMaskStrategyOutcome
                 */
                CreateDataMaskStrategyOutcome CreateDataMaskStrategy(const Model::CreateDataMaskStrategyRequest &request);
                void CreateDataMaskStrategyAsync(const Model::CreateDataMaskStrategyRequest& request, const CreateDataMaskStrategyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDataMaskStrategyOutcomeCallable CreateDataMaskStrategyCallable(const Model::CreateDataMaskStrategyRequest& request);

                /**
                 *本接口（CreateDatabase）用于生成建库SQL语句。
                 * @param req CreateDatabaseRequest
                 * @return CreateDatabaseOutcome
                 */
                CreateDatabaseOutcome CreateDatabase(const Model::CreateDatabaseRequest &request);
                void CreateDatabaseAsync(const Model::CreateDatabaseRequest& request, const CreateDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDatabaseOutcomeCallable CreateDatabaseCallable(const Model::CreateDatabaseRequest& request);

                /**
                 *创建数据源
                 * @param req CreateDatasourceConnectionRequest
                 * @return CreateDatasourceConnectionOutcome
                 */
                CreateDatasourceConnectionOutcome CreateDatasourceConnection(const Model::CreateDatasourceConnectionRequest &request);
                void CreateDatasourceConnectionAsync(const Model::CreateDatasourceConnectionRequest& request, const CreateDatasourceConnectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDatasourceConnectionOutcomeCallable CreateDatasourceConnectionCallable(const Model::CreateDatasourceConnectionRequest& request);

                /**
                 *该接口（CreateExportTask）用于创建导出任务
                 * @param req CreateExportTaskRequest
                 * @return CreateExportTaskOutcome
                 */
                CreateExportTaskOutcome CreateExportTask(const Model::CreateExportTaskRequest &request);
                void CreateExportTaskAsync(const Model::CreateExportTaskRequest& request, const CreateExportTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateExportTaskOutcomeCallable CreateExportTaskCallable(const Model::CreateExportTaskRequest& request);

                /**
                 *该接口（CreateImportTask）用于创建导入任务
                 * @param req CreateImportTaskRequest
                 * @return CreateImportTaskOutcome
                 */
                CreateImportTaskOutcome CreateImportTask(const Model::CreateImportTaskRequest &request);
                void CreateImportTaskAsync(const Model::CreateImportTaskRequest& request, const CreateImportTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateImportTaskOutcomeCallable CreateImportTaskCallable(const Model::CreateImportTaskRequest& request);

                /**
                 *创建推理模型（模型上传）
                 * @param req CreateInferenceModelRequest
                 * @return CreateInferenceModelOutcome
                 */
                CreateInferenceModelOutcome CreateInferenceModel(const Model::CreateInferenceModelRequest &request);
                void CreateInferenceModelAsync(const Model::CreateInferenceModelRequest& request, const CreateInferenceModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateInferenceModelOutcomeCallable CreateInferenceModelCallable(const Model::CreateInferenceModelRequest& request);

                /**
                 *创建推理服务（含默认部署）
                 * @param req CreateInferenceServiceRequest
                 * @return CreateInferenceServiceOutcome
                 */
                CreateInferenceServiceOutcome CreateInferenceService(const Model::CreateInferenceServiceRequest &request);
                void CreateInferenceServiceAsync(const Model::CreateInferenceServiceRequest& request, const CreateInferenceServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateInferenceServiceOutcomeCallable CreateInferenceServiceCallable(const Model::CreateInferenceServiceRequest& request);

                /**
                 *创建托管存储内表（该接口已废弃）
                 * @param req CreateInternalTableRequest
                 * @return CreateInternalTableOutcome
                 */
                CreateInternalTableOutcome CreateInternalTable(const Model::CreateInternalTableRequest &request);
                void CreateInternalTableAsync(const Model::CreateInternalTableRequest& request, const CreateInternalTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateInternalTableOutcomeCallable CreateInternalTableCallable(const Model::CreateInternalTableRequest& request);

                /**
                 *创建并提交作业 Action。
                 * @param req CreateJobRequest
                 * @return CreateJobOutcome
                 */
                CreateJobOutcome CreateJob(const Model::CreateJobRequest &request);
                void CreateJobAsync(const Model::CreateJobRequest& request, const CreateJobAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateJobOutcomeCallable CreateJobCallable(const Model::CreateJobRequest& request);

                /**
                 *创建作业定义。
                 * @param req CreateJobDefinitionRequest
                 * @return CreateJobDefinitionOutcome
                 */
                CreateJobDefinitionOutcome CreateJobDefinition(const Model::CreateJobDefinitionRequest &request);
                void CreateJobDefinitionAsync(const Model::CreateJobDefinitionRequest& request, const CreateJobDefinitionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateJobDefinitionOutcomeCallable CreateJobDefinitionCallable(const Model::CreateJobDefinitionRequest& request);

                /**
                 *按作业定义创建作业。
                 * @param req CreateJobFromDefinitionRequest
                 * @return CreateJobFromDefinitionOutcome
                 */
                CreateJobFromDefinitionOutcome CreateJobFromDefinition(const Model::CreateJobFromDefinitionRequest &request);
                void CreateJobFromDefinitionAsync(const Model::CreateJobFromDefinitionRequest& request, const CreateJobFromDefinitionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateJobFromDefinitionOutcomeCallable CreateJobFromDefinitionCallable(const Model::CreateJobFromDefinitionRequest& request);

                /**
                 *创建作业配置
                 * @param req CreateJobSpecRequest
                 * @return CreateJobSpecOutcome
                 */
                CreateJobSpecOutcome CreateJobSpec(const Model::CreateJobSpecRequest &request);
                void CreateJobSpecAsync(const Model::CreateJobSpecRequest& request, const CreateJobSpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateJobSpecOutcomeCallable CreateJobSpecCallable(const Model::CreateJobSpecRequest& request);

                /**
                 *创建实验室
                 * @param req CreateLabRequest
                 * @return CreateLabOutcome
                 */
                CreateLabOutcome CreateLab(const Model::CreateLabRequest &request);
                void CreateLabAsync(const Model::CreateLabRequest& request, const CreateLabAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateLabOutcomeCallable CreateLabCallable(const Model::CreateLabRequest& request);

                /**
                 *本接口（CreateMetaDatabase）用于创建元数据库
                 * @param req CreateMetaDatabaseRequest
                 * @return CreateMetaDatabaseOutcome
                 */
                CreateMetaDatabaseOutcome CreateMetaDatabase(const Model::CreateMetaDatabaseRequest &request);
                void CreateMetaDatabaseAsync(const Model::CreateMetaDatabaseRequest& request, const CreateMetaDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateMetaDatabaseOutcomeCallable CreateMetaDatabaseCallable(const Model::CreateMetaDatabaseRequest& request);

                /**
                 *创建 MlFlow Server
                 * @param req CreateMlflowServerRequest
                 * @return CreateMlflowServerOutcome
                 */
                CreateMlflowServerOutcome CreateMlflowServer(const Model::CreateMlflowServerRequest &request);
                void CreateMlflowServerAsync(const Model::CreateMlflowServerRequest& request, const CreateMlflowServerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateMlflowServerOutcomeCallable CreateMlflowServerCallable(const Model::CreateMlflowServerRequest& request);

                /**
                 *创建模型新版本
                 * @param req CreateModelVersionRequest
                 * @return CreateModelVersionOutcome
                 */
                CreateModelVersionOutcome CreateModelVersion(const Model::CreateModelVersionRequest &request);
                void CreateModelVersionAsync(const Model::CreateModelVersionRequest& request, const CreateModelVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateModelVersionOutcomeCallable CreateModelVersionCallable(const Model::CreateModelVersionRequest& request);

                /**
                 *本接口（CreateNotebookSession）用于创建交互式session（notebook）
                 * @param req CreateNotebookSessionRequest
                 * @return CreateNotebookSessionOutcome
                 */
                CreateNotebookSessionOutcome CreateNotebookSession(const Model::CreateNotebookSessionRequest &request);
                void CreateNotebookSessionAsync(const Model::CreateNotebookSessionRequest& request, const CreateNotebookSessionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateNotebookSessionOutcomeCallable CreateNotebookSessionCallable(const Model::CreateNotebookSessionRequest& request);

                /**
                 *本接口（CreateNotebookSessionStatement）用于在session中执行代码片段
                 * @param req CreateNotebookSessionStatementRequest
                 * @return CreateNotebookSessionStatementOutcome
                 */
                CreateNotebookSessionStatementOutcome CreateNotebookSessionStatement(const Model::CreateNotebookSessionStatementRequest &request);
                void CreateNotebookSessionStatementAsync(const Model::CreateNotebookSessionStatementRequest& request, const CreateNotebookSessionStatementAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateNotebookSessionStatementOutcomeCallable CreateNotebookSessionStatementCallable(const Model::CreateNotebookSessionStatementRequest& request);

                /**
                 *本接口（CreateNotebookSessionStatementSupportBatchSQL）用于创建交互式session并执行SQL任务
                 * @param req CreateNotebookSessionStatementSupportBatchSQLRequest
                 * @return CreateNotebookSessionStatementSupportBatchSQLOutcome
                 */
                CreateNotebookSessionStatementSupportBatchSQLOutcome CreateNotebookSessionStatementSupportBatchSQL(const Model::CreateNotebookSessionStatementSupportBatchSQLRequest &request);
                void CreateNotebookSessionStatementSupportBatchSQLAsync(const Model::CreateNotebookSessionStatementSupportBatchSQLRequest& request, const CreateNotebookSessionStatementSupportBatchSQLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateNotebookSessionStatementSupportBatchSQLOutcomeCallable CreateNotebookSessionStatementSupportBatchSQLCallable(const Model::CreateNotebookSessionStatementSupportBatchSQLRequest& request);

                /**
                 *新增资源包（预付费 / 后付费）
                 * @param req CreatePartitionRequest
                 * @return CreatePartitionOutcome
                 */
                CreatePartitionOutcome CreatePartition(const Model::CreatePartitionRequest &request);
                void CreatePartitionAsync(const Model::CreatePartitionRequest& request, const CreatePartitionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreatePartitionOutcomeCallable CreatePartitionCallable(const Model::CreatePartitionRequest& request);

                /**
                 *新增资源队列：在指定分区下创建一个新的资源队列，支持设置队列编码、别名、描述、资源规格列表、队列类型，以及创建同时开通混合弹性（HybridElasticEnabled + MaxElasticCu，仅独占型单标准 CU 计费项队列可用）。
                 * @param req CreatePartitionQueueRequest
                 * @return CreatePartitionQueueOutcome
                 */
                CreatePartitionQueueOutcome CreatePartitionQueue(const Model::CreatePartitionQueueRequest &request);
                void CreatePartitionQueueAsync(const Model::CreatePartitionQueueRequest& request, const CreatePartitionQueueAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreatePartitionQueueOutcomeCallable CreatePartitionQueueCallable(const Model::CreatePartitionQueueRequest& request);

                /**
                 *创建集群
                 * @param req CreateRayClusterRequest
                 * @return CreateRayClusterOutcome
                 */
                CreateRayClusterOutcome CreateRayCluster(const Model::CreateRayClusterRequest &request);
                void CreateRayClusterAsync(const Model::CreateRayClusterRequest& request, const CreateRayClusterAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateRayClusterOutcomeCallable CreateRayClusterCallable(const Model::CreateRayClusterRequest& request);

                /**
                 *创建资源配置模板
                 * @param req CreateResourceConfigRequest
                 * @return CreateResourceConfigOutcome
                 */
                CreateResourceConfigOutcome CreateResourceConfig(const Model::CreateResourceConfigRequest &request);
                void CreateResourceConfigAsync(const Model::CreateResourceConfigRequest& request, const CreateResourceConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateResourceConfigOutcomeCallable CreateResourceConfigCallable(const Model::CreateResourceConfigRequest& request);

                /**
                 *创建查询结果下载任务
                 * @param req CreateResultDownloadRequest
                 * @return CreateResultDownloadOutcome
                 */
                CreateResultDownloadOutcome CreateResultDownload(const Model::CreateResultDownloadRequest &request);
                void CreateResultDownloadAsync(const Model::CreateResultDownloadRequest& request, const CreateResultDownloadAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateResultDownloadOutcomeCallable CreateResultDownloadCallable(const Model::CreateResultDownloadRequest& request);

                /**
                 *该接口（CreateScript）用于创建sql脚本。
                 * @param req CreateScriptRequest
                 * @return CreateScriptOutcome
                 */
                CreateScriptOutcome CreateScript(const Model::CreateScriptRequest &request);
                void CreateScriptAsync(const Model::CreateScriptRequest& request, const CreateScriptAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateScriptOutcomeCallable CreateScriptCallable(const Model::CreateScriptRequest& request);

                /**
                 *创建spark作业
                 * @param req CreateSparkAppRequest
                 * @return CreateSparkAppOutcome
                 */
                CreateSparkAppOutcome CreateSparkApp(const Model::CreateSparkAppRequest &request);
                void CreateSparkAppAsync(const Model::CreateSparkAppRequest& request, const CreateSparkAppAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateSparkAppOutcomeCallable CreateSparkAppCallable(const Model::CreateSparkAppRequest& request);

                /**
                 *创建tdlc spark作业
                 * @param req CreateSparkAppForTDLCRequest
                 * @return CreateSparkAppForTDLCOutcome
                 */
                CreateSparkAppForTDLCOutcome CreateSparkAppForTDLC(const Model::CreateSparkAppForTDLCRequest &request);
                void CreateSparkAppForTDLCAsync(const Model::CreateSparkAppForTDLCRequest& request, const CreateSparkAppForTDLCAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateSparkAppForTDLCOutcomeCallable CreateSparkAppForTDLCCallable(const Model::CreateSparkAppForTDLCRequest& request);

                /**
                 *启动Spark作业
                 * @param req CreateSparkAppTaskRequest
                 * @return CreateSparkAppTaskOutcome
                 */
                CreateSparkAppTaskOutcome CreateSparkAppTask(const Model::CreateSparkAppTaskRequest &request);
                void CreateSparkAppTaskAsync(const Model::CreateSparkAppTaskRequest& request, const CreateSparkAppTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateSparkAppTaskOutcomeCallable CreateSparkAppTaskCallable(const Model::CreateSparkAppTaskRequest& request);

                /**
                 *本接口（CreateSparkSessionBatchSQL）用于向Spark作业引擎提交Spark SQL批任务。
                 * @param req CreateSparkSessionBatchSQLRequest
                 * @return CreateSparkSessionBatchSQLOutcome
                 */
                CreateSparkSessionBatchSQLOutcome CreateSparkSessionBatchSQL(const Model::CreateSparkSessionBatchSQLRequest &request);
                void CreateSparkSessionBatchSQLAsync(const Model::CreateSparkSessionBatchSQLRequest& request, const CreateSparkSessionBatchSQLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateSparkSessionBatchSQLOutcomeCallable CreateSparkSessionBatchSQLCallable(const Model::CreateSparkSessionBatchSQLRequest& request);

                /**
                 *本接口（CreateSparkSubmitTask）用于提交SparkSbumit批流任务。
                 * @param req CreateSparkSubmitTaskRequest
                 * @return CreateSparkSubmitTaskOutcome
                 */
                CreateSparkSubmitTaskOutcome CreateSparkSubmitTask(const Model::CreateSparkSubmitTaskRequest &request);
                void CreateSparkSubmitTaskAsync(const Model::CreateSparkSubmitTaskRequest& request, const CreateSparkSubmitTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateSparkSubmitTaskOutcomeCallable CreateSparkSubmitTaskCallable(const Model::CreateSparkSubmitTaskRequest& request);

                /**
                 *创建标准引擎资源组
                 * @param req CreateStandardEngineResourceGroupRequest
                 * @return CreateStandardEngineResourceGroupOutcome
                 */
                CreateStandardEngineResourceGroupOutcome CreateStandardEngineResourceGroup(const Model::CreateStandardEngineResourceGroupRequest &request);
                void CreateStandardEngineResourceGroupAsync(const Model::CreateStandardEngineResourceGroupRequest& request, const CreateStandardEngineResourceGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateStandardEngineResourceGroupOutcomeCallable CreateStandardEngineResourceGroupCallable(const Model::CreateStandardEngineResourceGroupRequest& request);

                /**
                 *该接口（CreateStoreLocation）新增或覆盖计算结果存储位置。
                 * @param req CreateStoreLocationRequest
                 * @return CreateStoreLocationOutcome
                 */
                CreateStoreLocationOutcome CreateStoreLocation(const Model::CreateStoreLocationRequest &request);
                void CreateStoreLocationAsync(const Model::CreateStoreLocationRequest& request, const CreateStoreLocationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateStoreLocationOutcomeCallable CreateStoreLocationCallable(const Model::CreateStoreLocationRequest& request);

                /**
                 *本接口（CreateTable）用于生成建表SQL。
                 * @param req CreateTableRequest
                 * @return CreateTableOutcome
                 */
                CreateTableOutcome CreateTable(const Model::CreateTableRequest &request);
                void CreateTableAsync(const Model::CreateTableRequest& request, const CreateTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateTableOutcomeCallable CreateTableCallable(const Model::CreateTableRequest& request);

                /**
                 *本接口（CreateTask）用于创建并执行SQL任务。（推荐使用CreateTasks接口）
                 * @param req CreateTaskRequest
                 * @return CreateTaskOutcome
                 */
                CreateTaskOutcome CreateTask(const Model::CreateTaskRequest &request);
                void CreateTaskAsync(const Model::CreateTaskRequest& request, const CreateTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateTaskOutcomeCallable CreateTaskCallable(const Model::CreateTaskRequest& request);

                /**
                 *本接口（CreateTasks），用于批量创建并执行SQL任务
                 * @param req CreateTasksRequest
                 * @return CreateTasksOutcome
                 */
                CreateTasksOutcome CreateTasks(const Model::CreateTasksRequest &request);
                void CreateTasksAsync(const Model::CreateTasksRequest& request, const CreateTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateTasksOutcomeCallable CreateTasksCallable(const Model::CreateTasksRequest& request);

                /**
                 *废弃接口，申请下线

按顺序创建任务（已经废弃，后期不再维护，请使用接口CreateTasks）
                 * @param req CreateTasksInOrderRequest
                 * @return CreateTasksInOrderOutcome
                 */
                CreateTasksInOrderOutcome CreateTasksInOrder(const Model::CreateTasksInOrderRequest &request);
                void CreateTasksInOrderAsync(const Model::CreateTasksInOrderRequest& request, const CreateTasksInOrderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateTasksInOrderOutcomeCallable CreateTasksInOrderCallable(const Model::CreateTasksInOrderRequest& request);

                /**
                 *创建TIceberg表
                 * @param req CreateTcIcebergTableRequest
                 * @return CreateTcIcebergTableOutcome
                 */
                CreateTcIcebergTableOutcome CreateTcIcebergTable(const Model::CreateTcIcebergTableRequest &request);
                void CreateTcIcebergTableAsync(const Model::CreateTcIcebergTableRequest& request, const CreateTcIcebergTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateTcIcebergTableOutcomeCallable CreateTcIcebergTableCallable(const Model::CreateTcIcebergTableRequest& request);

                /**
                 *基于配置创建实例并提交 RayJob
                 * @param req CreateTrainingJobInstanceRequest
                 * @return CreateTrainingJobInstanceOutcome
                 */
                CreateTrainingJobInstanceOutcome CreateTrainingJobInstance(const Model::CreateTrainingJobInstanceRequest &request);
                void CreateTrainingJobInstanceAsync(const Model::CreateTrainingJobInstanceRequest& request, const CreateTrainingJobInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateTrainingJobInstanceOutcomeCallable CreateTrainingJobInstanceCallable(const Model::CreateTrainingJobInstanceRequest& request);

                /**
                 *创建用户
                 * @param req CreateUserRequest
                 * @return CreateUserOutcome
                 */
                CreateUserOutcome CreateUser(const Model::CreateUserRequest &request);
                void CreateUserAsync(const Model::CreateUserRequest& request, const CreateUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateUserOutcomeCallable CreateUserCallable(const Model::CreateUserRequest& request);

                /**
                 *创建用户角色
                 * @param req CreateUserRoleRequest
                 * @return CreateUserRoleOutcome
                 */
                CreateUserRoleOutcome CreateUserRole(const Model::CreateUserRoleRequest &request);
                void CreateUserRoleAsync(const Model::CreateUserRoleRequest& request, const CreateUserRoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateUserRoleOutcomeCallable CreateUserRoleCallable(const Model::CreateUserRoleRequest& request);

                /**
                 *创建用户vpc连接到指定引擎网络
                 * @param req CreateUserVpcConnectionRequest
                 * @return CreateUserVpcConnectionOutcome
                 */
                CreateUserVpcConnectionOutcome CreateUserVpcConnection(const Model::CreateUserVpcConnectionRequest &request);
                void CreateUserVpcConnectionAsync(const Model::CreateUserVpcConnectionRequest& request, const CreateUserVpcConnectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateUserVpcConnectionOutcomeCallable CreateUserVpcConnectionCallable(const Model::CreateUserVpcConnectionRequest& request);

                /**
                 *创建工作组
                 * @param req CreateWorkGroupRequest
                 * @return CreateWorkGroupOutcome
                 */
                CreateWorkGroupOutcome CreateWorkGroup(const Model::CreateWorkGroupRequest &request);
                void CreateWorkGroupAsync(const Model::CreateWorkGroupRequest& request, const CreateWorkGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateWorkGroupOutcomeCallable CreateWorkGroupCallable(const Model::CreateWorkGroupRequest& request);

                /**
                 *删除 API Key
                 * @param req DeleteApiKeyRequest
                 * @return DeleteApiKeyOutcome
                 */
                DeleteApiKeyOutcome DeleteApiKey(const Model::DeleteApiKeyRequest &request);
                void DeleteApiKeyAsync(const Model::DeleteApiKeyRequest& request, const DeleteApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteApiKeyOutcomeCallable DeleteApiKeyCallable(const Model::DeleteApiKeyRequest& request);

                /**
                 *删除性能评测任务
                 * @param req DeleteBenchmarkTaskRequest
                 * @return DeleteBenchmarkTaskOutcome
                 */
                DeleteBenchmarkTaskOutcome DeleteBenchmarkTask(const Model::DeleteBenchmarkTaskRequest &request);
                void DeleteBenchmarkTaskAsync(const Model::DeleteBenchmarkTaskRequest& request, const DeleteBenchmarkTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteBenchmarkTaskOutcomeCallable DeleteBenchmarkTaskCallable(const Model::DeleteBenchmarkTaskRequest& request);

                /**
                 *此接口（DeleteCHDFSBindingProduct）用于删除元数据加速桶和产品绑定关系
                 * @param req DeleteCHDFSBindingProductRequest
                 * @return DeleteCHDFSBindingProductOutcome
                 */
                DeleteCHDFSBindingProductOutcome DeleteCHDFSBindingProduct(const Model::DeleteCHDFSBindingProductRequest &request);
                void DeleteCHDFSBindingProductAsync(const Model::DeleteCHDFSBindingProductRequest& request, const DeleteCHDFSBindingProductAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCHDFSBindingProductOutcomeCallable DeleteCHDFSBindingProductCallable(const Model::DeleteCHDFSBindingProductRequest& request);

                /**
                 *删除集群组
                 * @param req DeleteClusterGroupRequest
                 * @return DeleteClusterGroupOutcome
                 */
                DeleteClusterGroupOutcome DeleteClusterGroup(const Model::DeleteClusterGroupRequest &request);
                void DeleteClusterGroupAsync(const Model::DeleteClusterGroupRequest& request, const DeleteClusterGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteClusterGroupOutcomeCallable DeleteClusterGroupCallable(const Model::DeleteClusterGroupRequest& request);

                /**
                 *删除数据引擎
                 * @param req DeleteDataEngineRequest
                 * @return DeleteDataEngineOutcome
                 */
                DeleteDataEngineOutcome DeleteDataEngine(const Model::DeleteDataEngineRequest &request);
                void DeleteDataEngineAsync(const Model::DeleteDataEngineRequest& request, const DeleteDataEngineAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteDataEngineOutcomeCallable DeleteDataEngineCallable(const Model::DeleteDataEngineRequest& request);

                /**
                 *删除数据脱敏策略
                 * @param req DeleteDataMaskStrategyRequest
                 * @return DeleteDataMaskStrategyOutcome
                 */
                DeleteDataMaskStrategyOutcome DeleteDataMaskStrategy(const Model::DeleteDataMaskStrategyRequest &request);
                void DeleteDataMaskStrategyAsync(const Model::DeleteDataMaskStrategyRequest& request, const DeleteDataMaskStrategyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteDataMaskStrategyOutcomeCallable DeleteDataMaskStrategyCallable(const Model::DeleteDataMaskStrategyRequest& request);

                /**
                 *删除指定部署
                 * @param req DeleteDeploymentRequest
                 * @return DeleteDeploymentOutcome
                 */
                DeleteDeploymentOutcome DeleteDeployment(const Model::DeleteDeploymentRequest &request);
                void DeleteDeploymentAsync(const Model::DeleteDeploymentRequest& request, const DeleteDeploymentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteDeploymentOutcomeCallable DeleteDeploymentCallable(const Model::DeleteDeploymentRequest& request);

                /**
                 *删除推理服务（含所有部署）
                 * @param req DeleteInferenceServiceRequest
                 * @return DeleteInferenceServiceOutcome
                 */
                DeleteInferenceServiceOutcome DeleteInferenceService(const Model::DeleteInferenceServiceRequest &request);
                void DeleteInferenceServiceAsync(const Model::DeleteInferenceServiceRequest& request, const DeleteInferenceServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteInferenceServiceOutcomeCallable DeleteInferenceServiceCallable(const Model::DeleteInferenceServiceRequest& request);

                /**
                 *根据配置ID删除作业配置
                 * @param req DeleteJobSpecRequest
                 * @return DeleteJobSpecOutcome
                 */
                DeleteJobSpecOutcome DeleteJobSpec(const Model::DeleteJobSpecRequest &request);
                void DeleteJobSpecAsync(const Model::DeleteJobSpecRequest& request, const DeleteJobSpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteJobSpecOutcomeCallable DeleteJobSpecCallable(const Model::DeleteJobSpecRequest& request);

                /**
                 *删除数据实验室
                 * @param req DeleteLabRequest
                 * @return DeleteLabOutcome
                 */
                DeleteLabOutcome DeleteLab(const Model::DeleteLabRequest &request);
                void DeleteLabAsync(const Model::DeleteLabRequest& request, const DeleteLabAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteLabOutcomeCallable DeleteLabCallable(const Model::DeleteLabRequest& request);

                /**
                 *本接口（DeleteMetaDatabase）用于一键删除元数据库
                 * @param req DeleteMetaDatabaseRequest
                 * @return DeleteMetaDatabaseOutcome
                 */
                DeleteMetaDatabaseOutcome DeleteMetaDatabase(const Model::DeleteMetaDatabaseRequest &request);
                void DeleteMetaDatabaseAsync(const Model::DeleteMetaDatabaseRequest& request, const DeleteMetaDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteMetaDatabaseOutcomeCallable DeleteMetaDatabaseCallable(const Model::DeleteMetaDatabaseRequest& request);

                /**
                 *删除 MlFlow Server 请求
                 * @param req DeleteMlflowServerRequest
                 * @return DeleteMlflowServerOutcome
                 */
                DeleteMlflowServerOutcome DeleteMlflowServer(const Model::DeleteMlflowServerRequest &request);
                void DeleteMlflowServerAsync(const Model::DeleteMlflowServerRequest& request, const DeleteMlflowServerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteMlflowServerOutcomeCallable DeleteMlflowServerCallable(const Model::DeleteMlflowServerRequest& request);

                /**
                 *删除模型及其所有版本（平台托管模型同时删除 COS 文件，用户自带桶仅删除元数据）
                 * @param req DeleteModelRequest
                 * @return DeleteModelOutcome
                 */
                DeleteModelOutcome DeleteModel(const Model::DeleteModelRequest &request);
                void DeleteModelAsync(const Model::DeleteModelRequest& request, const DeleteModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteModelOutcomeCallable DeleteModelCallable(const Model::DeleteModelRequest& request);

                /**
                 *删除模型版本（平台托管模型同时删除 COS 文件，用户自带桶仅删除元数据）
                 * @param req DeleteModelVersionRequest
                 * @return DeleteModelVersionOutcome
                 */
                DeleteModelVersionOutcome DeleteModelVersion(const Model::DeleteModelVersionRequest &request);
                void DeleteModelVersionAsync(const Model::DeleteModelVersionRequest& request, const DeleteModelVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteModelVersionOutcomeCallable DeleteModelVersionCallable(const Model::DeleteModelVersionRequest& request);

                /**
                 *根据spark session名称销毁eg spark session
                 * @param req DeleteNativeSparkSessionRequest
                 * @return DeleteNativeSparkSessionOutcome
                 */
                DeleteNativeSparkSessionOutcome DeleteNativeSparkSession(const Model::DeleteNativeSparkSessionRequest &request);
                void DeleteNativeSparkSessionAsync(const Model::DeleteNativeSparkSessionRequest& request, const DeleteNativeSparkSessionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteNativeSparkSessionOutcomeCallable DeleteNativeSparkSessionCallable(const Model::DeleteNativeSparkSessionRequest& request);

                /**
                 *本接口（DeleteNotebookSession）用于删除交互式session（notebook）
                 * @param req DeleteNotebookSessionRequest
                 * @return DeleteNotebookSessionOutcome
                 */
                DeleteNotebookSessionOutcome DeleteNotebookSession(const Model::DeleteNotebookSessionRequest &request);
                void DeleteNotebookSessionAsync(const Model::DeleteNotebookSessionRequest& request, const DeleteNotebookSessionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteNotebookSessionOutcomeCallable DeleteNotebookSessionCallable(const Model::DeleteNotebookSessionRequest& request);

                /**
                 *删除资源队列
                 * @param req DeletePartitionQueueRequest
                 * @return DeletePartitionQueueOutcome
                 */
                DeletePartitionQueueOutcome DeletePartitionQueue(const Model::DeletePartitionQueueRequest &request);
                void DeletePartitionQueueAsync(const Model::DeletePartitionQueueRequest& request, const DeletePartitionQueueAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeletePartitionQueueOutcomeCallable DeletePartitionQueueCallable(const Model::DeletePartitionQueueRequest& request);

                /**
                 *删除集群
                 * @param req DeleteRayClusterRequest
                 * @return DeleteRayClusterOutcome
                 */
                DeleteRayClusterOutcome DeleteRayCluster(const Model::DeleteRayClusterRequest &request);
                void DeleteRayClusterAsync(const Model::DeleteRayClusterRequest& request, const DeleteRayClusterAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteRayClusterOutcomeCallable DeleteRayClusterCallable(const Model::DeleteRayClusterRequest& request);

                /**
                 *根据任务ID删除Ray任务
                 * @param req DeleteRayJobRequest
                 * @return DeleteRayJobOutcome
                 */
                DeleteRayJobOutcome DeleteRayJob(const Model::DeleteRayJobRequest &request);
                void DeleteRayJobAsync(const Model::DeleteRayJobRequest& request, const DeleteRayJobAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteRayJobOutcomeCallable DeleteRayJobCallable(const Model::DeleteRayJobRequest& request);

                /**
                 *删除资源配置模板
                 * @param req DeleteResourceConfigRequest
                 * @return DeleteResourceConfigOutcome
                 */
                DeleteResourceConfigOutcome DeleteResourceConfig(const Model::DeleteResourceConfigRequest &request);
                void DeleteResourceConfigAsync(const Model::DeleteResourceConfigRequest& request, const DeleteResourceConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteResourceConfigOutcomeCallable DeleteResourceConfigCallable(const Model::DeleteResourceConfigRequest& request);

                /**
                 *该接口（DeleteScript）用于删除sql脚本。
                 * @param req DeleteScriptRequest
                 * @return DeleteScriptOutcome
                 */
                DeleteScriptOutcome DeleteScript(const Model::DeleteScriptRequest &request);
                void DeleteScriptAsync(const Model::DeleteScriptRequest& request, const DeleteScriptAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteScriptOutcomeCallable DeleteScriptCallable(const Model::DeleteScriptRequest& request);

                /**
                 *删除spark作业
                 * @param req DeleteSparkAppRequest
                 * @return DeleteSparkAppOutcome
                 */
                DeleteSparkAppOutcome DeleteSparkApp(const Model::DeleteSparkAppRequest &request);
                void DeleteSparkAppAsync(const Model::DeleteSparkAppRequest& request, const DeleteSparkAppAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteSparkAppOutcomeCallable DeleteSparkAppCallable(const Model::DeleteSparkAppRequest& request);

                /**
                 *删除标准引擎资源组
                 * @param req DeleteStandardEngineResourceGroupRequest
                 * @return DeleteStandardEngineResourceGroupOutcome
                 */
                DeleteStandardEngineResourceGroupOutcome DeleteStandardEngineResourceGroup(const Model::DeleteStandardEngineResourceGroupRequest &request);
                void DeleteStandardEngineResourceGroupAsync(const Model::DeleteStandardEngineResourceGroupRequest& request, const DeleteStandardEngineResourceGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteStandardEngineResourceGroupOutcomeCallable DeleteStandardEngineResourceGroupCallable(const Model::DeleteStandardEngineResourceGroupRequest& request);

                /**
                 *删除表
                 * @param req DeleteTableRequest
                 * @return DeleteTableOutcome
                 */
                DeleteTableOutcome DeleteTable(const Model::DeleteTableRequest &request);
                void DeleteTableAsync(const Model::DeleteTableRequest& request, const DeleteTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteTableOutcomeCallable DeleteTableCallable(const Model::DeleteTableRequest& request);

                /**
                 *本接口（RegisterThirdPartyAccessUser）用于移除第三方平台访问
                 * @param req DeleteThirdPartyAccessUserRequest
                 * @return DeleteThirdPartyAccessUserOutcome
                 */
                DeleteThirdPartyAccessUserOutcome DeleteThirdPartyAccessUser(const Model::DeleteThirdPartyAccessUserRequest &request);
                void DeleteThirdPartyAccessUserAsync(const Model::DeleteThirdPartyAccessUserRequest& request, const DeleteThirdPartyAccessUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteThirdPartyAccessUserOutcomeCallable DeleteThirdPartyAccessUserCallable(const Model::DeleteThirdPartyAccessUserRequest& request);

                /**
                 *删除训练作业实例（软删除本地元数据，仅终态实例可删除）
                 * @param req DeleteTrainingJobInstanceRequest
                 * @return DeleteTrainingJobInstanceOutcome
                 */
                DeleteTrainingJobInstanceOutcome DeleteTrainingJobInstance(const Model::DeleteTrainingJobInstanceRequest &request);
                void DeleteTrainingJobInstanceAsync(const Model::DeleteTrainingJobInstanceRequest& request, const DeleteTrainingJobInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteTrainingJobInstanceOutcomeCallable DeleteTrainingJobInstanceCallable(const Model::DeleteTrainingJobInstanceRequest& request);

                /**
                 *删除训练作业配置
                 * @param req DeleteTrainingJobSpecRequest
                 * @return DeleteTrainingJobSpecOutcome
                 */
                DeleteTrainingJobSpecOutcome DeleteTrainingJobSpec(const Model::DeleteTrainingJobSpecRequest &request);
                void DeleteTrainingJobSpecAsync(const Model::DeleteTrainingJobSpecRequest& request, const DeleteTrainingJobSpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteTrainingJobSpecOutcomeCallable DeleteTrainingJobSpecCallable(const Model::DeleteTrainingJobSpecRequest& request);

                /**
                 *删除用户
                 * @param req DeleteUserRequest
                 * @return DeleteUserOutcome
                 */
                DeleteUserOutcome DeleteUser(const Model::DeleteUserRequest &request);
                void DeleteUserAsync(const Model::DeleteUserRequest& request, const DeleteUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteUserOutcomeCallable DeleteUserCallable(const Model::DeleteUserRequest& request);

                /**
                 *删除用户vpc到引擎网络的连接
                 * @param req DeleteUserVpcConnectionRequest
                 * @return DeleteUserVpcConnectionOutcome
                 */
                DeleteUserVpcConnectionOutcome DeleteUserVpcConnection(const Model::DeleteUserVpcConnectionRequest &request);
                void DeleteUserVpcConnectionAsync(const Model::DeleteUserVpcConnectionRequest& request, const DeleteUserVpcConnectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteUserVpcConnectionOutcomeCallable DeleteUserVpcConnectionCallable(const Model::DeleteUserVpcConnectionRequest& request);

                /**
                 *从工作组中删除用户
                 * @param req DeleteUsersFromWorkGroupRequest
                 * @return DeleteUsersFromWorkGroupOutcome
                 */
                DeleteUsersFromWorkGroupOutcome DeleteUsersFromWorkGroup(const Model::DeleteUsersFromWorkGroupRequest &request);
                void DeleteUsersFromWorkGroupAsync(const Model::DeleteUsersFromWorkGroupRequest& request, const DeleteUsersFromWorkGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteUsersFromWorkGroupOutcomeCallable DeleteUsersFromWorkGroupCallable(const Model::DeleteUsersFromWorkGroupRequest& request);

                /**
                 *删除工作组
                 * @param req DeleteWorkGroupRequest
                 * @return DeleteWorkGroupOutcome
                 */
                DeleteWorkGroupOutcome DeleteWorkGroup(const Model::DeleteWorkGroupRequest &request);
                void DeleteWorkGroupAsync(const Model::DeleteWorkGroupRequest& request, const DeleteWorkGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteWorkGroupOutcomeCallable DeleteWorkGroupCallable(const Model::DeleteWorkGroupRequest& request);

                /**
                 *查询sql查询界面高级设置
                 * @param req DescribeAdvancedStoreLocationRequest
                 * @return DescribeAdvancedStoreLocationOutcome
                 */
                DescribeAdvancedStoreLocationOutcome DescribeAdvancedStoreLocation(const Model::DescribeAdvancedStoreLocationRequest &request);
                void DescribeAdvancedStoreLocationAsync(const Model::DescribeAdvancedStoreLocationRequest& request, const DescribeAdvancedStoreLocationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAdvancedStoreLocationOutcomeCallable DescribeAdvancedStoreLocationCallable(const Model::DescribeAdvancedStoreLocationRequest& request);

                /**
                 *查询 TKE 集群可绑定的托管 Prometheus 实例列表。若 TKE 已绑定，返回 Bound=true 与 BoundInstance；若未绑定，返回 Bound=false 与候选列表 Instances（同 VPC 实例前置）。
                 * @param req DescribeBindablePrometheusRequest
                 * @return DescribeBindablePrometheusOutcome
                 */
                DescribeBindablePrometheusOutcome DescribeBindablePrometheus(const Model::DescribeBindablePrometheusRequest &request);
                void DescribeBindablePrometheusAsync(const Model::DescribeBindablePrometheusRequest& request, const DescribeBindablePrometheusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBindablePrometheusOutcomeCallable DescribeBindablePrometheusCallable(const Model::DescribeBindablePrometheusRequest& request);

                /**
                 *获取 Table 详情
                 * @param req DescribeCatalogTableInfoRequest
                 * @return DescribeCatalogTableInfoOutcome
                 */
                DescribeCatalogTableInfoOutcome DescribeCatalogTableInfo(const Model::DescribeCatalogTableInfoRequest &request);
                void DescribeCatalogTableInfoAsync(const Model::DescribeCatalogTableInfoRequest& request, const DescribeCatalogTableInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCatalogTableInfoOutcomeCallable DescribeCatalogTableInfoCallable(const Model::DescribeCatalogTableInfoRequest& request);

                /**
                 *获取 Schema 下所有 Table
                 * @param req DescribeCatalogTableNamesRequest
                 * @return DescribeCatalogTableNamesOutcome
                 */
                DescribeCatalogTableNamesOutcome DescribeCatalogTableNames(const Model::DescribeCatalogTableNamesRequest &request);
                void DescribeCatalogTableNamesAsync(const Model::DescribeCatalogTableNamesRequest& request, const DescribeCatalogTableNamesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCatalogTableNamesOutcomeCallable DescribeCatalogTableNamesCallable(const Model::DescribeCatalogTableNamesRequest& request);

                /**
                 *分页查询表名
                 * @param req DescribeCatalogTableNamesPageRequest
                 * @return DescribeCatalogTableNamesPageOutcome
                 */
                DescribeCatalogTableNamesPageOutcome DescribeCatalogTableNamesPage(const Model::DescribeCatalogTableNamesPageRequest &request);
                void DescribeCatalogTableNamesPageAsync(const Model::DescribeCatalogTableNamesPageRequest& request, const DescribeCatalogTableNamesPageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCatalogTableNamesPageOutcomeCallable DescribeCatalogTableNamesPageCallable(const Model::DescribeCatalogTableNamesPageRequest& request);

                /**
                 *查询数据目录列表
                 * @param req DescribeCatalogsRequest
                 * @return DescribeCatalogsOutcome
                 */
                DescribeCatalogsOutcome DescribeCatalogs(const Model::DescribeCatalogsRequest &request);
                void DescribeCatalogsAsync(const Model::DescribeCatalogsRequest& request, const DescribeCatalogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCatalogsOutcomeCallable DescribeCatalogsCallable(const Model::DescribeCatalogsRequest& request);

                /**
                 *查询 CLS 日志主题列表：TopicName 走模糊匹配，TopicId 走精确匹配，两者均可为空；分页返回。
                 * @param req DescribeClsTopicsRequest
                 * @return DescribeClsTopicsOutcome
                 */
                DescribeClsTopicsOutcome DescribeClsTopics(const Model::DescribeClsTopicsRequest &request);
                void DescribeClsTopicsAsync(const Model::DescribeClsTopicsRequest& request, const DescribeClsTopicsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeClsTopicsOutcomeCallable DescribeClsTopicsCallable(const Model::DescribeClsTopicsRequest& request);

                /**
                 *查询指定 TKE 集群是否开启了事件日志。已开启时同时返回关联的 CLS 日志集 ID、日志主题 ID 与主题所在地域。
                 * @param req DescribeClusterEventLogSwitchRequest
                 * @return DescribeClusterEventLogSwitchOutcome
                 */
                DescribeClusterEventLogSwitchOutcome DescribeClusterEventLogSwitch(const Model::DescribeClusterEventLogSwitchRequest &request);
                void DescribeClusterEventLogSwitchAsync(const Model::DescribeClusterEventLogSwitchRequest& request, const DescribeClusterEventLogSwitchAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeClusterEventLogSwitchOutcomeCallable DescribeClusterEventLogSwitchCallable(const Model::DescribeClusterEventLogSwitchRequest& request);

                /**
                 *根据集群组 ID 获取集群组详情。支持通过 IncludeDeleted 参数控制是否返回已软删除的记录（用于悬挂 cluster 回显场景）。
                 * @param req DescribeClusterGroupRequest
                 * @return DescribeClusterGroupOutcome
                 */
                DescribeClusterGroupOutcome DescribeClusterGroup(const Model::DescribeClusterGroupRequest &request);
                void DescribeClusterGroupAsync(const Model::DescribeClusterGroupRequest& request, const DescribeClusterGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeClusterGroupOutcomeCallable DescribeClusterGroupCallable(const Model::DescribeClusterGroupRequest& request);

                /**
                 *计算组关联 cluster 使用情况响应
                 * @param req DescribeClusterGroupClustersRequest
                 * @return DescribeClusterGroupClustersOutcome
                 */
                DescribeClusterGroupClustersOutcome DescribeClusterGroupClusters(const Model::DescribeClusterGroupClustersRequest &request);
                void DescribeClusterGroupClustersAsync(const Model::DescribeClusterGroupClustersRequest& request, const DescribeClusterGroupClustersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeClusterGroupClustersOutcomeCallable DescribeClusterGroupClustersCallable(const Model::DescribeClusterGroupClustersRequest& request);

                /**
                 *查询任务监控指标信息
                 * @param req DescribeClusterMonitorInfosRequest
                 * @return DescribeClusterMonitorInfosOutcome
                 */
                DescribeClusterMonitorInfosOutcome DescribeClusterMonitorInfos(const Model::DescribeClusterMonitorInfosRequest &request);
                void DescribeClusterMonitorInfosAsync(const Model::DescribeClusterMonitorInfosRequest& request, const DescribeClusterMonitorInfosAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeClusterMonitorInfosOutcomeCallable DescribeClusterMonitorInfosCallable(const Model::DescribeClusterMonitorInfosRequest& request);

                /**
                 *查询DLC Catalog授权列表
                 * @param req DescribeDLCCatalogAccessRequest
                 * @return DescribeDLCCatalogAccessOutcome
                 */
                DescribeDLCCatalogAccessOutcome DescribeDLCCatalogAccess(const Model::DescribeDLCCatalogAccessRequest &request);
                void DescribeDLCCatalogAccessAsync(const Model::DescribeDLCCatalogAccessRequest& request, const DescribeDLCCatalogAccessAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDLCCatalogAccessOutcomeCallable DescribeDLCCatalogAccessCallable(const Model::DescribeDLCCatalogAccessRequest& request);

                /**
                 *DMS元数据获取库
                 * @param req DescribeDMSDatabaseRequest
                 * @return DescribeDMSDatabaseOutcome
                 */
                DescribeDMSDatabaseOutcome DescribeDMSDatabase(const Model::DescribeDMSDatabaseRequest &request);
                void DescribeDMSDatabaseAsync(const Model::DescribeDMSDatabaseRequest& request, const DescribeDMSDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDMSDatabaseOutcomeCallable DescribeDMSDatabaseCallable(const Model::DescribeDMSDatabaseRequest& request);

                /**
                 *DMS元数据获取分区
                 * @param req DescribeDMSPartitionsRequest
                 * @return DescribeDMSPartitionsOutcome
                 */
                DescribeDMSPartitionsOutcome DescribeDMSPartitions(const Model::DescribeDMSPartitionsRequest &request);
                void DescribeDMSPartitionsAsync(const Model::DescribeDMSPartitionsRequest& request, const DescribeDMSPartitionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDMSPartitionsOutcomeCallable DescribeDMSPartitionsCallable(const Model::DescribeDMSPartitionsRequest& request);

                /**
                 *DMS元数据获取表
                 * @param req DescribeDMSTableRequest
                 * @return DescribeDMSTableOutcome
                 */
                DescribeDMSTableOutcome DescribeDMSTable(const Model::DescribeDMSTableRequest &request);
                void DescribeDMSTableAsync(const Model::DescribeDMSTableRequest& request, const DescribeDMSTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDMSTableOutcomeCallable DescribeDMSTableCallable(const Model::DescribeDMSTableRequest& request);

                /**
                 *DMS元数据获取表列表
                 * @param req DescribeDMSTablesRequest
                 * @return DescribeDMSTablesOutcome
                 */
                DescribeDMSTablesOutcome DescribeDMSTables(const Model::DescribeDMSTablesRequest &request);
                void DescribeDMSTablesAsync(const Model::DescribeDMSTablesRequest& request, const DescribeDMSTablesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDMSTablesOutcomeCallable DescribeDMSTablesCallable(const Model::DescribeDMSTablesRequest& request);

                /**
                 *本接口根据名称用于获取数据引擎详细信息
                 * @param req DescribeDataEngineRequest
                 * @return DescribeDataEngineOutcome
                 */
                DescribeDataEngineOutcome DescribeDataEngine(const Model::DescribeDataEngineRequest &request);
                void DescribeDataEngineAsync(const Model::DescribeDataEngineRequest& request, const DescribeDataEngineAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDataEngineOutcomeCallable DescribeDataEngineCallable(const Model::DescribeDataEngineRequest& request);

                /**
                 *查询数据引擎事件
                 * @param req DescribeDataEngineEventsRequest
                 * @return DescribeDataEngineEventsOutcome
                 */
                DescribeDataEngineEventsOutcome DescribeDataEngineEvents(const Model::DescribeDataEngineEventsRequest &request);
                void DescribeDataEngineEventsAsync(const Model::DescribeDataEngineEventsRequest& request, const DescribeDataEngineEventsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDataEngineEventsOutcomeCallable DescribeDataEngineEventsCallable(const Model::DescribeDataEngineEventsRequest& request);

                /**
                 *本接口（DescribeDataEngineImageVersions）用于获取独享集群大版本镜像列表。
                 * @param req DescribeDataEngineImageVersionsRequest
                 * @return DescribeDataEngineImageVersionsOutcome
                 */
                DescribeDataEngineImageVersionsOutcome DescribeDataEngineImageVersions(const Model::DescribeDataEngineImageVersionsRequest &request);
                void DescribeDataEngineImageVersionsAsync(const Model::DescribeDataEngineImageVersionsRequest& request, const DescribeDataEngineImageVersionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDataEngineImageVersionsOutcomeCallable DescribeDataEngineImageVersionsCallable(const Model::DescribeDataEngineImageVersionsRequest& request);

                /**
                 *本接口（DescribeDataEnginePythonSparkImages）用于获取PYSPARK镜像列表
                 * @param req DescribeDataEnginePythonSparkImagesRequest
                 * @return DescribeDataEnginePythonSparkImagesOutcome
                 */
                DescribeDataEnginePythonSparkImagesOutcome DescribeDataEnginePythonSparkImages(const Model::DescribeDataEnginePythonSparkImagesRequest &request);
                void DescribeDataEnginePythonSparkImagesAsync(const Model::DescribeDataEnginePythonSparkImagesRequest& request, const DescribeDataEnginePythonSparkImagesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDataEnginePythonSparkImagesOutcomeCallable DescribeDataEnginePythonSparkImagesCallable(const Model::DescribeDataEnginePythonSparkImagesRequest& request);

                /**
                 *本接口（DescribeDataEngineSessionParameters）用于获取指定小版本下的Session配置。
                 * @param req DescribeDataEngineSessionParametersRequest
                 * @return DescribeDataEngineSessionParametersOutcome
                 */
                DescribeDataEngineSessionParametersOutcome DescribeDataEngineSessionParameters(const Model::DescribeDataEngineSessionParametersRequest &request);
                void DescribeDataEngineSessionParametersAsync(const Model::DescribeDataEngineSessionParametersRequest& request, const DescribeDataEngineSessionParametersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDataEngineSessionParametersOutcomeCallable DescribeDataEngineSessionParametersCallable(const Model::DescribeDataEngineSessionParametersRequest& request);

                /**
                 *本接口（DescribeDataEngines）用于查询DataEngines信息列表.
                 * @param req DescribeDataEnginesRequest
                 * @return DescribeDataEnginesOutcome
                 */
                DescribeDataEnginesOutcome DescribeDataEngines(const Model::DescribeDataEnginesRequest &request);
                void DescribeDataEnginesAsync(const Model::DescribeDataEnginesRequest& request, const DescribeDataEnginesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDataEnginesOutcomeCallable DescribeDataEnginesCallable(const Model::DescribeDataEnginesRequest& request);

                /**
                 *查询引擎规格详情
                 * @param req DescribeDataEnginesScaleDetailRequest
                 * @return DescribeDataEnginesScaleDetailOutcome
                 */
                DescribeDataEnginesScaleDetailOutcome DescribeDataEnginesScaleDetail(const Model::DescribeDataEnginesScaleDetailRequest &request);
                void DescribeDataEnginesScaleDetailAsync(const Model::DescribeDataEnginesScaleDetailRequest& request, const DescribeDataEnginesScaleDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDataEnginesScaleDetailOutcomeCallable DescribeDataEnginesScaleDetailCallable(const Model::DescribeDataEnginesScaleDetailRequest& request);

                /**
                 *查询数据脱敏列表接口
                 * @param req DescribeDataMaskStrategiesRequest
                 * @return DescribeDataMaskStrategiesOutcome
                 */
                DescribeDataMaskStrategiesOutcome DescribeDataMaskStrategies(const Model::DescribeDataMaskStrategiesRequest &request);
                void DescribeDataMaskStrategiesAsync(const Model::DescribeDataMaskStrategiesRequest& request, const DescribeDataMaskStrategiesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDataMaskStrategiesOutcomeCallable DescribeDataMaskStrategiesCallable(const Model::DescribeDataMaskStrategiesRequest& request);

                /**
                 *本接口（DescribeDatabase）,查询数据库详细信息
                 * @param req DescribeDatabaseRequest
                 * @return DescribeDatabaseOutcome
                 */
                DescribeDatabaseOutcome DescribeDatabase(const Model::DescribeDatabaseRequest &request);
                void DescribeDatabaseAsync(const Model::DescribeDatabaseRequest& request, const DescribeDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDatabaseOutcomeCallable DescribeDatabaseCallable(const Model::DescribeDatabaseRequest& request);

                /**
                 *本接口（DescribeDatabases）用于查询数据库列表。
                 * @param req DescribeDatabasesRequest
                 * @return DescribeDatabasesOutcome
                 */
                DescribeDatabasesOutcome DescribeDatabases(const Model::DescribeDatabasesRequest &request);
                void DescribeDatabasesAsync(const Model::DescribeDatabasesRequest& request, const DescribeDatabasesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDatabasesOutcomeCallable DescribeDatabasesCallable(const Model::DescribeDatabasesRequest& request);

                /**
                 *本接口（DescribeDatasourceConnection）用于查询数据源信息
                 * @param req DescribeDatasourceConnectionRequest
                 * @return DescribeDatasourceConnectionOutcome
                 */
                DescribeDatasourceConnectionOutcome DescribeDatasourceConnection(const Model::DescribeDatasourceConnectionRequest &request);
                void DescribeDatasourceConnectionAsync(const Model::DescribeDatasourceConnectionRequest& request, const DescribeDatasourceConnectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDatasourceConnectionOutcomeCallable DescribeDatasourceConnectionCallable(const Model::DescribeDatasourceConnectionRequest& request);

                /**
                 *按 EMR 集群 ID 精确查询单个 EMR 集群的详细信息，包含 VPC、COS Bucket、关联 TKE 集群 ID、资源用量等。
                 * @param req DescribeEmrClusterInfoRequest
                 * @return DescribeEmrClusterInfoOutcome
                 */
                DescribeEmrClusterInfoOutcome DescribeEmrClusterInfo(const Model::DescribeEmrClusterInfoRequest &request);
                void DescribeEmrClusterInfoAsync(const Model::DescribeEmrClusterInfoRequest& request, const DescribeEmrClusterInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEmrClusterInfoOutcomeCallable DescribeEmrClusterInfoCallable(const Model::DescribeEmrClusterInfoRequest& request);

                /**
                 *查询引擎网络信息
                 * @param req DescribeEngineNetworksRequest
                 * @return DescribeEngineNetworksOutcome
                 */
                DescribeEngineNetworksOutcome DescribeEngineNetworks(const Model::DescribeEngineNetworksRequest &request);
                void DescribeEngineNetworksAsync(const Model::DescribeEngineNetworksRequest& request, const DescribeEngineNetworksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEngineNetworksOutcomeCallable DescribeEngineNetworksCallable(const Model::DescribeEngineNetworksRequest& request);

                /**
                 *查询引擎可用的节点规格
                 * @param req DescribeEngineNodeSpecRequest
                 * @return DescribeEngineNodeSpecOutcome
                 */
                DescribeEngineNodeSpecOutcome DescribeEngineNodeSpec(const Model::DescribeEngineNodeSpecRequest &request);
                void DescribeEngineNodeSpecAsync(const Model::DescribeEngineNodeSpecRequest& request, const DescribeEngineNodeSpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEngineNodeSpecOutcomeCallable DescribeEngineNodeSpecCallable(const Model::DescribeEngineNodeSpecRequest& request);

                /**
                 *本接口根据引擎ID查询数据引擎资源使用情况
                 * @param req DescribeEngineUsageInfoRequest
                 * @return DescribeEngineUsageInfoOutcome
                 */
                DescribeEngineUsageInfoOutcome DescribeEngineUsageInfo(const Model::DescribeEngineUsageInfoRequest &request);
                void DescribeEngineUsageInfoAsync(const Model::DescribeEngineUsageInfoRequest& request, const DescribeEngineUsageInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEngineUsageInfoOutcomeCallable DescribeEngineUsageInfoCallable(const Model::DescribeEngineUsageInfoRequest& request);

                /**
                 *分页查询指定分区的流程详情列表，包含每个流程的基本信息和活动列表
                 * @param req DescribeFlowDetailListRequest
                 * @return DescribeFlowDetailListOutcome
                 */
                DescribeFlowDetailListOutcome DescribeFlowDetailList(const Model::DescribeFlowDetailListRequest &request);
                void DescribeFlowDetailListAsync(const Model::DescribeFlowDetailListRequest& request, const DescribeFlowDetailListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeFlowDetailListOutcomeCallable DescribeFlowDetailListCallable(const Model::DescribeFlowDetailListRequest& request);

                /**
                 *查询指定分区的流程列表
                 * @param req DescribeFlowListRequest
                 * @return DescribeFlowListOutcome
                 */
                DescribeFlowListOutcome DescribeFlowList(const Model::DescribeFlowListRequest &request);
                void DescribeFlowListAsync(const Model::DescribeFlowListRequest& request, const DescribeFlowListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeFlowListOutcomeCallable DescribeFlowListCallable(const Model::DescribeFlowListRequest& request);

                /**
                 *本接口（DescribeForbiddenTablePro）用于查询被禁用的表属性列表（新）
                 * @param req DescribeForbiddenTableProRequest
                 * @return DescribeForbiddenTableProOutcome
                 */
                DescribeForbiddenTableProOutcome DescribeForbiddenTablePro(const Model::DescribeForbiddenTableProRequest &request);
                void DescribeForbiddenTableProAsync(const Model::DescribeForbiddenTableProRequest& request, const DescribeForbiddenTableProAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeForbiddenTableProOutcomeCallable DescribeForbiddenTableProCallable(const Model::DescribeForbiddenTableProRequest& request);

                /**
                 *查询作业定义详情。
                 * @param req DescribeJobDefinitionDetailRequest
                 * @return DescribeJobDefinitionDetailOutcome
                 */
                DescribeJobDefinitionDetailOutcome DescribeJobDefinitionDetail(const Model::DescribeJobDefinitionDetailRequest &request);
                void DescribeJobDefinitionDetailAsync(const Model::DescribeJobDefinitionDetailRequest& request, const DescribeJobDefinitionDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeJobDefinitionDetailOutcomeCallable DescribeJobDefinitionDetailCallable(const Model::DescribeJobDefinitionDetailRequest& request);

                /**
                 *查询作业定义列表。
                 * @param req DescribeJobDefinitionsRequest
                 * @return DescribeJobDefinitionsOutcome
                 */
                DescribeJobDefinitionsOutcome DescribeJobDefinitions(const Model::DescribeJobDefinitionsRequest &request);
                void DescribeJobDefinitionsAsync(const Model::DescribeJobDefinitionsRequest& request, const DescribeJobDefinitionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeJobDefinitionsOutcomeCallable DescribeJobDefinitionsCallable(const Model::DescribeJobDefinitionsRequest& request);

                /**
                 *查询作业完整详情 Action。
                 * @param req DescribeJobDetailRequest
                 * @return DescribeJobDetailOutcome
                 */
                DescribeJobDetailOutcome DescribeJobDetail(const Model::DescribeJobDetailRequest &request);
                void DescribeJobDetailAsync(const Model::DescribeJobDetailRequest& request, const DescribeJobDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeJobDetailOutcomeCallable DescribeJobDetailCallable(const Model::DescribeJobDetailRequest& request);

                /**
                 *分页查询作业列表 Action. PageSize 上限 200；QueueName 必须配合 PartitionCode。
                 * @param req DescribeJobListRequest
                 * @return DescribeJobListOutcome
                 */
                DescribeJobListOutcome DescribeJobList(const Model::DescribeJobListRequest &request);
                void DescribeJobListAsync(const Model::DescribeJobListRequest& request, const DescribeJobListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeJobListOutcomeCallable DescribeJobListCallable(const Model::DescribeJobListRequest& request);

                /**
                 *统一作业日志查询 Action。
                 * @param req DescribeJobLogRequest
                 * @return DescribeJobLogOutcome
                 */
                DescribeJobLogOutcome DescribeJobLog(const Model::DescribeJobLogRequest &request);
                void DescribeJobLogAsync(const Model::DescribeJobLogRequest& request, const DescribeJobLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeJobLogOutcomeCallable DescribeJobLogCallable(const Model::DescribeJobLogRequest& request);

                /**
                 *获取 SQL 作业结果集 Action. 仅 MinorType=SPARK_SQL 有效（Batch 固定返回 State=NOT_SUPPORTED）。
                 * @param req DescribeJobResultRequest
                 * @return DescribeJobResultOutcome
                 */
                DescribeJobResultOutcome DescribeJobResult(const Model::DescribeJobResultRequest &request);
                void DescribeJobResultAsync(const Model::DescribeJobResultRequest& request, const DescribeJobResultAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeJobResultOutcomeCallable DescribeJobResultCallable(const Model::DescribeJobResultRequest& request);

                /**
                 *查询托管存储指定目录的Summary
                 * @param req DescribeLakeFsDirSummaryRequest
                 * @return DescribeLakeFsDirSummaryOutcome
                 */
                DescribeLakeFsDirSummaryOutcome DescribeLakeFsDirSummary(const Model::DescribeLakeFsDirSummaryRequest &request);
                void DescribeLakeFsDirSummaryAsync(const Model::DescribeLakeFsDirSummaryRequest& request, const DescribeLakeFsDirSummaryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeLakeFsDirSummaryOutcomeCallable DescribeLakeFsDirSummaryCallable(const Model::DescribeLakeFsDirSummaryRequest& request);

                /**
                 *查询用户的托管存储信息
                 * @param req DescribeLakeFsInfoRequest
                 * @return DescribeLakeFsInfoOutcome
                 */
                DescribeLakeFsInfoOutcome DescribeLakeFsInfo(const Model::DescribeLakeFsInfoRequest &request);
                void DescribeLakeFsInfoAsync(const Model::DescribeLakeFsInfoRequest& request, const DescribeLakeFsInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeLakeFsInfoOutcomeCallable DescribeLakeFsInfoCallable(const Model::DescribeLakeFsInfoRequest& request);

                /**
                 *获取LakeFs上task执行结果访问信息
                 * @param req DescribeLakeFsTaskResultRequest
                 * @return DescribeLakeFsTaskResultOutcome
                 */
                DescribeLakeFsTaskResultOutcome DescribeLakeFsTaskResult(const Model::DescribeLakeFsTaskResultRequest &request);
                void DescribeLakeFsTaskResultAsync(const Model::DescribeLakeFsTaskResultRequest& request, const DescribeLakeFsTaskResultAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeLakeFsTaskResultOutcomeCallable DescribeLakeFsTaskResultCallable(const Model::DescribeLakeFsTaskResultRequest& request);

                /**
                 *获取账户子账户信息
                 * @param req DescribeMCPSubUinRequest
                 * @return DescribeMCPSubUinOutcome
                 */
                DescribeMCPSubUinOutcome DescribeMCPSubUin(const Model::DescribeMCPSubUinRequest &request);
                void DescribeMCPSubUinAsync(const Model::DescribeMCPSubUinRequest& request, const DescribeMCPSubUinAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMCPSubUinOutcomeCallable DescribeMCPSubUinCallable(const Model::DescribeMCPSubUinRequest& request);

                /**
                 *该接口（DescribeTasks）用于查询任务列表
                 * @param req DescribeMCPTaskRequest
                 * @return DescribeMCPTaskOutcome
                 */
                DescribeMCPTaskOutcome DescribeMCPTask(const Model::DescribeMCPTaskRequest &request);
                void DescribeMCPTaskAsync(const Model::DescribeMCPTaskRequest& request, const DescribeMCPTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMCPTaskOutcomeCallable DescribeMCPTaskCallable(const Model::DescribeMCPTaskRequest& request);

                /**
                 *获取任务结果查询
                 * @param req DescribeMCPTaskResultRequest
                 * @return DescribeMCPTaskResultOutcome
                 */
                DescribeMCPTaskResultOutcome DescribeMCPTaskResult(const Model::DescribeMCPTaskResultRequest &request);
                void DescribeMCPTaskResultAsync(const Model::DescribeMCPTaskResultRequest& request, const DescribeMCPTaskResultAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMCPTaskResultOutcomeCallable DescribeMCPTaskResultCallable(const Model::DescribeMCPTaskResultRequest& request);

                /**
                 *查询训练实例的 MLflow 接入配置。 
MlFlowMode 表示接入的 mlflow 模式，支持 local=Sidecar / remote=已有 Server / none=不启用。云上默认为 remote。
MlFlowUrl 表示访问的 MLflow URL。
RunID, ExperimentID 对应MLflow 实验追踪用的参数 RunID, ExperimentID
                 * @param req DescribeMlFlowConfigRequest
                 * @return DescribeMlFlowConfigOutcome
                 */
                DescribeMlFlowConfigOutcome DescribeMlFlowConfig(const Model::DescribeMlFlowConfigRequest &request);
                void DescribeMlFlowConfigAsync(const Model::DescribeMlFlowConfigRequest& request, const DescribeMlFlowConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMlFlowConfigOutcomeCallable DescribeMlFlowConfigCallable(const Model::DescribeMlFlowConfigRequest& request);

                /**
                 *查询 MlFlow Server 状态
                 * @param req DescribeMlflowServerRequest
                 * @return DescribeMlflowServerOutcome
                 */
                DescribeMlflowServerOutcome DescribeMlflowServer(const Model::DescribeMlflowServerRequest &request);
                void DescribeMlflowServerAsync(const Model::DescribeMlflowServerRequest& request, const DescribeMlflowServerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMlflowServerOutcomeCallable DescribeMlflowServerCallable(const Model::DescribeMlflowServerRequest& request);

                /**
                 *查询 MlFlow Server K8s 事件
                 * @param req DescribeMlflowServerEventsRequest
                 * @return DescribeMlflowServerEventsOutcome
                 */
                DescribeMlflowServerEventsOutcome DescribeMlflowServerEvents(const Model::DescribeMlflowServerEventsRequest &request);
                void DescribeMlflowServerEventsAsync(const Model::DescribeMlflowServerEventsRequest& request, const DescribeMlflowServerEventsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMlflowServerEventsOutcomeCallable DescribeMlflowServerEventsCallable(const Model::DescribeMlflowServerEventsRequest& request);

                /**
                 *MlFlow Server Pod 列表响应
                 * @param req DescribeMlflowServerPodsRequest
                 * @return DescribeMlflowServerPodsOutcome
                 */
                DescribeMlflowServerPodsOutcome DescribeMlflowServerPods(const Model::DescribeMlflowServerPodsRequest &request);
                void DescribeMlflowServerPodsAsync(const Model::DescribeMlflowServerPodsRequest& request, const DescribeMlflowServerPodsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMlflowServerPodsOutcomeCallable DescribeMlflowServerPodsCallable(const Model::DescribeMlflowServerPodsRequest& request);

                /**
                 *根据模型 UID 查询该模型可选的推理引擎列表。后端自动根据模型的 SupportedEngines 声明或 ModelType 进行引擎过滤
                 * @param req DescribeModelEnginesRequest
                 * @return DescribeModelEnginesOutcome
                 */
                DescribeModelEnginesOutcome DescribeModelEngines(const Model::DescribeModelEnginesRequest &request);
                void DescribeModelEnginesAsync(const Model::DescribeModelEnginesRequest& request, const DescribeModelEnginesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeModelEnginesOutcomeCallable DescribeModelEnginesCallable(const Model::DescribeModelEnginesRequest& request);

                /**
                 *查询指定模型类型下可选的任务类型列表。
                 * @param req DescribeModelTaskOptionsRequest
                 * @return DescribeModelTaskOptionsOutcome
                 */
                DescribeModelTaskOptionsOutcome DescribeModelTaskOptions(const Model::DescribeModelTaskOptionsRequest &request);
                void DescribeModelTaskOptionsAsync(const Model::DescribeModelTaskOptionsRequest& request, const DescribeModelTaskOptionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeModelTaskOptionsOutcomeCallable DescribeModelTaskOptionsCallable(const Model::DescribeModelTaskOptionsRequest& request);

                /**
                 *根据资源组获取spark session列表
                 * @param req DescribeNativeSparkSessionsRequest
                 * @return DescribeNativeSparkSessionsOutcome
                 */
                DescribeNativeSparkSessionsOutcome DescribeNativeSparkSessions(const Model::DescribeNativeSparkSessionsRequest &request);
                void DescribeNativeSparkSessionsAsync(const Model::DescribeNativeSparkSessionsRequest& request, const DescribeNativeSparkSessionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNativeSparkSessionsOutcomeCallable DescribeNativeSparkSessionsCallable(const Model::DescribeNativeSparkSessionsRequest& request);

                /**
                 *查询网络配置列表
                 * @param req DescribeNetworkConnectionsRequest
                 * @return DescribeNetworkConnectionsOutcome
                 */
                DescribeNetworkConnectionsOutcome DescribeNetworkConnections(const Model::DescribeNetworkConnectionsRequest &request);
                void DescribeNetworkConnectionsAsync(const Model::DescribeNetworkConnectionsRequest& request, const DescribeNetworkConnectionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNetworkConnectionsOutcomeCallable DescribeNetworkConnectionsCallable(const Model::DescribeNetworkConnectionsRequest& request);

                /**
                 *本接口（DescribeNotebookSession）用于查询交互式 session详情信息
                 * @param req DescribeNotebookSessionRequest
                 * @return DescribeNotebookSessionOutcome
                 */
                DescribeNotebookSessionOutcome DescribeNotebookSession(const Model::DescribeNotebookSessionRequest &request);
                void DescribeNotebookSessionAsync(const Model::DescribeNotebookSessionRequest& request, const DescribeNotebookSessionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNotebookSessionOutcomeCallable DescribeNotebookSessionCallable(const Model::DescribeNotebookSessionRequest& request);

                /**
                 *本接口（DescribeNotebookSessionLog）用于查询交互式 session日志
                 * @param req DescribeNotebookSessionLogRequest
                 * @return DescribeNotebookSessionLogOutcome
                 */
                DescribeNotebookSessionLogOutcome DescribeNotebookSessionLog(const Model::DescribeNotebookSessionLogRequest &request);
                void DescribeNotebookSessionLogAsync(const Model::DescribeNotebookSessionLogRequest& request, const DescribeNotebookSessionLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNotebookSessionLogOutcomeCallable DescribeNotebookSessionLogCallable(const Model::DescribeNotebookSessionLogRequest& request);

                /**
                 *本接口（DescribeNotebookSessionStatement）用于查询session 中执行任务的详情
                 * @param req DescribeNotebookSessionStatementRequest
                 * @return DescribeNotebookSessionStatementOutcome
                 */
                DescribeNotebookSessionStatementOutcome DescribeNotebookSessionStatement(const Model::DescribeNotebookSessionStatementRequest &request);
                void DescribeNotebookSessionStatementAsync(const Model::DescribeNotebookSessionStatementRequest& request, const DescribeNotebookSessionStatementAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNotebookSessionStatementOutcomeCallable DescribeNotebookSessionStatementCallable(const Model::DescribeNotebookSessionStatementRequest& request);

                /**
                 *本接口（DescribeNotebookSessionStatementSqlResult）用于获取statement运行结果。
                 * @param req DescribeNotebookSessionStatementSqlResultRequest
                 * @return DescribeNotebookSessionStatementSqlResultOutcome
                 */
                DescribeNotebookSessionStatementSqlResultOutcome DescribeNotebookSessionStatementSqlResult(const Model::DescribeNotebookSessionStatementSqlResultRequest &request);
                void DescribeNotebookSessionStatementSqlResultAsync(const Model::DescribeNotebookSessionStatementSqlResultRequest& request, const DescribeNotebookSessionStatementSqlResultAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNotebookSessionStatementSqlResultOutcomeCallable DescribeNotebookSessionStatementSqlResultCallable(const Model::DescribeNotebookSessionStatementSqlResultRequest& request);

                /**
                 *本接口（DescribeNotebookSessionStatements）用于查询Session中执行的任务列表
                 * @param req DescribeNotebookSessionStatementsRequest
                 * @return DescribeNotebookSessionStatementsOutcome
                 */
                DescribeNotebookSessionStatementsOutcome DescribeNotebookSessionStatements(const Model::DescribeNotebookSessionStatementsRequest &request);
                void DescribeNotebookSessionStatementsAsync(const Model::DescribeNotebookSessionStatementsRequest& request, const DescribeNotebookSessionStatementsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNotebookSessionStatementsOutcomeCallable DescribeNotebookSessionStatementsCallable(const Model::DescribeNotebookSessionStatementsRequest& request);

                /**
                 *本接口（DescribeNotebookSessions）用于查询交互式 session列表
                 * @param req DescribeNotebookSessionsRequest
                 * @return DescribeNotebookSessionsOutcome
                 */
                DescribeNotebookSessionsOutcome DescribeNotebookSessions(const Model::DescribeNotebookSessionsRequest &request);
                void DescribeNotebookSessionsAsync(const Model::DescribeNotebookSessionsRequest& request, const DescribeNotebookSessionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNotebookSessionsOutcomeCallable DescribeNotebookSessionsCallable(const Model::DescribeNotebookSessionsRequest& request);

                /**
                 *此接口（DescribeOtherCHDFSBindingList）用于查询其他产品元数据加速桶绑定列表
                 * @param req DescribeOtherCHDFSBindingListRequest
                 * @return DescribeOtherCHDFSBindingListOutcome
                 */
                DescribeOtherCHDFSBindingListOutcome DescribeOtherCHDFSBindingList(const Model::DescribeOtherCHDFSBindingListRequest &request);
                void DescribeOtherCHDFSBindingListAsync(const Model::DescribeOtherCHDFSBindingListRequest& request, const DescribeOtherCHDFSBindingListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeOtherCHDFSBindingListOutcomeCallable DescribeOtherCHDFSBindingListCallable(const Model::DescribeOtherCHDFSBindingListRequest& request);

                /**
                 *获取指定资源分区详情
                 * @param req DescribePartitionDetailRequest
                 * @return DescribePartitionDetailOutcome
                 */
                DescribePartitionDetailOutcome DescribePartitionDetail(const Model::DescribePartitionDetailRequest &request);
                void DescribePartitionDetailAsync(const Model::DescribePartitionDetailRequest& request, const DescribePartitionDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePartitionDetailOutcomeCallable DescribePartitionDetailCallable(const Model::DescribePartitionDetailRequest& request);

                /**
                 *查询指定资源分区的监控实时概览。指标命名规则 [queue_ 前缀]_<资源>_<K8s/Kueue 概念>[_business 后缀]：_business 后缀 = 计费口径（仅 ray-head/ray-worker 业务容器 limits，配额扣减与展示默认用）；无后缀 = K8s 实事口径（全部容器，对照排查用）。GPU 类指标按 GPU 卡型拆分多条 MetricValue（Labels.GpuType 区分）；gpu_limit_business 在 Prometheus 空集（无作业）时按分区配额卡型逐卡型补 value=0。分区维度额外含排队卡片指标（pending_workloads / admission_wait_seconds / top_queue_by_cpu 资源占用最高的队列，detail 表口径：按队列聚合活跃 Pod 的 cpu_limit 取 Top1，作业结束即归零，队列名见 Labels.QueueName（已截去 namespace 前缀与 -lq 后缀）；Kueue 预留口径对照见 top_queue_by_cpu_reserved）与按量月消耗卡片（postpay_month_consumed_total）。携带 QueueName 时切换为资源组维度，指标集双向隔离（详见 QueueName 参数说明）
                 * @param req DescribePartitionMonitorOverviewRequest
                 * @return DescribePartitionMonitorOverviewOutcome
                 */
                DescribePartitionMonitorOverviewOutcome DescribePartitionMonitorOverview(const Model::DescribePartitionMonitorOverviewRequest &request);
                void DescribePartitionMonitorOverviewAsync(const Model::DescribePartitionMonitorOverviewRequest& request, const DescribePartitionMonitorOverviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePartitionMonitorOverviewOutcomeCallable DescribePartitionMonitorOverviewCallable(const Model::DescribePartitionMonitorOverviewRequest& request);

                /**
                 *查询指定分区的所有队列列表
                 * @param req DescribePartitionQueuesRequest
                 * @return DescribePartitionQueuesOutcome
                 */
                DescribePartitionQueuesOutcome DescribePartitionQueues(const Model::DescribePartitionQueuesRequest &request);
                void DescribePartitionQueuesAsync(const Model::DescribePartitionQueuesRequest& request, const DescribePartitionQueuesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePartitionQueuesOutcomeCallable DescribePartitionQueuesCallable(const Model::DescribePartitionQueuesRequest& request);

                /**
                 *获取分区列表信息
                 * @param req DescribePartitionsRequest
                 * @return DescribePartitionsOutcome
                 */
                DescribePartitionsOutcome DescribePartitions(const Model::DescribePartitionsRequest &request);
                void DescribePartitionsAsync(const Model::DescribePartitionsRequest& request, const DescribePartitionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePartitionsOutcomeCallable DescribePartitionsCallable(const Model::DescribePartitionsRequest& request);

                /**
                 *获取零代码后训练的推荐参数和资源规格配置
                 * @param req DescribePostTrainingPresetRequest
                 * @return DescribePostTrainingPresetOutcome
                 */
                DescribePostTrainingPresetOutcome DescribePostTrainingPreset(const Model::DescribePostTrainingPresetRequest &request);
                void DescribePostTrainingPresetAsync(const Model::DescribePostTrainingPresetRequest& request, const DescribePostTrainingPresetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePostTrainingPresetOutcomeCallable DescribePostTrainingPresetCallable(const Model::DescribePostTrainingPresetRequest& request);

                /**
                 *获取推荐的高级参数
                 * @param req DescribeRecommendedParamsRequest
                 * @return DescribeRecommendedParamsOutcome
                 */
                DescribeRecommendedParamsOutcome DescribeRecommendedParams(const Model::DescribeRecommendedParamsRequest &request);
                void DescribeRecommendedParamsAsync(const Model::DescribeRecommendedParamsRequest& request, const DescribeRecommendedParamsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRecommendedParamsOutcomeCallable DescribeRecommendedParamsCallable(const Model::DescribeRecommendedParamsRequest& request);

                /**
                 *本接口根据资源组ID查询资源组CU使用情况
                 * @param req DescribeResourceGroupUsageInfoRequest
                 * @return DescribeResourceGroupUsageInfoOutcome
                 */
                DescribeResourceGroupUsageInfoOutcome DescribeResourceGroupUsageInfo(const Model::DescribeResourceGroupUsageInfoRequest &request);
                void DescribeResourceGroupUsageInfoAsync(const Model::DescribeResourceGroupUsageInfoRequest& request, const DescribeResourceGroupUsageInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeResourceGroupUsageInfoOutcomeCallable DescribeResourceGroupUsageInfoCallable(const Model::DescribeResourceGroupUsageInfoRequest& request);

                /**
                 *查询结果下载任务
                 * @param req DescribeResultDownloadRequest
                 * @return DescribeResultDownloadOutcome
                 */
                DescribeResultDownloadOutcome DescribeResultDownload(const Model::DescribeResultDownloadRequest &request);
                void DescribeResultDownloadAsync(const Model::DescribeResultDownloadRequest& request, const DescribeResultDownloadAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeResultDownloadOutcomeCallable DescribeResultDownloadCallable(const Model::DescribeResultDownloadRequest& request);

                /**
                 *查询可售卖的地域列表，仅返回状态为AVAILABLE的地域
                 * @param req DescribeSaleRegionsRequest
                 * @return DescribeSaleRegionsOutcome
                 */
                DescribeSaleRegionsOutcome DescribeSaleRegions(const Model::DescribeSaleRegionsRequest &request);
                void DescribeSaleRegionsAsync(const Model::DescribeSaleRegionsRequest& request, const DescribeSaleRegionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSaleRegionsOutcomeCallable DescribeSaleRegionsCallable(const Model::DescribeSaleRegionsRequest& request);

                /**
                 *查询当前地域可售卖的资源规格、最大配额，以及库存情况。StatusCategory 与 DescribePartitionAvailableQuota 数据同源，将实时可新增数量映射为库存分级；当请求 Region 与资源池实际部署地域不一致，或服务 cold-start 快照尚未就绪时，StatusCategory 为 null。
                 * @param req DescribeSaleResourceInfoRequest
                 * @return DescribeSaleResourceInfoOutcome
                 */
                DescribeSaleResourceInfoOutcome DescribeSaleResourceInfo(const Model::DescribeSaleResourceInfoRequest &request);
                void DescribeSaleResourceInfoAsync(const Model::DescribeSaleResourceInfoRequest& request, const DescribeSaleResourceInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSaleResourceInfoOutcomeCallable DescribeSaleResourceInfoCallable(const Model::DescribeSaleResourceInfoRequest& request);

                /**
                 *分页查询 Catalog 下 Schema 列表
                 * @param req DescribeSchemaNamesPageRequest
                 * @return DescribeSchemaNamesPageOutcome
                 */
                DescribeSchemaNamesPageOutcome DescribeSchemaNamesPage(const Model::DescribeSchemaNamesPageRequest &request);
                void DescribeSchemaNamesPageAsync(const Model::DescribeSchemaNamesPageRequest& request, const DescribeSchemaNamesPageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSchemaNamesPageOutcomeCallable DescribeSchemaNamesPageCallable(const Model::DescribeSchemaNamesPageRequest& request);

                /**
                 *该接口（DescribeScripts）用于查询SQL脚本列表
                 * @param req DescribeScriptsRequest
                 * @return DescribeScriptsOutcome
                 */
                DescribeScriptsOutcome DescribeScripts(const Model::DescribeScriptsRequest &request);
                void DescribeScriptsAsync(const Model::DescribeScriptsRequest& request, const DescribeScriptsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeScriptsOutcomeCallable DescribeScriptsCallable(const Model::DescribeScriptsRequest& request);

                /**
                 *获取指定大版本下所有小版本的所有内置镜像
                 * @param req DescribeSessionImageVersionRequest
                 * @return DescribeSessionImageVersionOutcome
                 */
                DescribeSessionImageVersionOutcome DescribeSessionImageVersion(const Model::DescribeSessionImageVersionRequest &request);
                void DescribeSessionImageVersionAsync(const Model::DescribeSessionImageVersionRequest& request, const DescribeSessionImageVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSessionImageVersionOutcomeCallable DescribeSessionImageVersionCallable(const Model::DescribeSessionImageVersionRequest& request);

                /**
                 *查询spark作业信息
                 * @param req DescribeSparkAppJobRequest
                 * @return DescribeSparkAppJobOutcome
                 */
                DescribeSparkAppJobOutcome DescribeSparkAppJob(const Model::DescribeSparkAppJobRequest &request);
                void DescribeSparkAppJobAsync(const Model::DescribeSparkAppJobRequest& request, const DescribeSparkAppJobAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSparkAppJobOutcomeCallable DescribeSparkAppJobCallable(const Model::DescribeSparkAppJobRequest& request);

                /**
                 *查询spark作业列表
                 * @param req DescribeSparkAppJobsRequest
                 * @return DescribeSparkAppJobsOutcome
                 */
                DescribeSparkAppJobsOutcome DescribeSparkAppJobs(const Model::DescribeSparkAppJobsRequest &request);
                void DescribeSparkAppJobsAsync(const Model::DescribeSparkAppJobsRequest& request, const DescribeSparkAppJobsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSparkAppJobsOutcomeCallable DescribeSparkAppJobsCallable(const Model::DescribeSparkAppJobsRequest& request);

                /**
                 *查询Spark作业的运行任务列表
                 * @param req DescribeSparkAppTasksRequest
                 * @return DescribeSparkAppTasksOutcome
                 */
                DescribeSparkAppTasksOutcome DescribeSparkAppTasks(const Model::DescribeSparkAppTasksRequest &request);
                void DescribeSparkAppTasksAsync(const Model::DescribeSparkAppTasksRequest& request, const DescribeSparkAppTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSparkAppTasksOutcomeCallable DescribeSparkAppTasksCallable(const Model::DescribeSparkAppTasksRequest& request);

                /**
                 *本接口（DescribeSparkSessionBatchSQL）用于查询Spark SQL批任务运行状态
                 * @param req DescribeSparkSessionBatchSQLRequest
                 * @return DescribeSparkSessionBatchSQLOutcome
                 */
                DescribeSparkSessionBatchSQLOutcome DescribeSparkSessionBatchSQL(const Model::DescribeSparkSessionBatchSQLRequest &request);
                void DescribeSparkSessionBatchSQLAsync(const Model::DescribeSparkSessionBatchSQLRequest& request, const DescribeSparkSessionBatchSQLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSparkSessionBatchSQLOutcomeCallable DescribeSparkSessionBatchSQLCallable(const Model::DescribeSparkSessionBatchSQLRequest& request);

                /**
                 *本接口（DescribeSparkSessionBatchSQLCost）用于查询Spark SQL批任务消耗
                 * @param req DescribeSparkSessionBatchSQLCostRequest
                 * @return DescribeSparkSessionBatchSQLCostOutcome
                 */
                DescribeSparkSessionBatchSQLCostOutcome DescribeSparkSessionBatchSQLCost(const Model::DescribeSparkSessionBatchSQLCostRequest &request);
                void DescribeSparkSessionBatchSQLCostAsync(const Model::DescribeSparkSessionBatchSQLCostRequest& request, const DescribeSparkSessionBatchSQLCostAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSparkSessionBatchSQLCostOutcomeCallable DescribeSparkSessionBatchSQLCostCallable(const Model::DescribeSparkSessionBatchSQLCostRequest& request);

                /**
                 *本接口（DescribeSparkSessionBatchSqlLog）用于查询Spark SQL批任务日志
                 * @param req DescribeSparkSessionBatchSqlLogRequest
                 * @return DescribeSparkSessionBatchSqlLogOutcome
                 */
                DescribeSparkSessionBatchSqlLogOutcome DescribeSparkSessionBatchSqlLog(const Model::DescribeSparkSessionBatchSqlLogRequest &request);
                void DescribeSparkSessionBatchSqlLogAsync(const Model::DescribeSparkSessionBatchSqlLogRequest& request, const DescribeSparkSessionBatchSqlLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSparkSessionBatchSqlLogOutcomeCallable DescribeSparkSessionBatchSqlLogCallable(const Model::DescribeSparkSessionBatchSqlLogRequest& request);

                /**
                 *查询标准引擎资源组信息
                 * @param req DescribeStandardEngineResourceGroupConfigInfoRequest
                 * @return DescribeStandardEngineResourceGroupConfigInfoOutcome
                 */
                DescribeStandardEngineResourceGroupConfigInfoOutcome DescribeStandardEngineResourceGroupConfigInfo(const Model::DescribeStandardEngineResourceGroupConfigInfoRequest &request);
                void DescribeStandardEngineResourceGroupConfigInfoAsync(const Model::DescribeStandardEngineResourceGroupConfigInfoRequest& request, const DescribeStandardEngineResourceGroupConfigInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeStandardEngineResourceGroupConfigInfoOutcomeCallable DescribeStandardEngineResourceGroupConfigInfoCallable(const Model::DescribeStandardEngineResourceGroupConfigInfoRequest& request);

                /**
                 *查询标准引擎资源组信息
                 * @param req DescribeStandardEngineResourceGroupsRequest
                 * @return DescribeStandardEngineResourceGroupsOutcome
                 */
                DescribeStandardEngineResourceGroupsOutcome DescribeStandardEngineResourceGroups(const Model::DescribeStandardEngineResourceGroupsRequest &request);
                void DescribeStandardEngineResourceGroupsAsync(const Model::DescribeStandardEngineResourceGroupsRequest& request, const DescribeStandardEngineResourceGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeStandardEngineResourceGroupsOutcomeCallable DescribeStandardEngineResourceGroupsCallable(const Model::DescribeStandardEngineResourceGroupsRequest& request);

                /**
                 *查询计算结果存储位置。
                 * @param req DescribeStoreLocationRequest
                 * @return DescribeStoreLocationOutcome
                 */
                DescribeStoreLocationOutcome DescribeStoreLocation(const Model::DescribeStoreLocationRequest &request);
                void DescribeStoreLocationAsync(const Model::DescribeStoreLocationRequest& request, const DescribeStoreLocationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeStoreLocationOutcomeCallable DescribeStoreLocationCallable(const Model::DescribeStoreLocationRequest& request);

                /**
                 *本接口（DescribeSubUserAccessPolicy）用于开通了第三方平台访问的用户，查询其子用户的访问策略
                 * @param req DescribeSubUserAccessPolicyRequest
                 * @return DescribeSubUserAccessPolicyOutcome
                 */
                DescribeSubUserAccessPolicyOutcome DescribeSubUserAccessPolicy(const Model::DescribeSubUserAccessPolicyRequest &request);
                void DescribeSubUserAccessPolicyAsync(const Model::DescribeSubUserAccessPolicyRequest& request, const DescribeSubUserAccessPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSubUserAccessPolicyOutcomeCallable DescribeSubUserAccessPolicyCallable(const Model::DescribeSubUserAccessPolicyRequest& request);

                /**
                 *是否成功开通TCLake
                 * @param req DescribeTCLakeMetaInstanceRequest
                 * @return DescribeTCLakeMetaInstanceOutcome
                 */
                DescribeTCLakeMetaInstanceOutcome DescribeTCLakeMetaInstance(const Model::DescribeTCLakeMetaInstanceRequest &request);
                void DescribeTCLakeMetaInstanceAsync(const Model::DescribeTCLakeMetaInstanceRequest& request, const DescribeTCLakeMetaInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTCLakeMetaInstanceOutcomeCallable DescribeTCLakeMetaInstanceCallable(const Model::DescribeTCLakeMetaInstanceRequest& request);

                /**
                 *本接口（DescribeTable），用于查询单个表的详细信息。
                 * @param req DescribeTableRequest
                 * @return DescribeTableOutcome
                 */
                DescribeTableOutcome DescribeTable(const Model::DescribeTableRequest &request);
                void DescribeTableAsync(const Model::DescribeTableRequest& request, const DescribeTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTableOutcomeCallable DescribeTableCallable(const Model::DescribeTableRequest& request);

                /**
                 *本接口（DescribeTablePartitions）用于查询数据表分区信息
                 * @param req DescribeTablePartitionsRequest
                 * @return DescribeTablePartitionsOutcome
                 */
                DescribeTablePartitionsOutcome DescribeTablePartitions(const Model::DescribeTablePartitionsRequest &request);
                void DescribeTablePartitionsAsync(const Model::DescribeTablePartitionsRequest& request, const DescribeTablePartitionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTablePartitionsOutcomeCallable DescribeTablePartitionsCallable(const Model::DescribeTablePartitionsRequest& request);

                /**
                 *本接口（DescribeTables）用于查询数据表列表。
                 * @param req DescribeTablesRequest
                 * @return DescribeTablesOutcome
                 */
                DescribeTablesOutcome DescribeTables(const Model::DescribeTablesRequest &request);
                void DescribeTablesAsync(const Model::DescribeTablesRequest& request, const DescribeTablesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTablesOutcomeCallable DescribeTablesCallable(const Model::DescribeTablesRequest& request);

                /**
                 *本接口（DescribeTables）用于查询数据表名称列表
                 * @param req DescribeTablesNameRequest
                 * @return DescribeTablesNameOutcome
                 */
                DescribeTablesNameOutcome DescribeTablesName(const Model::DescribeTablesNameRequest &request);
                void DescribeTablesNameAsync(const Model::DescribeTablesNameRequest& request, const DescribeTablesNameAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTablesNameOutcomeCallable DescribeTablesNameCallable(const Model::DescribeTablesNameRequest& request);

                /**
                 *该接口（DescribeTaskDetail）用于查询历史任务详情
                 * @param req DescribeTaskDetailRequest
                 * @return DescribeTaskDetailOutcome
                 */
                DescribeTaskDetailOutcome DescribeTaskDetail(const Model::DescribeTaskDetailRequest &request);
                void DescribeTaskDetailAsync(const Model::DescribeTaskDetailRequest& request, const DescribeTaskDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTaskDetailOutcomeCallable DescribeTaskDetailCallable(const Model::DescribeTaskDetailRequest& request);

                /**
                 *该接口（DescribleTasks）用于查询任务列表
                 * @param req DescribeTaskListRequest
                 * @return DescribeTaskListOutcome
                 */
                DescribeTaskListOutcome DescribeTaskList(const Model::DescribeTaskListRequest &request);
                void DescribeTaskListAsync(const Model::DescribeTaskListRequest& request, const DescribeTaskListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTaskListOutcomeCallable DescribeTaskListCallable(const Model::DescribeTaskListRequest& request);

                /**
                 *本接口（DescribeTaskLog）用于获取spark 作业任务日志详情
                 * @param req DescribeTaskLogRequest
                 * @return DescribeTaskLogOutcome
                 */
                DescribeTaskLogOutcome DescribeTaskLog(const Model::DescribeTaskLogRequest &request);
                void DescribeTaskLogAsync(const Model::DescribeTaskLogRequest& request, const DescribeTaskLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTaskLogOutcomeCallable DescribeTaskLogCallable(const Model::DescribeTaskLogRequest& request);

                /**
                 *查询任务监控指标信息
                 * @param req DescribeTaskMonitorInfosRequest
                 * @return DescribeTaskMonitorInfosOutcome
                 */
                DescribeTaskMonitorInfosOutcome DescribeTaskMonitorInfos(const Model::DescribeTaskMonitorInfosRequest &request);
                void DescribeTaskMonitorInfosAsync(const Model::DescribeTaskMonitorInfosRequest& request, const DescribeTaskMonitorInfosAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTaskMonitorInfosOutcomeCallable DescribeTaskMonitorInfosCallable(const Model::DescribeTaskMonitorInfosRequest& request);

                /**
                 *返回任务洞察资源用量
                 * @param req DescribeTaskResourceUsageRequest
                 * @return DescribeTaskResourceUsageOutcome
                 */
                DescribeTaskResourceUsageOutcome DescribeTaskResourceUsage(const Model::DescribeTaskResourceUsageRequest &request);
                void DescribeTaskResourceUsageAsync(const Model::DescribeTaskResourceUsageRequest& request, const DescribeTaskResourceUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTaskResourceUsageOutcomeCallable DescribeTaskResourceUsageCallable(const Model::DescribeTaskResourceUsageRequest& request);

                /**
                 *查询任务结果，仅支持30天以内的任务查询结果，且返回数据大小超过近50M会进行截断。
                 * @param req DescribeTaskResultRequest
                 * @return DescribeTaskResultOutcome
                 */
                DescribeTaskResultOutcome DescribeTaskResult(const Model::DescribeTaskResultRequest &request);
                void DescribeTaskResultAsync(const Model::DescribeTaskResultRequest& request, const DescribeTaskResultAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTaskResultOutcomeCallable DescribeTaskResultCallable(const Model::DescribeTaskResultRequest& request);

                /**
                 *该接口（DescribeTasks）用于查询任务列表
                 * @param req DescribeTasksRequest
                 * @return DescribeTasksOutcome
                 */
                DescribeTasksOutcome DescribeTasks(const Model::DescribeTasksRequest &request);
                void DescribeTasksAsync(const Model::DescribeTasksRequest& request, const DescribeTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTasksOutcomeCallable DescribeTasksCallable(const Model::DescribeTasksRequest& request);

                /**
                 *该接口用于洞察分析列表
                 * @param req DescribeTasksAnalysisRequest
                 * @return DescribeTasksAnalysisOutcome
                 */
                DescribeTasksAnalysisOutcome DescribeTasksAnalysis(const Model::DescribeTasksAnalysisRequest &request);
                void DescribeTasksAnalysisAsync(const Model::DescribeTasksAnalysisRequest& request, const DescribeTasksAnalysisAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTasksAnalysisOutcomeCallable DescribeTasksAnalysisCallable(const Model::DescribeTasksAnalysisRequest& request);

                /**
                 *该接口（DescribeTasksCostInfo）用于查询任务消耗
                 * @param req DescribeTasksCostInfoRequest
                 * @return DescribeTasksCostInfoOutcome
                 */
                DescribeTasksCostInfoOutcome DescribeTasksCostInfo(const Model::DescribeTasksCostInfoRequest &request);
                void DescribeTasksCostInfoAsync(const Model::DescribeTasksCostInfoRequest& request, const DescribeTasksCostInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTasksCostInfoOutcomeCallable DescribeTasksCostInfoCallable(const Model::DescribeTasksCostInfoRequest& request);

                /**
                 *查看任务概览页
                 * @param req DescribeTasksOverviewRequest
                 * @return DescribeTasksOverviewOutcome
                 */
                DescribeTasksOverviewOutcome DescribeTasksOverview(const Model::DescribeTasksOverviewRequest &request);
                void DescribeTasksOverviewAsync(const Model::DescribeTasksOverviewRequest& request, const DescribeTasksOverviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTasksOverviewOutcomeCallable DescribeTasksOverviewCallable(const Model::DescribeTasksOverviewRequest& request);

                /**
                 *本接口（RegisterThirdPartyAccessUser）查询开通第三方平台访问的用户信息
                 * @param req DescribeThirdPartyAccessUserRequest
                 * @return DescribeThirdPartyAccessUserOutcome
                 */
                DescribeThirdPartyAccessUserOutcome DescribeThirdPartyAccessUser(const Model::DescribeThirdPartyAccessUserRequest &request);
                void DescribeThirdPartyAccessUserAsync(const Model::DescribeThirdPartyAccessUserRequest& request, const DescribeThirdPartyAccessUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeThirdPartyAccessUserOutcomeCallable DescribeThirdPartyAccessUserCallable(const Model::DescribeThirdPartyAccessUserRequest& request);

                /**
                 *按 EMR 集群 ID 查询已导入的 TKE 集群详情，返回 tke_cluster 表中该条导入记录的核心字段，并对 LoadBalancerId / PrometheusInstanceId / ContainerLogTopicId 三个 ID 分别回查腾讯云 API 获取对应名称一并返回。名称查询失败或查不到时对应字段返回空字符串，不影响主接口返回。
                 * @param req DescribeTkeClusterImportInfoRequest
                 * @return DescribeTkeClusterImportInfoOutcome
                 */
                DescribeTkeClusterImportInfoOutcome DescribeTkeClusterImportInfo(const Model::DescribeTkeClusterImportInfoRequest &request);
                void DescribeTkeClusterImportInfoAsync(const Model::DescribeTkeClusterImportInfoRequest& request, const DescribeTkeClusterImportInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTkeClusterImportInfoOutcomeCallable DescribeTkeClusterImportInfoCallable(const Model::DescribeTkeClusterImportInfoRequest& request);

                /**
                 *列出训练实例 Checkpoint 文件列表的响应
                 * @param req DescribeTrainingCheckpointsRequest
                 * @return DescribeTrainingCheckpointsOutcome
                 */
                DescribeTrainingCheckpointsOutcome DescribeTrainingCheckpoints(const Model::DescribeTrainingCheckpointsRequest &request);
                void DescribeTrainingCheckpointsAsync(const Model::DescribeTrainingCheckpointsRequest& request, const DescribeTrainingCheckpointsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTrainingCheckpointsOutcomeCallable DescribeTrainingCheckpointsCallable(const Model::DescribeTrainingCheckpointsRequest& request);

                /**
                 *查询训练实例详情
                 * @param req DescribeTrainingJobInstanceRequest
                 * @return DescribeTrainingJobInstanceOutcome
                 */
                DescribeTrainingJobInstanceOutcome DescribeTrainingJobInstance(const Model::DescribeTrainingJobInstanceRequest &request);
                void DescribeTrainingJobInstanceAsync(const Model::DescribeTrainingJobInstanceRequest& request, const DescribeTrainingJobInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTrainingJobInstanceOutcomeCallable DescribeTrainingJobInstanceCallable(const Model::DescribeTrainingJobInstanceRequest& request);

                /**
                 *获取训练作业配置详情
                 * @param req DescribeTrainingJobSpecRequest
                 * @return DescribeTrainingJobSpecOutcome
                 */
                DescribeTrainingJobSpecOutcome DescribeTrainingJobSpec(const Model::DescribeTrainingJobSpecRequest &request);
                void DescribeTrainingJobSpecAsync(const Model::DescribeTrainingJobSpecRequest& request, const DescribeTrainingJobSpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTrainingJobSpecOutcomeCallable DescribeTrainingJobSpecCallable(const Model::DescribeTrainingJobSpecRequest& request);

                /**
                 *获取UDF权限信息
                 * @param req DescribeUDFPolicyRequest
                 * @return DescribeUDFPolicyOutcome
                 */
                DescribeUDFPolicyOutcome DescribeUDFPolicy(const Model::DescribeUDFPolicyRequest &request);
                void DescribeUDFPolicyAsync(const Model::DescribeUDFPolicyRequest& request, const DescribeUDFPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUDFPolicyOutcomeCallable DescribeUDFPolicyCallable(const Model::DescribeUDFPolicyRequest& request);

                /**
                 *查询可更新配置的引擎列表
                 * @param req DescribeUpdatableDataEnginesRequest
                 * @return DescribeUpdatableDataEnginesOutcome
                 */
                DescribeUpdatableDataEnginesOutcome DescribeUpdatableDataEngines(const Model::DescribeUpdatableDataEnginesRequest &request);
                void DescribeUpdatableDataEnginesAsync(const Model::DescribeUpdatableDataEnginesRequest& request, const DescribeUpdatableDataEnginesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUpdatableDataEnginesOutcomeCallable DescribeUpdatableDataEnginesCallable(const Model::DescribeUpdatableDataEnginesRequest& request);

                /**
                 *查询用户自定义引擎参数
                 * @param req DescribeUserDataEngineConfigRequest
                 * @return DescribeUserDataEngineConfigOutcome
                 */
                DescribeUserDataEngineConfigOutcome DescribeUserDataEngineConfig(const Model::DescribeUserDataEngineConfigRequest &request);
                void DescribeUserDataEngineConfigAsync(const Model::DescribeUserDataEngineConfigRequest& request, const DescribeUserDataEngineConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUserDataEngineConfigOutcomeCallable DescribeUserDataEngineConfigCallable(const Model::DescribeUserDataEngineConfigRequest& request);

                /**
                 *获取用户详细信息
                 * @param req DescribeUserInfoRequest
                 * @return DescribeUserInfoOutcome
                 */
                DescribeUserInfoOutcome DescribeUserInfo(const Model::DescribeUserInfoRequest &request);
                void DescribeUserInfoAsync(const Model::DescribeUserInfoRequest& request, const DescribeUserInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUserInfoOutcomeCallable DescribeUserInfoCallable(const Model::DescribeUserInfoRequest& request);

                /**
                 *该接口（DescribeUserRegisterTime）用于查询当前用户注册时间，并判断是否是老用户。
                 * @param req DescribeUserRegisterTimeRequest
                 * @return DescribeUserRegisterTimeOutcome
                 */
                DescribeUserRegisterTimeOutcome DescribeUserRegisterTime(const Model::DescribeUserRegisterTimeRequest &request);
                void DescribeUserRegisterTimeAsync(const Model::DescribeUserRegisterTimeRequest& request, const DescribeUserRegisterTimeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUserRegisterTimeOutcomeCallable DescribeUserRegisterTimeCallable(const Model::DescribeUserRegisterTimeRequest& request);

                /**
                 *列举用户角色信息
                 * @param req DescribeUserRolesRequest
                 * @return DescribeUserRolesOutcome
                 */
                DescribeUserRolesOutcome DescribeUserRoles(const Model::DescribeUserRolesRequest &request);
                void DescribeUserRolesAsync(const Model::DescribeUserRolesRequest& request, const DescribeUserRolesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUserRolesOutcomeCallable DescribeUserRolesCallable(const Model::DescribeUserRolesRequest& request);

                /**
                 *获取用户类型
                 * @param req DescribeUserTypeRequest
                 * @return DescribeUserTypeOutcome
                 */
                DescribeUserTypeOutcome DescribeUserType(const Model::DescribeUserTypeRequest &request);
                void DescribeUserTypeAsync(const Model::DescribeUserTypeRequest& request, const DescribeUserTypeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUserTypeOutcomeCallable DescribeUserTypeCallable(const Model::DescribeUserTypeRequest& request);

                /**
                 *查询用户vpc到引擎网络的连接
                 * @param req DescribeUserVpcConnectionRequest
                 * @return DescribeUserVpcConnectionOutcome
                 */
                DescribeUserVpcConnectionOutcome DescribeUserVpcConnection(const Model::DescribeUserVpcConnectionRequest &request);
                void DescribeUserVpcConnectionAsync(const Model::DescribeUserVpcConnectionRequest& request, const DescribeUserVpcConnectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUserVpcConnectionOutcomeCallable DescribeUserVpcConnectionCallable(const Model::DescribeUserVpcConnectionRequest& request);

                /**
                 *获取用户列表信息
                 * @param req DescribeUsersRequest
                 * @return DescribeUsersOutcome
                 */
                DescribeUsersOutcome DescribeUsers(const Model::DescribeUsersRequest &request);
                void DescribeUsersAsync(const Model::DescribeUsersRequest& request, const DescribeUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUsersOutcomeCallable DescribeUsersCallable(const Model::DescribeUsersRequest& request);

                /**
                 *本接口（DescribeViews）用于查询数据视图列表。
                 * @param req DescribeViewsRequest
                 * @return DescribeViewsOutcome
                 */
                DescribeViewsOutcome DescribeViews(const Model::DescribeViewsRequest &request);
                void DescribeViewsAsync(const Model::DescribeViewsRequest& request, const DescribeViewsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeViewsOutcomeCallable DescribeViewsCallable(const Model::DescribeViewsRequest& request);

                /**
                 *查询计算仓库列表 Action。
                 * @param req DescribeWarehousesRequest
                 * @return DescribeWarehousesOutcome
                 */
                DescribeWarehousesOutcome DescribeWarehouses(const Model::DescribeWarehousesRequest &request);
                void DescribeWarehousesAsync(const Model::DescribeWarehousesRequest& request, const DescribeWarehousesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeWarehousesOutcomeCallable DescribeWarehousesCallable(const Model::DescribeWarehousesRequest& request);

                /**
                 *获取工作组详细信息
                 * @param req DescribeWorkGroupInfoRequest
                 * @return DescribeWorkGroupInfoOutcome
                 */
                DescribeWorkGroupInfoOutcome DescribeWorkGroupInfo(const Model::DescribeWorkGroupInfoRequest &request);
                void DescribeWorkGroupInfoAsync(const Model::DescribeWorkGroupInfoRequest& request, const DescribeWorkGroupInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeWorkGroupInfoOutcomeCallable DescribeWorkGroupInfoCallable(const Model::DescribeWorkGroupInfoRequest& request);

                /**
                 *获取工作组列表
                 * @param req DescribeWorkGroupsRequest
                 * @return DescribeWorkGroupsOutcome
                 */
                DescribeWorkGroupsOutcome DescribeWorkGroups(const Model::DescribeWorkGroupsRequest &request);
                void DescribeWorkGroupsAsync(const Model::DescribeWorkGroupsRequest& request, const DescribeWorkGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeWorkGroupsOutcomeCallable DescribeWorkGroupsCallable(const Model::DescribeWorkGroupsRequest& request);

                /**
                 *解绑用户鉴权策略
                 * @param req DetachUserPolicyRequest
                 * @return DetachUserPolicyOutcome
                 */
                DetachUserPolicyOutcome DetachUserPolicy(const Model::DetachUserPolicyRequest &request);
                void DetachUserPolicyAsync(const Model::DetachUserPolicyRequest& request, const DetachUserPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DetachUserPolicyOutcomeCallable DetachUserPolicyCallable(const Model::DetachUserPolicyRequest& request);

                /**
                 *解绑工作组鉴权策略
                 * @param req DetachWorkGroupPolicyRequest
                 * @return DetachWorkGroupPolicyOutcome
                 */
                DetachWorkGroupPolicyOutcome DetachWorkGroupPolicy(const Model::DetachWorkGroupPolicyRequest &request);
                void DetachWorkGroupPolicyAsync(const Model::DetachWorkGroupPolicyRequest& request, const DetachWorkGroupPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DetachWorkGroupPolicyOutcomeCallable DetachWorkGroupPolicyCallable(const Model::DetachWorkGroupPolicyRequest& request);

                /**
                 *DMS元数据删除库
                 * @param req DropDMSDatabaseRequest
                 * @return DropDMSDatabaseOutcome
                 */
                DropDMSDatabaseOutcome DropDMSDatabase(const Model::DropDMSDatabaseRequest &request);
                void DropDMSDatabaseAsync(const Model::DropDMSDatabaseRequest& request, const DropDMSDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DropDMSDatabaseOutcomeCallable DropDMSDatabaseCallable(const Model::DropDMSDatabaseRequest& request);

                /**
                 *DMS元数据删除分区
                 * @param req DropDMSPartitionsRequest
                 * @return DropDMSPartitionsOutcome
                 */
                DropDMSPartitionsOutcome DropDMSPartitions(const Model::DropDMSPartitionsRequest &request);
                void DropDMSPartitionsAsync(const Model::DropDMSPartitionsRequest& request, const DropDMSPartitionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DropDMSPartitionsOutcomeCallable DropDMSPartitionsCallable(const Model::DropDMSPartitionsRequest& request);

                /**
                 *DMS元数据删除表
                 * @param req DropDMSTableRequest
                 * @return DropDMSTableOutcome
                 */
                DropDMSTableOutcome DropDMSTable(const Model::DropDMSTableRequest &request);
                void DropDMSTableAsync(const Model::DropDMSTableRequest& request, const DropDMSTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DropDMSTableOutcomeCallable DropDMSTableCallable(const Model::DropDMSTableRequest& request);

                /**
                 *生成创建托管表语句
                 * @param req GenerateCreateMangedTableSqlRequest
                 * @return GenerateCreateMangedTableSqlOutcome
                 */
                GenerateCreateMangedTableSqlOutcome GenerateCreateMangedTableSql(const Model::GenerateCreateMangedTableSqlRequest &request);
                void GenerateCreateMangedTableSqlAsync(const Model::GenerateCreateMangedTableSqlRequest& request, const GenerateCreateMangedTableSqlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GenerateCreateMangedTableSqlOutcomeCallable GenerateCreateMangedTableSqlCallable(const Model::GenerateCreateMangedTableSqlRequest& request);

                /**
                 *建表
                 * @param req GenerateInternalTableRequest
                 * @return GenerateInternalTableOutcome
                 */
                GenerateInternalTableOutcome GenerateInternalTable(const Model::GenerateInternalTableRequest &request);
                void GenerateInternalTableAsync(const Model::GenerateInternalTableRequest& request, const GenerateInternalTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GenerateInternalTableOutcomeCallable GenerateInternalTableCallable(const Model::GenerateInternalTableRequest& request);

                /**
                 *根据 exampleId 获取单个案例详情
                 * @param req GetExampleDetailRequest
                 * @return GetExampleDetailOutcome
                 */
                GetExampleDetailOutcome GetExampleDetail(const Model::GetExampleDetailRequest &request);
                void GetExampleDetailAsync(const Model::GetExampleDetailRequest& request, const GetExampleDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetExampleDetailOutcomeCallable GetExampleDetailCallable(const Model::GetExampleDetailRequest& request);

                /**
                 *获取单个模型详情
                 * @param req GetInferenceModelRequest
                 * @return GetInferenceModelOutcome
                 */
                GetInferenceModelOutcome GetInferenceModel(const Model::GetInferenceModelRequest &request);
                void GetInferenceModelAsync(const Model::GetInferenceModelRequest& request, const GetInferenceModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetInferenceModelOutcomeCallable GetInferenceModelCallable(const Model::GetInferenceModelRequest& request);

                /**
                 *获取单个推理服务详情
                 * @param req GetInferenceServiceRequest
                 * @return GetInferenceServiceOutcome
                 */
                GetInferenceServiceOutcome GetInferenceService(const Model::GetInferenceServiceRequest &request);
                void GetInferenceServiceAsync(const Model::GetInferenceServiceRequest& request, const GetInferenceServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetInferenceServiceOutcomeCallable GetInferenceServiceCallable(const Model::GetInferenceServiceRequest& request);

                /**
                 *根据配置ID获取作业配置详情
                 * @param req GetJobSpecRequest
                 * @return GetJobSpecOutcome
                 */
                GetJobSpecOutcome GetJobSpec(const Model::GetJobSpecRequest &request);
                void GetJobSpecAsync(const Model::GetJobSpecRequest& request, const GetJobSpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetJobSpecOutcomeCallable GetJobSpecCallable(const Model::GetJobSpecRequest& request);

                /**
                 *获取实验室详情
                 * @param req GetLabDetailRequest
                 * @return GetLabDetailOutcome
                 */
                GetLabDetailOutcome GetLabDetail(const Model::GetLabDetailRequest &request);
                void GetLabDetailAsync(const Model::GetLabDetailRequest& request, const GetLabDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetLabDetailOutcomeCallable GetLabDetailCallable(const Model::GetLabDetailRequest& request);

                /**
                 *获取实验室的事件流（基于 K8s Event + CLS 日志）
                 * @param req GetLabEventRequest
                 * @return GetLabEventOutcome
                 */
                GetLabEventOutcome GetLabEvent(const Model::GetLabEventRequest &request);
                void GetLabEventAsync(const Model::GetLabEventRequest& request, const GetLabEventAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetLabEventOutcomeCallable GetLabEventCallable(const Model::GetLabEventRequest& request);

                /**
                 *获取实验室的状态变更历史记录
                 * @param req GetLabHistoryRequest
                 * @return GetLabHistoryOutcome
                 */
                GetLabHistoryOutcome GetLabHistory(const Model::GetLabHistoryRequest &request);
                void GetLabHistoryAsync(const Model::GetLabHistoryRequest& request, const GetLabHistoryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetLabHistoryOutcomeCallable GetLabHistoryCallable(const Model::GetLabHistoryRequest& request);

                /**
                 *获取数据实验室Pod的YAML内容
                 * @param req GetLabPodYamlRequest
                 * @return GetLabPodYamlOutcome
                 */
                GetLabPodYamlOutcome GetLabPodYaml(const Model::GetLabPodYamlRequest &request);
                void GetLabPodYamlAsync(const Model::GetLabPodYamlRequest& request, const GetLabPodYamlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetLabPodYamlOutcomeCallable GetLabPodYamlCallable(const Model::GetLabPodYamlRequest& request);

                /**
                 *获取数据实验室的Pod列表
                 * @param req GetLabPodsRequest
                 * @return GetLabPodsOutcome
                 */
                GetLabPodsOutcome GetLabPods(const Model::GetLabPodsRequest &request);
                void GetLabPodsAsync(const Model::GetLabPodsRequest& request, const GetLabPodsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetLabPodsOutcomeCallable GetLabPodsCallable(const Model::GetLabPodsRequest& request);

                /**
                 *获取实验室ide访问地址
                 * @param req GetLabServiceUrlsRequest
                 * @return GetLabServiceUrlsOutcome
                 */
                GetLabServiceUrlsOutcome GetLabServiceUrls(const Model::GetLabServiceUrlsRequest &request);
                void GetLabServiceUrlsAsync(const Model::GetLabServiceUrlsRequest& request, const GetLabServiceUrlsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetLabServiceUrlsOutcomeCallable GetLabServiceUrlsCallable(const Model::GetLabServiceUrlsRequest& request);

                /**
                 *获取数据实验室对应的RayCluster YAML内容
                 * @param req GetLabYamlRequest
                 * @return GetLabYamlOutcome
                 */
                GetLabYamlOutcome GetLabYaml(const Model::GetLabYamlRequest &request);
                void GetLabYamlAsync(const Model::GetLabYamlRequest& request, const GetLabYamlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetLabYamlOutcomeCallable GetLabYamlCallable(const Model::GetLabYamlRequest& request);

                /**
                 *获取模型 config.json 配置（默认最新版本）
                 * @param req GetModelConfigRequest
                 * @return GetModelConfigOutcome
                 */
                GetModelConfigOutcome GetModelConfig(const Model::GetModelConfigRequest &request);
                void GetModelConfigAsync(const Model::GetModelConfigRequest& request, const GetModelConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetModelConfigOutcomeCallable GetModelConfigCallable(const Model::GetModelConfigRequest& request);

                /**
                 *获取模型文件树（默认最新版本）
                 * @param req GetModelFilesRequest
                 * @return GetModelFilesOutcome
                 */
                GetModelFilesOutcome GetModelFiles(const Model::GetModelFilesRequest &request);
                void GetModelFilesAsync(const Model::GetModelFilesRequest& request, const GetModelFilesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetModelFilesOutcomeCallable GetModelFilesCallable(const Model::GetModelFilesRequest& request);

                /**
                 *获取模型 README 信息（默认最新版本）
                 * @param req GetModelReadmeRequest
                 * @return GetModelReadmeOutcome
                 */
                GetModelReadmeOutcome GetModelReadme(const Model::GetModelReadmeRequest &request);
                void GetModelReadmeAsync(const Model::GetModelReadmeRequest& request, const GetModelReadmeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetModelReadmeOutcomeCallable GetModelReadmeCallable(const Model::GetModelReadmeRequest& request);

                /**
                 *GetOptimizerPolicy
                 * @param req GetOptimizerPolicyRequest
                 * @return GetOptimizerPolicyOutcome
                 */
                GetOptimizerPolicyOutcome GetOptimizerPolicy(const Model::GetOptimizerPolicyRequest &request);
                void GetOptimizerPolicyAsync(const Model::GetOptimizerPolicyRequest& request, const GetOptimizerPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetOptimizerPolicyOutcomeCallable GetOptimizerPolicyCallable(const Model::GetOptimizerPolicyRequest& request);

                /**
                 *获取Ray集群详情请求
                 * @param req GetRayClusterRequest
                 * @return GetRayClusterOutcome
                 */
                GetRayClusterOutcome GetRayCluster(const Model::GetRayClusterRequest &request);
                void GetRayClusterAsync(const Model::GetRayClusterRequest& request, const GetRayClusterAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetRayClusterOutcomeCallable GetRayClusterCallable(const Model::GetRayClusterRequest& request);

                /**
                 *获取Ray集群的事件流（基于 K8s Event + CLS 日志）
                 * @param req GetRayClusterEventRequest
                 * @return GetRayClusterEventOutcome
                 */
                GetRayClusterEventOutcome GetRayClusterEvent(const Model::GetRayClusterEventRequest &request);
                void GetRayClusterEventAsync(const Model::GetRayClusterEventRequest& request, const GetRayClusterEventAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetRayClusterEventOutcomeCallable GetRayClusterEventCallable(const Model::GetRayClusterEventRequest& request);

                /**
                 *获取集群状态历史
                 * @param req GetRayClusterHistoryRequest
                 * @return GetRayClusterHistoryOutcome
                 */
                GetRayClusterHistoryOutcome GetRayClusterHistory(const Model::GetRayClusterHistoryRequest &request);
                void GetRayClusterHistoryAsync(const Model::GetRayClusterHistoryRequest& request, const GetRayClusterHistoryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetRayClusterHistoryOutcomeCallable GetRayClusterHistoryCallable(const Model::GetRayClusterHistoryRequest& request);

                /**
                 *获取集群Pod的YAML内容
                 * @param req GetRayClusterPodYamlRequest
                 * @return GetRayClusterPodYamlOutcome
                 */
                GetRayClusterPodYamlOutcome GetRayClusterPodYaml(const Model::GetRayClusterPodYamlRequest &request);
                void GetRayClusterPodYamlAsync(const Model::GetRayClusterPodYamlRequest& request, const GetRayClusterPodYamlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetRayClusterPodYamlOutcomeCallable GetRayClusterPodYamlCallable(const Model::GetRayClusterPodYamlRequest& request);

                /**
                 *获取集群的Pod列表
                 * @param req GetRayClusterPodsRequest
                 * @return GetRayClusterPodsOutcome
                 */
                GetRayClusterPodsOutcome GetRayClusterPods(const Model::GetRayClusterPodsRequest &request);
                void GetRayClusterPodsAsync(const Model::GetRayClusterPodsRequest& request, const GetRayClusterPodsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetRayClusterPodsOutcomeCallable GetRayClusterPodsCallable(const Model::GetRayClusterPodsRequest& request);

                /**
                 *获取RayCluster的YAML内容
                 * @param req GetRayClusterYamlRequest
                 * @return GetRayClusterYamlOutcome
                 */
                GetRayClusterYamlOutcome GetRayClusterYaml(const Model::GetRayClusterYamlRequest &request);
                void GetRayClusterYamlAsync(const Model::GetRayClusterYamlRequest& request, const GetRayClusterYamlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetRayClusterYamlOutcomeCallable GetRayClusterYamlCallable(const Model::GetRayClusterYamlRequest& request);

                /**
                 *根据任务ID获取Ray任务详情
                 * @param req GetRayJobRequest
                 * @return GetRayJobOutcome
                 */
                GetRayJobOutcome GetRayJob(const Model::GetRayJobRequest &request);
                void GetRayJobAsync(const Model::GetRayJobRequest& request, const GetRayJobAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetRayJobOutcomeCallable GetRayJobCallable(const Model::GetRayJobRequest& request);

                /**
                 *通过 ResourceManager 调用 CLS SearchLog API 查询作业相关日志。不返回总数，使用 Context 进行翻页，ListOver 标识是否还有更多数据。
                 * @param req GetRayJobEventRequest
                 * @return GetRayJobEventOutcome
                 */
                GetRayJobEventOutcome GetRayJobEvent(const Model::GetRayJobEventRequest &request);
                void GetRayJobEventAsync(const Model::GetRayJobEventRequest& request, const GetRayJobEventAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetRayJobEventOutcomeCallable GetRayJobEventCallable(const Model::GetRayJobEventRequest& request);

                /**
                 *根据任务ID获取Ray任务的历史执行记录
                 * @param req GetRayJobHistoryRequest
                 * @return GetRayJobHistoryOutcome
                 */
                GetRayJobHistoryOutcome GetRayJobHistory(const Model::GetRayJobHistoryRequest &request);
                void GetRayJobHistoryAsync(const Model::GetRayJobHistoryRequest& request, const GetRayJobHistoryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetRayJobHistoryOutcomeCallable GetRayJobHistoryCallable(const Model::GetRayJobHistoryRequest& request);

                /**
                 *获取Pod的YAML内容
                 * @param req GetRayJobPodYamlRequest
                 * @return GetRayJobPodYamlOutcome
                 */
                GetRayJobPodYamlOutcome GetRayJobPodYaml(const Model::GetRayJobPodYamlRequest &request);
                void GetRayJobPodYamlAsync(const Model::GetRayJobPodYamlRequest& request, const GetRayJobPodYamlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetRayJobPodYamlOutcomeCallable GetRayJobPodYamlCallable(const Model::GetRayJobPodYamlRequest& request);

                /**
                 *获取作业的Pod列表
                 * @param req GetRayJobPodsRequest
                 * @return GetRayJobPodsOutcome
                 */
                GetRayJobPodsOutcome GetRayJobPods(const Model::GetRayJobPodsRequest &request);
                void GetRayJobPodsAsync(const Model::GetRayJobPodsRequest& request, const GetRayJobPodsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetRayJobPodsOutcomeCallable GetRayJobPodsCallable(const Model::GetRayJobPodsRequest& request);

                /**
                 *获取RayJob的YAML内容
                 * @param req GetRayJobYamlRequest
                 * @return GetRayJobYamlOutcome
                 */
                GetRayJobYamlOutcome GetRayJobYaml(const Model::GetRayJobYamlRequest &request);
                void GetRayJobYamlAsync(const Model::GetRayJobYamlRequest& request, const GetRayJobYamlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetRayJobYamlOutcomeCallable GetRayJobYamlCallable(const Model::GetRayJobYamlRequest& request);

                /**
                 *通过 ResourceManager 调用 CLS SearchLog API 查询 RayServe 部署相关事件日志。不返回总数，使用 Context 进行翻页，ListOver 标识是否还有更多数据。
                 * @param req GetRayServeEventRequest
                 * @return GetRayServeEventOutcome
                 */
                GetRayServeEventOutcome GetRayServeEvent(const Model::GetRayServeEventRequest &request);
                void GetRayServeEventAsync(const Model::GetRayServeEventRequest& request, const GetRayServeEventAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetRayServeEventOutcomeCallable GetRayServeEventCallable(const Model::GetRayServeEventRequest& request);

                /**
                 *获取资源配置模板详情
                 * @param req GetResourceConfigRequest
                 * @return GetResourceConfigOutcome
                 */
                GetResourceConfigOutcome GetResourceConfig(const Model::GetResourceConfigRequest &request);
                void GetResourceConfigAsync(const Model::GetResourceConfigRequest& request, const GetResourceConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetResourceConfigOutcomeCallable GetResourceConfigCallable(const Model::GetResourceConfigRequest& request);

                /**
                 *授权访问DLC Catalog
                 * @param req GrantDLCCatalogAccessRequest
                 * @return GrantDLCCatalogAccessOutcome
                 */
                GrantDLCCatalogAccessOutcome GrantDLCCatalogAccess(const Model::GrantDLCCatalogAccessRequest &request);
                void GrantDLCCatalogAccessAsync(const Model::GrantDLCCatalogAccessRequest& request, const GrantDLCCatalogAccessAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GrantDLCCatalogAccessOutcomeCallable GrantDLCCatalogAccessCallable(const Model::GrantDLCCatalogAccessRequest& request);

                /**
                 *通过 ClusterType 区分两种导入模式：TKE（直接导入裸 TKE 集群，ClusterId 为 TKE 集群 ID）或 EMR（通过 EMR 集群导入，ClusterId 为 EMR 集群 ID，底层会关联查询对应的 TKE 集群 ID 一并落库）。两种模式均将 TKE 集群 ID 存入 tke_cluster 表。接口是异步的，返回的 WorkflowId 可用于轮询注册进度；ResourcePoolId / ResourcePoolCode 为资源池的唯一标识。
                 * @param req ImportExternalClusterRequest
                 * @return ImportExternalClusterOutcome
                 */
                ImportExternalClusterOutcome ImportExternalCluster(const Model::ImportExternalClusterRequest &request);
                void ImportExternalClusterAsync(const Model::ImportExternalClusterRequest& request, const ImportExternalClusterAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ImportExternalClusterOutcomeCallable ImportExternalClusterCallable(const Model::ImportExternalClusterRequest& request);

                /**
                 *将用户在控制台选择的 EMR-TKE 集群及配套的 COS Bucket、Prometheus 实例、负载均衡、容器日志主题等资源，注册为 DLC 的外部资源池（EXTERNAL_TKE）。接口是异步的，返回的 WorkflowId 可用于轮询注册进度；ResourcePoolId / ResourcePoolCode 为资源池的唯一标识。
                 * @param req ImportTkeClusterRequest
                 * @return ImportTkeClusterOutcome
                 */
                ImportTkeClusterOutcome ImportTkeCluster(const Model::ImportTkeClusterRequest &request);
                void ImportTkeClusterAsync(const Model::ImportTkeClusterRequest& request, const ImportTkeClusterAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ImportTkeClusterOutcomeCallable ImportTkeClusterCallable(const Model::ImportTkeClusterRequest& request);

                /**
                 *开通TCLake
                 * @param req InitializeTCLakeRequest
                 * @return InitializeTCLakeOutcome
                 */
                InitializeTCLakeOutcome InitializeTCLake(const Model::InitializeTCLakeRequest &request);
                void InitializeTCLakeAsync(const Model::InitializeTCLakeRequest& request, const InitializeTCLakeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                InitializeTCLakeOutcomeCallable InitializeTCLakeCallable(const Model::InitializeTCLakeRequest& request);

                /**
                 *启动标准引擎资源组
                 * @param req LaunchStandardEngineResourceGroupsRequest
                 * @return LaunchStandardEngineResourceGroupsOutcome
                 */
                LaunchStandardEngineResourceGroupsOutcome LaunchStandardEngineResourceGroups(const Model::LaunchStandardEngineResourceGroupsRequest &request);
                void LaunchStandardEngineResourceGroupsAsync(const Model::LaunchStandardEngineResourceGroupsRequest& request, const LaunchStandardEngineResourceGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                LaunchStandardEngineResourceGroupsOutcomeCallable LaunchStandardEngineResourceGroupsCallable(const Model::LaunchStandardEngineResourceGroupsRequest& request);

                /**
                 *列出 API Key
                 * @param req ListApiKeysRequest
                 * @return ListApiKeysOutcome
                 */
                ListApiKeysOutcome ListApiKeys(const Model::ListApiKeysRequest &request);
                void ListApiKeysAsync(const Model::ListApiKeysRequest& request, const ListApiKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListApiKeysOutcomeCallable ListApiKeysCallable(const Model::ListApiKeysRequest& request);

                /**
                 *列出空闲 API Key（未绑定服务）
                 * @param req ListAvailableApiKeysRequest
                 * @return ListAvailableApiKeysOutcome
                 */
                ListAvailableApiKeysOutcome ListAvailableApiKeys(const Model::ListAvailableApiKeysRequest &request);
                void ListAvailableApiKeysAsync(const Model::ListAvailableApiKeysRequest& request, const ListAvailableApiKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListAvailableApiKeysOutcomeCallable ListAvailableApiKeysCallable(const Model::ListAvailableApiKeysRequest& request);

                /**
                 *查询评测排行榜（所有模型的评测汇总数据）
                 * @param req ListBenchmarkSummaryRequest
                 * @return ListBenchmarkSummaryOutcome
                 */
                ListBenchmarkSummaryOutcome ListBenchmarkSummary(const Model::ListBenchmarkSummaryRequest &request);
                void ListBenchmarkSummaryAsync(const Model::ListBenchmarkSummaryRequest& request, const ListBenchmarkSummaryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListBenchmarkSummaryOutcomeCallable ListBenchmarkSummaryCallable(const Model::ListBenchmarkSummaryRequest& request);

                /**
                 *列出性能评测任务
                 * @param req ListBenchmarkTasksRequest
                 * @return ListBenchmarkTasksOutcome
                 */
                ListBenchmarkTasksOutcome ListBenchmarkTasks(const Model::ListBenchmarkTasksRequest &request);
                void ListBenchmarkTasksAsync(const Model::ListBenchmarkTasksRequest& request, const ListBenchmarkTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListBenchmarkTasksOutcomeCallable ListBenchmarkTasksCallable(const Model::ListBenchmarkTasksRequest& request);

                /**
                 *列出所有集群组
                 * @param req ListClusterGroupsRequest
                 * @return ListClusterGroupsOutcome
                 */
                ListClusterGroupsOutcome ListClusterGroups(const Model::ListClusterGroupsRequest &request);
                void ListClusterGroupsAsync(const Model::ListClusterGroupsRequest& request, const ListClusterGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListClusterGroupsOutcomeCallable ListClusterGroupsCallable(const Model::ListClusterGroupsRequest& request);

                /**
                 *列出部署的副本列表
                 * @param req ListDeploymentReplicasRequest
                 * @return ListDeploymentReplicasOutcome
                 */
                ListDeploymentReplicasOutcome ListDeploymentReplicas(const Model::ListDeploymentReplicasRequest &request);
                void ListDeploymentReplicasAsync(const Model::ListDeploymentReplicasRequest& request, const ListDeploymentReplicasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListDeploymentReplicasOutcomeCallable ListDeploymentReplicasCallable(const Model::ListDeploymentReplicasRequest& request);

                /**
                 *列出推理服务的部署列表
                 * @param req ListDeploymentsRequest
                 * @return ListDeploymentsOutcome
                 */
                ListDeploymentsOutcome ListDeployments(const Model::ListDeploymentsRequest &request);
                void ListDeploymentsAsync(const Model::ListDeploymentsRequest& request, const ListDeploymentsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListDeploymentsOutcomeCallable ListDeploymentsCallable(const Model::ListDeploymentsRequest& request);

                /**
                 *获取所有案例分类
                 * @param req ListExampleCategoriesRequest
                 * @return ListExampleCategoriesOutcome
                 */
                ListExampleCategoriesOutcome ListExampleCategories(const Model::ListExampleCategoriesRequest &request);
                void ListExampleCategoriesAsync(const Model::ListExampleCategoriesRequest& request, const ListExampleCategoriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListExampleCategoriesOutcomeCallable ListExampleCategoriesCallable(const Model::ListExampleCategoriesRequest& request);

                /**
                 *获取所有案例分类
                 * @param req ListExampleDifficultiesRequest
                 * @return ListExampleDifficultiesOutcome
                 */
                ListExampleDifficultiesOutcome ListExampleDifficulties(const Model::ListExampleDifficultiesRequest &request);
                void ListExampleDifficultiesAsync(const Model::ListExampleDifficultiesRequest& request, const ListExampleDifficultiesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListExampleDifficultiesOutcomeCallable ListExampleDifficultiesCallable(const Model::ListExampleDifficultiesRequest& request);

                /**
                 *返回标签去重列表，按出现频次从高到低排序。
                 * @param req ListExampleTagsRequest
                 * @return ListExampleTagsOutcome
                 */
                ListExampleTagsOutcome ListExampleTags(const Model::ListExampleTagsRequest &request);
                void ListExampleTagsAsync(const Model::ListExampleTagsRequest& request, const ListExampleTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListExampleTagsOutcomeCallable ListExampleTagsCallable(const Model::ListExampleTagsRequest& request);

                /**
                 *案例列表
                 * @param req ListExamplesRequest
                 * @return ListExamplesOutcome
                 */
                ListExamplesOutcome ListExamples(const Model::ListExamplesRequest &request);
                void ListExamplesAsync(const Model::ListExamplesRequest& request, const ListExamplesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListExamplesOutcomeCallable ListExamplesCallable(const Model::ListExamplesRequest& request);

                /**
                 *列出所有镜像
                 * @param req ListImagesRequest
                 * @return ListImagesOutcome
                 */
                ListImagesOutcome ListImages(const Model::ListImagesRequest &request);
                void ListImagesAsync(const Model::ListImagesRequest& request, const ListImagesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListImagesOutcomeCallable ListImagesCallable(const Model::ListImagesRequest& request);

                /**
                 *列出推理引擎
                 * @param req ListInferenceEnginesRequest
                 * @return ListInferenceEnginesOutcome
                 */
                ListInferenceEnginesOutcome ListInferenceEngines(const Model::ListInferenceEnginesRequest &request);
                void ListInferenceEnginesAsync(const Model::ListInferenceEnginesRequest& request, const ListInferenceEnginesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListInferenceEnginesOutcomeCallable ListInferenceEnginesCallable(const Model::ListInferenceEnginesRequest& request);

                /**
                 *列出推理模型（支持关键词过滤 + 分页）
                 * @param req ListInferenceModelsRequest
                 * @return ListInferenceModelsOutcome
                 */
                ListInferenceModelsOutcome ListInferenceModels(const Model::ListInferenceModelsRequest &request);
                void ListInferenceModelsAsync(const Model::ListInferenceModelsRequest& request, const ListInferenceModelsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListInferenceModelsOutcomeCallable ListInferenceModelsCallable(const Model::ListInferenceModelsRequest& request);

                /**
                 *列出推理服务（支持关键词和状态过滤 + 分页）
                 * @param req ListInferenceServicesRequest
                 * @return ListInferenceServicesOutcome
                 */
                ListInferenceServicesOutcome ListInferenceServices(const Model::ListInferenceServicesRequest &request);
                void ListInferenceServicesAsync(const Model::ListInferenceServicesRequest& request, const ListInferenceServicesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListInferenceServicesOutcomeCallable ListInferenceServicesCallable(const Model::ListInferenceServicesRequest& request);

                /**
                 *分页查询作业配置列表
                 * @param req ListJobSpecsRequest
                 * @return ListJobSpecsOutcome
                 */
                ListJobSpecsOutcome ListJobSpecs(const Model::ListJobSpecsRequest &request);
                void ListJobSpecsAsync(const Model::ListJobSpecsRequest& request, const ListJobSpecsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListJobSpecsOutcomeCallable ListJobSpecsCallable(const Model::ListJobSpecsRequest& request);

                /**
                 *分页查询某作业配置下产生的所有作业实例
                 * @param req ListJobsBySpecRequest
                 * @return ListJobsBySpecOutcome
                 */
                ListJobsBySpecOutcome ListJobsBySpec(const Model::ListJobsBySpecRequest &request);
                void ListJobsBySpecAsync(const Model::ListJobsBySpecRequest& request, const ListJobsBySpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListJobsBySpecOutcomeCallable ListJobsBySpecCallable(const Model::ListJobsBySpecRequest& request);

                /**
                 *列出实验室列表
                 * @param req ListLabsRequest
                 * @return ListLabsOutcome
                 */
                ListLabsOutcome ListLabs(const Model::ListLabsRequest &request);
                void ListLabsAsync(const Model::ListLabsRequest& request, const ListLabsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListLabsOutcomeCallable ListLabsCallable(const Model::ListLabsRequest& request);

                /**
                 *查询 MlFlow Server 关联的训练实例列表
                 * @param req ListMlflowServerTrainingInstancesRequest
                 * @return ListMlflowServerTrainingInstancesOutcome
                 */
                ListMlflowServerTrainingInstancesOutcome ListMlflowServerTrainingInstances(const Model::ListMlflowServerTrainingInstancesRequest &request);
                void ListMlflowServerTrainingInstancesAsync(const Model::ListMlflowServerTrainingInstancesRequest& request, const ListMlflowServerTrainingInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListMlflowServerTrainingInstancesOutcomeCallable ListMlflowServerTrainingInstancesCallable(const Model::ListMlflowServerTrainingInstancesRequest& request);

                /**
                 *列出 MlFlow Server
                 * @param req ListMlflowServersRequest
                 * @return ListMlflowServersOutcome
                 */
                ListMlflowServersOutcome ListMlflowServers(const Model::ListMlflowServersRequest &request);
                void ListMlflowServersAsync(const Model::ListMlflowServersRequest& request, const ListMlflowServersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListMlflowServersOutcomeCallable ListMlflowServersCallable(const Model::ListMlflowServersRequest& request);

                /**
                 *列出模型所有版本
                 * @param req ListModelVersionsRequest
                 * @return ListModelVersionsOutcome
                 */
                ListModelVersionsOutcome ListModelVersions(const Model::ListModelVersionsRequest &request);
                void ListModelVersionsAsync(const Model::ListModelVersionsRequest& request, const ListModelVersionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListModelVersionsOutcomeCallable ListModelVersionsCallable(const Model::ListModelVersionsRequest& request);

                /**
                 *查询指定 Ray 集群下提交的所有作业，分页返回。底层委托给 ListRayJobs，强制注入 ClusterId 作为过滤条件。
                 * @param req ListRayClusterJobsRequest
                 * @return ListRayClusterJobsOutcome
                 */
                ListRayClusterJobsOutcome ListRayClusterJobs(const Model::ListRayClusterJobsRequest &request);
                void ListRayClusterJobsAsync(const Model::ListRayClusterJobsRequest& request, const ListRayClusterJobsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListRayClusterJobsOutcomeCallable ListRayClusterJobsCallable(const Model::ListRayClusterJobsRequest& request);

                /**
                 *列出所有集群
                 * @param req ListRayClustersRequest
                 * @return ListRayClustersOutcome
                 */
                ListRayClustersOutcome ListRayClusters(const Model::ListRayClustersRequest &request);
                void ListRayClustersAsync(const Model::ListRayClustersRequest& request, const ListRayClustersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListRayClustersOutcomeCallable ListRayClustersCallable(const Model::ListRayClustersRequest& request);

                /**
                 *根据集群ID列出所有Ray任务
                 * @param req ListRayJobsRequest
                 * @return ListRayJobsOutcome
                 */
                ListRayJobsOutcome ListRayJobs(const Model::ListRayJobsRequest &request);
                void ListRayJobsAsync(const Model::ListRayJobsRequest& request, const ListRayJobsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListRayJobsOutcomeCallable ListRayJobsCallable(const Model::ListRayJobsRequest& request);

                /**
                 *列出用户在指定地域下的 CLB 负载均衡实例，返回实例 ID、名称与网络类型（OPEN/INTERNAL）。
                 * @param req ListRegionLbsRequest
                 * @return ListRegionLbsOutcome
                 */
                ListRegionLbsOutcome ListRegionLbs(const Model::ListRegionLbsRequest &request);
                void ListRegionLbsAsync(const Model::ListRegionLbsRequest& request, const ListRegionLbsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListRegionLbsOutcomeCallable ListRegionLbsCallable(const Model::ListRegionLbsRequest& request);

                /**
                 *列出所有资源配置模板
                 * @param req ListResourceConfigsRequest
                 * @return ListResourceConfigsOutcome
                 */
                ListResourceConfigsOutcome ListResourceConfigs(const Model::ListResourceConfigsRequest &request);
                void ListResourceConfigsAsync(const Model::ListResourceConfigsRequest& request, const ListResourceConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListResourceConfigsOutcomeCallable ListResourceConfigsCallable(const Model::ListResourceConfigsRequest& request);

                /**
                 *列出指定推理服务绑定的 API Key
                 * @param req ListServiceApiKeysRequest
                 * @return ListServiceApiKeysOutcome
                 */
                ListServiceApiKeysOutcome ListServiceApiKeys(const Model::ListServiceApiKeysRequest &request);
                void ListServiceApiKeysAsync(const Model::ListServiceApiKeysRequest& request, const ListServiceApiKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListServiceApiKeysOutcomeCallable ListServiceApiKeysCallable(const Model::ListServiceApiKeysRequest& request);

                /**
                 *根据集群ID列出所有Ray任务
                 * @param req ListStoragesRequest
                 * @return ListStoragesOutcome
                 */
                ListStoragesOutcome ListStorages(const Model::ListStoragesRequest &request);
                void ListStoragesAsync(const Model::ListStoragesRequest& request, const ListStoragesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListStoragesOutcomeCallable ListStoragesCallable(const Model::ListStoragesRequest& request);

                /**
                 *本接口（ListTaskJobLogDetail）用于获取spark 作业任务日志详情
                 * @param req ListTaskJobLogDetailRequest
                 * @return ListTaskJobLogDetailOutcome
                 */
                ListTaskJobLogDetailOutcome ListTaskJobLogDetail(const Model::ListTaskJobLogDetailRequest &request);
                void ListTaskJobLogDetailAsync(const Model::ListTaskJobLogDetailRequest& request, const ListTaskJobLogDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListTaskJobLogDetailOutcomeCallable ListTaskJobLogDetailCallable(const Model::ListTaskJobLogDetailRequest& request);

                /**
                 *本接口（ListTaskJobLogName）用于获取spark-jar日志名称列表
                 * @param req ListTaskJobLogNameRequest
                 * @return ListTaskJobLogNameOutcome
                 */
                ListTaskJobLogNameOutcome ListTaskJobLogName(const Model::ListTaskJobLogNameRequest &request);
                void ListTaskJobLogNameAsync(const Model::ListTaskJobLogNameRequest& request, const ListTaskJobLogNameAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListTaskJobLogNameOutcomeCallable ListTaskJobLogNameCallable(const Model::ListTaskJobLogNameRequest& request);

                /**
                 *获取tke纳管cos列表
                 * @param req ListTkeCosBucketsRequest
                 * @return ListTkeCosBucketsOutcome
                 */
                ListTkeCosBucketsOutcome ListTkeCosBuckets(const Model::ListTkeCosBucketsRequest &request);
                void ListTkeCosBucketsAsync(const Model::ListTkeCosBucketsRequest& request, const ListTkeCosBucketsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListTkeCosBucketsOutcomeCallable ListTkeCosBucketsCallable(const Model::ListTkeCosBucketsRequest& request);

                /**
                 *列出训练作业实例
                 * @param req ListTrainingJobInstanceRequest
                 * @return ListTrainingJobInstanceOutcome
                 */
                ListTrainingJobInstanceOutcome ListTrainingJobInstance(const Model::ListTrainingJobInstanceRequest &request);
                void ListTrainingJobInstanceAsync(const Model::ListTrainingJobInstanceRequest& request, const ListTrainingJobInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListTrainingJobInstanceOutcomeCallable ListTrainingJobInstanceCallable(const Model::ListTrainingJobInstanceRequest& request);

                /**
                 *获取训练作业配置的列表。
                 * @param req ListTrainingJobSpecRequest
                 * @return ListTrainingJobSpecOutcome
                 */
                ListTrainingJobSpecOutcome ListTrainingJobSpec(const Model::ListTrainingJobSpecRequest &request);
                void ListTrainingJobSpecAsync(const Model::ListTrainingJobSpecRequest& request, const ListTrainingJobSpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListTrainingJobSpecOutcomeCallable ListTrainingJobSpecCallable(const Model::ListTrainingJobSpecRequest& request);

                /**
                 *元数据锁
                 * @param req LockMetaDataRequest
                 * @return LockMetaDataOutcome
                 */
                LockMetaDataOutcome LockMetaData(const Model::LockMetaDataRequest &request);
                void LockMetaDataAsync(const Model::LockMetaDataRequest& request, const LockMetaDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                LockMetaDataOutcomeCallable LockMetaDataCallable(const Model::LockMetaDataRequest& request);

                /**
                 *修改sql查询界面高级设置。
                 * @param req ModifyAdvancedStoreLocationRequest
                 * @return ModifyAdvancedStoreLocationOutcome
                 */
                ModifyAdvancedStoreLocationOutcome ModifyAdvancedStoreLocation(const Model::ModifyAdvancedStoreLocationRequest &request);
                void ModifyAdvancedStoreLocationAsync(const Model::ModifyAdvancedStoreLocationRequest& request, const ModifyAdvancedStoreLocationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAdvancedStoreLocationOutcomeCallable ModifyAdvancedStoreLocationCallable(const Model::ModifyAdvancedStoreLocationRequest& request);

                /**
                 *修改集群的调度优先级（1-9，数字越大优先级越高）
                 * @param req ModifyClusterPriorityRequest
                 * @return ModifyClusterPriorityOutcome
                 */
                ModifyClusterPriorityOutcome ModifyClusterPriority(const Model::ModifyClusterPriorityRequest &request);
                void ModifyClusterPriorityAsync(const Model::ModifyClusterPriorityRequest& request, const ModifyClusterPriorityAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyClusterPriorityOutcomeCallable ModifyClusterPriorityCallable(const Model::ModifyClusterPriorityRequest& request);

                /**
                 *修改引擎描述信息
                 * @param req ModifyDataEngineDescriptionRequest
                 * @return ModifyDataEngineDescriptionOutcome
                 */
                ModifyDataEngineDescriptionOutcome ModifyDataEngineDescription(const Model::ModifyDataEngineDescriptionRequest &request);
                void ModifyDataEngineDescriptionAsync(const Model::ModifyDataEngineDescriptionRequest& request, const ModifyDataEngineDescriptionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyDataEngineDescriptionOutcomeCallable ModifyDataEngineDescriptionCallable(const Model::ModifyDataEngineDescriptionRequest& request);

                /**
                 *修改数据治理事件阈值
                 * @param req ModifyGovernEventRuleRequest
                 * @return ModifyGovernEventRuleOutcome
                 */
                ModifyGovernEventRuleOutcome ModifyGovernEventRule(const Model::ModifyGovernEventRuleRequest &request);
                void ModifyGovernEventRuleAsync(const Model::ModifyGovernEventRuleRequest& request, const ModifyGovernEventRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyGovernEventRuleOutcomeCallable ModifyGovernEventRuleCallable(const Model::ModifyGovernEventRuleRequest& request);

                /**
                 *修改作业定义。
                 * @param req ModifyJobDefinitionRequest
                 * @return ModifyJobDefinitionOutcome
                 */
                ModifyJobDefinitionOutcome ModifyJobDefinition(const Model::ModifyJobDefinitionRequest &request);
                void ModifyJobDefinitionAsync(const Model::ModifyJobDefinitionRequest& request, const ModifyJobDefinitionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyJobDefinitionOutcomeCallable ModifyJobDefinitionCallable(const Model::ModifyJobDefinitionRequest& request);

                /**
                 *修改实验室的调度优先级（1-9，数字越大优先级越高）
                 * @param req ModifyLabPriorityRequest
                 * @return ModifyLabPriorityOutcome
                 */
                ModifyLabPriorityOutcome ModifyLabPriority(const Model::ModifyLabPriorityRequest &request);
                void ModifyLabPriorityAsync(const Model::ModifyLabPriorityRequest& request, const ModifyLabPriorityAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyLabPriorityOutcomeCallable ModifyLabPriorityCallable(const Model::ModifyLabPriorityRequest& request);

                /**
                 *修改分区描述
                 * @param req ModifyPartitionDescriptionRequest
                 * @return ModifyPartitionDescriptionOutcome
                 */
                ModifyPartitionDescriptionOutcome ModifyPartitionDescription(const Model::ModifyPartitionDescriptionRequest &request);
                void ModifyPartitionDescriptionAsync(const Model::ModifyPartitionDescriptionRequest& request, const ModifyPartitionDescriptionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyPartitionDescriptionOutcomeCallable ModifyPartitionDescriptionCallable(const Model::ModifyPartitionDescriptionRequest& request);

                /**
                 *编辑资源队列：根据队列ID修改指定资源队列的别名（显示名）、描述、资源规格列表、队列类型以及混合弹性（HybridElasticEnabled 开关与 MaxElasticCu 上限）等信息。队列编码（QueueName）可选：传入时作为与 Id 的一致性校验键（不可变、不参与更新）；携带混合弹性参数时必传。混合弹性开关操作为纯弹性请求（不得与配额/展示字段同传）：true 开通、false 关闭（停止扩容信号，弹性量自然回落）。
                 * @param req ModifyPartitionQueueRequest
                 * @return ModifyPartitionQueueOutcome
                 */
                ModifyPartitionQueueOutcome ModifyPartitionQueue(const Model::ModifyPartitionQueueRequest &request);
                void ModifyPartitionQueueAsync(const Model::ModifyPartitionQueueRequest& request, const ModifyPartitionQueueAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyPartitionQueueOutcomeCallable ModifyPartitionQueueCallable(const Model::ModifyPartitionQueueRequest& request);

                /**
                 *更新spark作业
                 * @param req ModifySparkAppRequest
                 * @return ModifySparkAppOutcome
                 */
                ModifySparkAppOutcome ModifySparkApp(const Model::ModifySparkAppRequest &request);
                void ModifySparkAppAsync(const Model::ModifySparkAppRequest& request, const ModifySparkAppAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifySparkAppOutcomeCallable ModifySparkAppCallable(const Model::ModifySparkAppRequest& request);

                /**
                 *本接口（ModifySparkAppBatch）用于批量修改Spark作业参数配置
                 * @param req ModifySparkAppBatchRequest
                 * @return ModifySparkAppBatchOutcome
                 */
                ModifySparkAppBatchOutcome ModifySparkAppBatch(const Model::ModifySparkAppBatchRequest &request);
                void ModifySparkAppBatchAsync(const Model::ModifySparkAppBatchRequest& request, const ModifySparkAppBatchAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifySparkAppBatchOutcomeCallable ModifySparkAppBatchCallable(const Model::ModifySparkAppBatchRequest& request);

                /**
                 *更新tdlc spark作业
                 * @param req ModifySparkAppForTDLCRequest
                 * @return ModifySparkAppForTDLCOutcome
                 */
                ModifySparkAppForTDLCOutcome ModifySparkAppForTDLC(const Model::ModifySparkAppForTDLCRequest &request);
                void ModifySparkAppForTDLCAsync(const Model::ModifySparkAppForTDLCRequest& request, const ModifySparkAppForTDLCAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifySparkAppForTDLCOutcomeCallable ModifySparkAppForTDLCCallable(const Model::ModifySparkAppForTDLCRequest& request);

                /**
                 *就地更新训练作业配置
                 * @param req ModifyTrainingJobSpecRequest
                 * @return ModifyTrainingJobSpecOutcome
                 */
                ModifyTrainingJobSpecOutcome ModifyTrainingJobSpec(const Model::ModifyTrainingJobSpecRequest &request);
                void ModifyTrainingJobSpecAsync(const Model::ModifyTrainingJobSpecRequest& request, const ModifyTrainingJobSpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyTrainingJobSpecOutcomeCallable ModifyTrainingJobSpecCallable(const Model::ModifyTrainingJobSpecRequest& request);

                /**
                 *修改用户信息
                 * @param req ModifyUserRequest
                 * @return ModifyUserOutcome
                 */
                ModifyUserOutcome ModifyUser(const Model::ModifyUserRequest &request);
                void ModifyUserAsync(const Model::ModifyUserRequest& request, const ModifyUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyUserOutcomeCallable ModifyUserCallable(const Model::ModifyUserRequest& request);

                /**
                 *修改用户类型。只有管理员用户能够调用该接口进行操作
                 * @param req ModifyUserTypeRequest
                 * @return ModifyUserTypeOutcome
                 */
                ModifyUserTypeOutcome ModifyUserType(const Model::ModifyUserTypeRequest &request);
                void ModifyUserTypeAsync(const Model::ModifyUserTypeRequest& request, const ModifyUserTypeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyUserTypeOutcomeCallable ModifyUserTypeCallable(const Model::ModifyUserTypeRequest& request);

                /**
                 *修改工作组信息
                 * @param req ModifyWorkGroupRequest
                 * @return ModifyWorkGroupOutcome
                 */
                ModifyWorkGroupOutcome ModifyWorkGroup(const Model::ModifyWorkGroupRequest &request);
                void ModifyWorkGroupAsync(const Model::ModifyWorkGroupRequest& request, const ModifyWorkGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyWorkGroupOutcomeCallable ModifyWorkGroupCallable(const Model::ModifyWorkGroupRequest& request);

                /**
                 *暂停标准引擎session
                 * @param req PauseStandardEngineResourceGroupsRequest
                 * @return PauseStandardEngineResourceGroupsOutcome
                 */
                PauseStandardEngineResourceGroupsOutcome PauseStandardEngineResourceGroups(const Model::PauseStandardEngineResourceGroupsRequest &request);
                void PauseStandardEngineResourceGroupsAsync(const Model::PauseStandardEngineResourceGroupsRequest& request, const PauseStandardEngineResourceGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                PauseStandardEngineResourceGroupsOutcomeCallable PauseStandardEngineResourceGroupsCallable(const Model::PauseStandardEngineResourceGroupsRequest& request);

                /**
                 *返回指定时间范围内所有推理服务的聚合 KPI 值。
                 * @param req QueryDashboardOverviewRequest
                 * @return QueryDashboardOverviewOutcome
                 */
                QueryDashboardOverviewOutcome QueryDashboardOverview(const Model::QueryDashboardOverviewRequest &request);
                void QueryDashboardOverviewAsync(const Model::QueryDashboardOverviewRequest& request, const QueryDashboardOverviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                QueryDashboardOverviewOutcomeCallable QueryDashboardOverviewCallable(const Model::QueryDashboardOverviewRequest& request);

                /**
                 *查询监控大盘服务列表
                 * @param req QueryDashboardServiceListRequest
                 * @return QueryDashboardServiceListOutcome
                 */
                QueryDashboardServiceListOutcome QueryDashboardServiceList(const Model::QueryDashboardServiceListRequest &request);
                void QueryDashboardServiceListAsync(const Model::QueryDashboardServiceListRequest& request, const QueryDashboardServiceListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                QueryDashboardServiceListOutcomeCallable QueryDashboardServiceListCallable(const Model::QueryDashboardServiceListRequest& request);

                /**
                 *本接口（QueryInternalTableWarehouse）用于获取原生表warehouse路径
                 * @param req QueryInternalTableWarehouseRequest
                 * @return QueryInternalTableWarehouseOutcome
                 */
                QueryInternalTableWarehouseOutcome QueryInternalTableWarehouse(const Model::QueryInternalTableWarehouseRequest &request);
                void QueryInternalTableWarehouseAsync(const Model::QueryInternalTableWarehouseRequest& request, const QueryInternalTableWarehouseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                QueryInternalTableWarehouseOutcomeCallable QueryInternalTableWarehouseCallable(const Model::QueryInternalTableWarehouseRequest& request);

                /**
                 *查询监控概览数据（瞬时值）
                 * @param req QueryMonitorOverviewRequest
                 * @return QueryMonitorOverviewOutcome
                 */
                QueryMonitorOverviewOutcome QueryMonitorOverview(const Model::QueryMonitorOverviewRequest &request);
                void QueryMonitorOverviewAsync(const Model::QueryMonitorOverviewRequest& request, const QueryMonitorOverviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                QueryMonitorOverviewOutcomeCallable QueryMonitorOverviewCallable(const Model::QueryMonitorOverviewRequest& request);

                /**
                 *获取任务结果查询
                 * @param req QueryResultRequest
                 * @return QueryResultOutcome
                 */
                QueryResultOutcome QueryResult(const Model::QueryResultRequest &request);
                void QueryResultAsync(const Model::QueryResultRequest& request, const QueryResultAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                QueryResultOutcomeCallable QueryResultCallable(const Model::QueryResultRequest& request);

                /**
                 *该接口（QueryTaskCostDetail）用于查询任务消耗明细
                 * @param req QueryTaskCostDetailRequest
                 * @return QueryTaskCostDetailOutcome
                 */
                QueryTaskCostDetailOutcome QueryTaskCostDetail(const Model::QueryTaskCostDetailRequest &request);
                void QueryTaskCostDetailAsync(const Model::QueryTaskCostDetailRequest& request, const QueryTaskCostDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                QueryTaskCostDetailOutcomeCallable QueryTaskCostDetailCallable(const Model::QueryTaskCostDetailRequest& request);

                /**
                 *本接口（RegisterThirdPartyAccessUser）用于开通第三方平台访问
                 * @param req RegisterThirdPartyAccessUserRequest
                 * @return RegisterThirdPartyAccessUserOutcome
                 */
                RegisterThirdPartyAccessUserOutcome RegisterThirdPartyAccessUser(const Model::RegisterThirdPartyAccessUserRequest &request);
                void RegisterThirdPartyAccessUserAsync(const Model::RegisterThirdPartyAccessUserRequest& request, const RegisterThirdPartyAccessUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RegisterThirdPartyAccessUserOutcomeCallable RegisterThirdPartyAccessUserCallable(const Model::RegisterThirdPartyAccessUserRequest& request);

                /**
                 *续费数据引擎
                 * @param req RenewDataEngineRequest
                 * @return RenewDataEngineOutcome
                 */
                RenewDataEngineOutcome RenewDataEngine(const Model::RenewDataEngineRequest &request);
                void RenewDataEngineAsync(const Model::RenewDataEngineRequest& request, const RenewDataEngineAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RenewDataEngineOutcomeCallable RenewDataEngineCallable(const Model::RenewDataEngineRequest& request);

                /**
                 *上报元数据心跳
                 * @param req ReportHeartbeatMetaDataRequest
                 * @return ReportHeartbeatMetaDataOutcome
                 */
                ReportHeartbeatMetaDataOutcome ReportHeartbeatMetaData(const Model::ReportHeartbeatMetaDataRequest &request);
                void ReportHeartbeatMetaDataAsync(const Model::ReportHeartbeatMetaDataRequest& request, const ReportHeartbeatMetaDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ReportHeartbeatMetaDataOutcomeCallable ReportHeartbeatMetaDataCallable(const Model::ReportHeartbeatMetaDataRequest& request);

                /**
                 *重新运行性能评测任务
                 * @param req RerunBenchmarkTaskRequest
                 * @return RerunBenchmarkTaskOutcome
                 */
                RerunBenchmarkTaskOutcome RerunBenchmarkTask(const Model::RerunBenchmarkTaskRequest &request);
                void RerunBenchmarkTaskAsync(const Model::RerunBenchmarkTaskRequest& request, const RerunBenchmarkTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RerunBenchmarkTaskOutcomeCallable RerunBenchmarkTaskCallable(const Model::RerunBenchmarkTaskRequest& request);

                /**
                 *重启引擎
                 * @param req RestartDataEngineRequest
                 * @return RestartDataEngineOutcome
                 */
                RestartDataEngineOutcome RestartDataEngine(const Model::RestartDataEngineRequest &request);
                void RestartDataEngineAsync(const Model::RestartDataEngineRequest& request, const RestartDataEngineAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RestartDataEngineOutcomeCallable RestartDataEngineCallable(const Model::RestartDataEngineRequest& request);

                /**
                 *再次运行部署（以当前配置重新部署）
                 * @param req RestartDeploymentRequest
                 * @return RestartDeploymentOutcome
                 */
                RestartDeploymentOutcome RestartDeployment(const Model::RestartDeploymentRequest &request);
                void RestartDeploymentAsync(const Model::RestartDeploymentRequest& request, const RestartDeploymentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RestartDeploymentOutcomeCallable RestartDeploymentCallable(const Model::RestartDeploymentRequest& request);

                /**
                 *重启推理服务（操作所有部署）。
                 * @param req RestartInferenceServiceRequest
                 * @return RestartInferenceServiceOutcome
                 */
                RestartInferenceServiceOutcome RestartInferenceService(const Model::RestartInferenceServiceRequest &request);
                void RestartInferenceServiceAsync(const Model::RestartInferenceServiceRequest& request, const RestartInferenceServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RestartInferenceServiceOutcomeCallable RestartInferenceServiceCallable(const Model::RestartInferenceServiceRequest& request);

                /**
                 *断点续训（克隆实例）
                 * @param req ResumeTrainingJobInstanceRequest
                 * @return ResumeTrainingJobInstanceOutcome
                 */
                ResumeTrainingJobInstanceOutcome ResumeTrainingJobInstance(const Model::ResumeTrainingJobInstanceRequest &request);
                void ResumeTrainingJobInstanceAsync(const Model::ResumeTrainingJobInstanceRequest& request, const ResumeTrainingJobInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ResumeTrainingJobInstanceOutcomeCallable ResumeTrainingJobInstanceCallable(const Model::ResumeTrainingJobInstanceRequest& request);

                /**
                 *撤销DLC Catalog访问权限
                 * @param req RevokeDLCCatalogAccessRequest
                 * @return RevokeDLCCatalogAccessOutcome
                 */
                RevokeDLCCatalogAccessOutcome RevokeDLCCatalogAccess(const Model::RevokeDLCCatalogAccessRequest &request);
                void RevokeDLCCatalogAccessAsync(const Model::RevokeDLCCatalogAccessRequest& request, const RevokeDLCCatalogAccessAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RevokeDLCCatalogAccessOutcomeCallable RevokeDLCCatalogAccessCallable(const Model::RevokeDLCCatalogAccessRequest& request);

                /**
                 *回滚引擎镜像版本
                 * @param req RollbackDataEngineImageRequest
                 * @return RollbackDataEngineImageOutcome
                 */
                RollbackDataEngineImageOutcome RollbackDataEngineImage(const Model::RollbackDataEngineImageRequest &request);
                void RollbackDataEngineImageAsync(const Model::RollbackDataEngineImageRequest& request, const RollbackDataEngineImageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RollbackDataEngineImageOutcomeCallable RollbackDataEngineImageCallable(const Model::RollbackDataEngineImageRequest& request);

                /**
                 *基于指定作业配置提交一次作业实例
                 * @param req RunJobSpecRequest
                 * @return RunJobSpecOutcome
                 */
                RunJobSpecOutcome RunJobSpec(const Model::RunJobSpecRequest &request);
                void RunJobSpecAsync(const Model::RunJobSpecRequest& request, const RunJobSpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RunJobSpecOutcomeCallable RunJobSpecCallable(const Model::RunJobSpecRequest& request);

                /**
                 *设置优化策略的接口
                 * @param req SetOptimizerPolicyRequest
                 * @return SetOptimizerPolicyOutcome
                 */
                SetOptimizerPolicyOutcome SetOptimizerPolicy(const Model::SetOptimizerPolicyRequest &request);
                void SetOptimizerPolicyAsync(const Model::SetOptimizerPolicyRequest& request, const SetOptimizerPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SetOptimizerPolicyOutcomeCallable SetOptimizerPolicyCallable(const Model::SetOptimizerPolicyRequest& request);

                /**
                 *启动实验室
                 * @param req StartLabRequest
                 * @return StartLabOutcome
                 */
                StartLabOutcome StartLab(const Model::StartLabRequest &request);
                void StartLabAsync(const Model::StartLabRequest& request, const StartLabAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StartLabOutcomeCallable StartLabCallable(const Model::StartLabRequest& request);

                /**
                 *启动 MlFlow Server（apply K8s 资源，幂等可重试）
                 * @param req StartMlflowServerRequest
                 * @return StartMlflowServerOutcome
                 */
                StartMlflowServerOutcome StartMlflowServer(const Model::StartMlflowServerRequest &request);
                void StartMlflowServerAsync(const Model::StartMlflowServerRequest& request, const StartMlflowServerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StartMlflowServerOutcomeCallable StartMlflowServerCallable(const Model::StartMlflowServerRequest& request);

                /**
                 *启动集群
                 * @param req StartRayClusterRequest
                 * @return StartRayClusterOutcome
                 */
                StartRayClusterOutcome StartRayCluster(const Model::StartRayClusterRequest &request);
                void StartRayClusterAsync(const Model::StartRayClusterRequest& request, const StartRayClusterAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StartRayClusterOutcomeCallable StartRayClusterCallable(const Model::StartRayClusterRequest& request);

                /**
                 *停止性能评测任务
                 * @param req StopBenchmarkTaskRequest
                 * @return StopBenchmarkTaskOutcome
                 */
                StopBenchmarkTaskOutcome StopBenchmarkTask(const Model::StopBenchmarkTaskRequest &request);
                void StopBenchmarkTaskAsync(const Model::StopBenchmarkTaskRequest& request, const StopBenchmarkTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopBenchmarkTaskOutcomeCallable StopBenchmarkTaskCallable(const Model::StopBenchmarkTaskRequest& request);

                /**
                 *停止部署
                 * @param req StopDeploymentRequest
                 * @return StopDeploymentOutcome
                 */
                StopDeploymentOutcome StopDeployment(const Model::StopDeploymentRequest &request);
                void StopDeploymentAsync(const Model::StopDeploymentRequest& request, const StopDeploymentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopDeploymentOutcomeCallable StopDeploymentCallable(const Model::StopDeploymentRequest& request);

                /**
                 *停止推理服务（操作所有部署）。
                 * @param req StopInferenceServiceRequest
                 * @return StopInferenceServiceOutcome
                 */
                StopInferenceServiceOutcome StopInferenceService(const Model::StopInferenceServiceRequest &request);
                void StopInferenceServiceAsync(const Model::StopInferenceServiceRequest& request, const StopInferenceServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopInferenceServiceOutcomeCallable StopInferenceServiceCallable(const Model::StopInferenceServiceRequest& request);

                /**
                 *停止实验室
                 * @param req StopLabRequest
                 * @return StopLabOutcome
                 */
                StopLabOutcome StopLab(const Model::StopLabRequest &request);
                void StopLabAsync(const Model::StopLabRequest& request, const StopLabAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopLabOutcomeCallable StopLabCallable(const Model::StopLabRequest& request);

                /**
                 *停止 MlFlow Server
                 * @param req StopMlflowServerRequest
                 * @return StopMlflowServerOutcome
                 */
                StopMlflowServerOutcome StopMlflowServer(const Model::StopMlflowServerRequest &request);
                void StopMlflowServerAsync(const Model::StopMlflowServerRequest& request, const StopMlflowServerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopMlflowServerOutcomeCallable StopMlflowServerCallable(const Model::StopMlflowServerRequest& request);

                /**
                 *停止集群
                 * @param req StopRayClusterRequest
                 * @return StopRayClusterOutcome
                 */
                StopRayClusterOutcome StopRayCluster(const Model::StopRayClusterRequest &request);
                void StopRayClusterAsync(const Model::StopRayClusterRequest& request, const StopRayClusterAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopRayClusterOutcomeCallable StopRayClusterCallable(const Model::StopRayClusterRequest& request);

                /**
                 *提交新的Ray任务到指定集群
                 * @param req SubmitRayJobRequest
                 * @return SubmitRayJobOutcome
                 */
                SubmitRayJobOutcome SubmitRayJob(const Model::SubmitRayJobRequest &request);
                void SubmitRayJobAsync(const Model::SubmitRayJobRequest& request, const SubmitRayJobAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SubmitRayJobOutcomeCallable SubmitRayJobCallable(const Model::SubmitRayJobRequest& request);

                /**
                 *断点续训（克隆实例）
                 * @param req SubmitTrainingJobRequest
                 * @return SubmitTrainingJobOutcome
                 */
                SubmitTrainingJobOutcome SubmitTrainingJob(const Model::SubmitTrainingJobRequest &request);
                void SubmitTrainingJobAsync(const Model::SubmitTrainingJobRequest& request, const SubmitTrainingJobAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SubmitTrainingJobOutcomeCallable SubmitTrainingJobCallable(const Model::SubmitTrainingJobRequest& request);

                /**
                 *本接口用于控制挂起或启动数据引擎
                 * @param req SuspendResumeDataEngineRequest
                 * @return SuspendResumeDataEngineOutcome
                 */
                SuspendResumeDataEngineOutcome SuspendResumeDataEngine(const Model::SuspendResumeDataEngineRequest &request);
                void SuspendResumeDataEngineAsync(const Model::SuspendResumeDataEngineRequest& request, const SuspendResumeDataEngineAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SuspendResumeDataEngineOutcomeCallable SuspendResumeDataEngineCallable(const Model::SuspendResumeDataEngineRequest& request);

                /**
                 *切换主备集群
                 * @param req SwitchDataEngineRequest
                 * @return SwitchDataEngineOutcome
                 */
                SwitchDataEngineOutcome SwitchDataEngine(const Model::SwitchDataEngineRequest &request);
                void SwitchDataEngineAsync(const Model::SwitchDataEngineRequest& request, const SwitchDataEngineAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SwitchDataEngineOutcomeCallable SwitchDataEngineCallable(const Model::SwitchDataEngineRequest& request);

                /**
                 *切换引擎镜像版本
                 * @param req SwitchDataEngineImageRequest
                 * @return SwitchDataEngineImageOutcome
                 */
                SwitchDataEngineImageOutcome SwitchDataEngineImage(const Model::SwitchDataEngineImageRequest &request);
                void SwitchDataEngineImageAsync(const Model::SwitchDataEngineImageRequest& request, const SwitchDataEngineImageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SwitchDataEngineImageOutcomeCallable SwitchDataEngineImageCallable(const Model::SwitchDataEngineImageRequest& request);

                /**
                 *解绑用户上的用户组
                 * @param req UnbindWorkGroupsFromUserRequest
                 * @return UnbindWorkGroupsFromUserOutcome
                 */
                UnbindWorkGroupsFromUserOutcome UnbindWorkGroupsFromUser(const Model::UnbindWorkGroupsFromUserRequest &request);
                void UnbindWorkGroupsFromUserAsync(const Model::UnbindWorkGroupsFromUserRequest& request, const UnbindWorkGroupsFromUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UnbindWorkGroupsFromUserOutcomeCallable UnbindWorkGroupsFromUserCallable(const Model::UnbindWorkGroupsFromUserRequest& request);

                /**
                 *解绑数据源与队列
                 * @param req UnboundDatasourceHouseRequest
                 * @return UnboundDatasourceHouseOutcome
                 */
                UnboundDatasourceHouseOutcome UnboundDatasourceHouse(const Model::UnboundDatasourceHouseRequest &request);
                void UnboundDatasourceHouseAsync(const Model::UnboundDatasourceHouseRequest& request, const UnboundDatasourceHouseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UnboundDatasourceHouseOutcomeCallable UnboundDatasourceHouseCallable(const Model::UnboundDatasourceHouseRequest& request);

                /**
                 *元数据解锁
                 * @param req UnlockMetaDataRequest
                 * @return UnlockMetaDataOutcome
                 */
                UnlockMetaDataOutcome UnlockMetaData(const Model::UnlockMetaDataRequest &request);
                void UnlockMetaDataAsync(const Model::UnlockMetaDataRequest& request, const UnlockMetaDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UnlockMetaDataOutcomeCallable UnlockMetaDataCallable(const Model::UnlockMetaDataRequest& request);

                /**
                 *更新 API Key 状态
                 * @param req UpdateApiKeyStatusRequest
                 * @return UpdateApiKeyStatusOutcome
                 */
                UpdateApiKeyStatusOutcome UpdateApiKeyStatus(const Model::UpdateApiKeyStatusRequest &request);
                void UpdateApiKeyStatusAsync(const Model::UpdateApiKeyStatusRequest& request, const UpdateApiKeyStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateApiKeyStatusOutcomeCallable UpdateApiKeyStatusCallable(const Model::UpdateApiKeyStatusRequest& request);

                /**
                 *更新集群组
                 * @param req UpdateClusterGroupRequest
                 * @return UpdateClusterGroupOutcome
                 */
                UpdateClusterGroupOutcome UpdateClusterGroup(const Model::UpdateClusterGroupRequest &request);
                void UpdateClusterGroupAsync(const Model::UpdateClusterGroupRequest& request, const UpdateClusterGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateClusterGroupOutcomeCallable UpdateClusterGroupCallable(const Model::UpdateClusterGroupRequest& request);

                /**
                 *本接口用于更新数据引擎配置
                 * @param req UpdateDataEngineRequest
                 * @return UpdateDataEngineOutcome
                 */
                UpdateDataEngineOutcome UpdateDataEngine(const Model::UpdateDataEngineRequest &request);
                void UpdateDataEngineAsync(const Model::UpdateDataEngineRequest& request, const UpdateDataEngineAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateDataEngineOutcomeCallable UpdateDataEngineCallable(const Model::UpdateDataEngineRequest& request);

                /**
                 *用户某种操作，触发引擎配置修改
                 * @param req UpdateDataEngineConfigRequest
                 * @return UpdateDataEngineConfigOutcome
                 */
                UpdateDataEngineConfigOutcome UpdateDataEngineConfig(const Model::UpdateDataEngineConfigRequest &request);
                void UpdateDataEngineConfigAsync(const Model::UpdateDataEngineConfigRequest& request, const UpdateDataEngineConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateDataEngineConfigOutcomeCallable UpdateDataEngineConfigCallable(const Model::UpdateDataEngineConfigRequest& request);

                /**
                 *更新数据脱敏策略
                 * @param req UpdateDataMaskStrategyRequest
                 * @return UpdateDataMaskStrategyOutcome
                 */
                UpdateDataMaskStrategyOutcome UpdateDataMaskStrategy(const Model::UpdateDataMaskStrategyRequest &request);
                void UpdateDataMaskStrategyAsync(const Model::UpdateDataMaskStrategyRequest& request, const UpdateDataMaskStrategyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateDataMaskStrategyOutcomeCallable UpdateDataMaskStrategyCallable(const Model::UpdateDataMaskStrategyRequest& request);

                /**
                 *更新部署配置
                 * @param req UpdateDeploymentRequest
                 * @return UpdateDeploymentOutcome
                 */
                UpdateDeploymentOutcome UpdateDeployment(const Model::UpdateDeploymentRequest &request);
                void UpdateDeploymentAsync(const Model::UpdateDeploymentRequest& request, const UpdateDeploymentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateDeploymentOutcomeCallable UpdateDeploymentCallable(const Model::UpdateDeploymentRequest& request);

                /**
                 *更新标准引擎资源组网络配置信息
                 * @param req UpdateEngineResourceGroupNetworkConfigInfoRequest
                 * @return UpdateEngineResourceGroupNetworkConfigInfoOutcome
                 */
                UpdateEngineResourceGroupNetworkConfigInfoOutcome UpdateEngineResourceGroupNetworkConfigInfo(const Model::UpdateEngineResourceGroupNetworkConfigInfoRequest &request);
                void UpdateEngineResourceGroupNetworkConfigInfoAsync(const Model::UpdateEngineResourceGroupNetworkConfigInfoRequest& request, const UpdateEngineResourceGroupNetworkConfigInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateEngineResourceGroupNetworkConfigInfoOutcomeCallable UpdateEngineResourceGroupNetworkConfigInfoCallable(const Model::UpdateEngineResourceGroupNetworkConfigInfoRequest& request);

                /**
                 *更新推理模型（编辑标签、描述、参数量）
                 * @param req UpdateInferenceModelRequest
                 * @return UpdateInferenceModelOutcome
                 */
                UpdateInferenceModelOutcome UpdateInferenceModel(const Model::UpdateInferenceModelRequest &request);
                void UpdateInferenceModelAsync(const Model::UpdateInferenceModelRequest& request, const UpdateInferenceModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateInferenceModelOutcomeCallable UpdateInferenceModelCallable(const Model::UpdateInferenceModelRequest& request);

                /**
                 *更新已有作业配置的字段
                 * @param req UpdateJobSpecRequest
                 * @return UpdateJobSpecOutcome
                 */
                UpdateJobSpecOutcome UpdateJobSpec(const Model::UpdateJobSpecRequest &request);
                void UpdateJobSpecAsync(const Model::UpdateJobSpecRequest& request, const UpdateJobSpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateJobSpecOutcomeCallable UpdateJobSpecCallable(const Model::UpdateJobSpecRequest& request);

                /**
                 *修改作业配置的调度优先级（1-9，数字越大优先级越高）
                 * @param req UpdateJobSpecPriorityRequest
                 * @return UpdateJobSpecPriorityOutcome
                 */
                UpdateJobSpecPriorityOutcome UpdateJobSpecPriority(const Model::UpdateJobSpecPriorityRequest &request);
                void UpdateJobSpecPriorityAsync(const Model::UpdateJobSpecPriorityRequest& request, const UpdateJobSpecPriorityAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateJobSpecPriorityOutcomeCallable UpdateJobSpecPriorityCallable(const Model::UpdateJobSpecPriorityRequest& request);

                /**
                 *更新实验室配置：仅在 CREATED / STOPPED / FAILED 终态可用；变更落 MySQL，下次 Start 按新 spec 创建 K8s 资源
                 * @param req UpdateLabRequest
                 * @return UpdateLabOutcome
                 */
                UpdateLabOutcome UpdateLab(const Model::UpdateLabRequest &request);
                void UpdateLabAsync(const Model::UpdateLabRequest& request, const UpdateLabAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateLabOutcomeCallable UpdateLabCallable(const Model::UpdateLabRequest& request);

                /**
                 *更新网络配置
                 * @param req UpdateNetworkConnectionRequest
                 * @return UpdateNetworkConnectionOutcome
                 */
                UpdateNetworkConnectionOutcome UpdateNetworkConnection(const Model::UpdateNetworkConnectionRequest &request);
                void UpdateNetworkConnectionAsync(const Model::UpdateNetworkConnectionRequest& request, const UpdateNetworkConnectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateNetworkConnectionOutcomeCallable UpdateNetworkConnectionCallable(const Model::UpdateNetworkConnectionRequest& request);

                /**
                 *更新集群配置：仅在 CREATED / STOPPED / FAILED 终态可用；变更落 MySQL，下次 Start 按新 spec 创建 K8s 资源
                 * @param req UpdateRayClusterRequest
                 * @return UpdateRayClusterOutcome
                 */
                UpdateRayClusterOutcome UpdateRayCluster(const Model::UpdateRayClusterRequest &request);
                void UpdateRayClusterAsync(const Model::UpdateRayClusterRequest& request, const UpdateRayClusterAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateRayClusterOutcomeCallable UpdateRayClusterCallable(const Model::UpdateRayClusterRequest& request);

                /**
                 *更新处于 SUBMITTED/PENDING 状态的作业的优先级。仅 SUBMITTED/PENDING 状态的作业允许调整优先级。内部通过调用 Neutrino 的 UpdateJobConfig 接口更新 ENVIRONMENT 配置中的 priority 字段。
                 * @param req UpdateRayJobPriorityRequest
                 * @return UpdateRayJobPriorityOutcome
                 */
                UpdateRayJobPriorityOutcome UpdateRayJobPriority(const Model::UpdateRayJobPriorityRequest &request);
                void UpdateRayJobPriorityAsync(const Model::UpdateRayJobPriorityRequest& request, const UpdateRayJobPriorityAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateRayJobPriorityOutcomeCallable UpdateRayJobPriorityCallable(const Model::UpdateRayJobPriorityRequest& request);

                /**
                 *更新资源配置模板
                 * @param req UpdateResourceConfigRequest
                 * @return UpdateResourceConfigOutcome
                 */
                UpdateResourceConfigOutcome UpdateResourceConfig(const Model::UpdateResourceConfigRequest &request);
                void UpdateResourceConfigAsync(const Model::UpdateResourceConfigRequest& request, const UpdateResourceConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateResourceConfigOutcomeCallable UpdateResourceConfigCallable(const Model::UpdateResourceConfigRequest& request);

                /**
                 *此接口用于更新行过滤规则。注意只能更新过滤规则，不能更新规格对象catalog，database和table。
                 * @param req UpdateRowFilterRequest
                 * @return UpdateRowFilterOutcome
                 */
                UpdateRowFilterOutcome UpdateRowFilter(const Model::UpdateRowFilterRequest &request);
                void UpdateRowFilterAsync(const Model::UpdateRowFilterRequest& request, const UpdateRowFilterAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateRowFilterOutcomeCallable UpdateRowFilterCallable(const Model::UpdateRowFilterRequest& request);

                /**
                 *更新推理服务的 API-Key 鉴权配置（启用/停用）
                 * @param req UpdateServiceAuthConfigRequest
                 * @return UpdateServiceAuthConfigOutcome
                 */
                UpdateServiceAuthConfigOutcome UpdateServiceAuthConfig(const Model::UpdateServiceAuthConfigRequest &request);
                void UpdateServiceAuthConfigAsync(const Model::UpdateServiceAuthConfigRequest& request, const UpdateServiceAuthConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateServiceAuthConfigOutcomeCallable UpdateServiceAuthConfigCallable(const Model::UpdateServiceAuthConfigRequest& request);

                /**
                 *更新标准引擎资源组基础信息
                 * @param req UpdateStandardEngineResourceGroupBaseInfoRequest
                 * @return UpdateStandardEngineResourceGroupBaseInfoOutcome
                 */
                UpdateStandardEngineResourceGroupBaseInfoOutcome UpdateStandardEngineResourceGroupBaseInfo(const Model::UpdateStandardEngineResourceGroupBaseInfoRequest &request);
                void UpdateStandardEngineResourceGroupBaseInfoAsync(const Model::UpdateStandardEngineResourceGroupBaseInfoRequest& request, const UpdateStandardEngineResourceGroupBaseInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateStandardEngineResourceGroupBaseInfoOutcomeCallable UpdateStandardEngineResourceGroupBaseInfoCallable(const Model::UpdateStandardEngineResourceGroupBaseInfoRequest& request);

                /**
                 *更新标准引擎资源组基础信息
                 * @param req UpdateStandardEngineResourceGroupConfigInfoRequest
                 * @return UpdateStandardEngineResourceGroupConfigInfoOutcome
                 */
                UpdateStandardEngineResourceGroupConfigInfoOutcome UpdateStandardEngineResourceGroupConfigInfo(const Model::UpdateStandardEngineResourceGroupConfigInfoRequest &request);
                void UpdateStandardEngineResourceGroupConfigInfoAsync(const Model::UpdateStandardEngineResourceGroupConfigInfoRequest& request, const UpdateStandardEngineResourceGroupConfigInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateStandardEngineResourceGroupConfigInfoOutcomeCallable UpdateStandardEngineResourceGroupConfigInfoCallable(const Model::UpdateStandardEngineResourceGroupConfigInfoRequest& request);

                /**
                 *更新标准引擎资源组基础信息
                 * @param req UpdateStandardEngineResourceGroupResourceInfoRequest
                 * @return UpdateStandardEngineResourceGroupResourceInfoOutcome
                 */
                UpdateStandardEngineResourceGroupResourceInfoOutcome UpdateStandardEngineResourceGroupResourceInfo(const Model::UpdateStandardEngineResourceGroupResourceInfoRequest &request);
                void UpdateStandardEngineResourceGroupResourceInfoAsync(const Model::UpdateStandardEngineResourceGroupResourceInfoRequest& request, const UpdateStandardEngineResourceGroupResourceInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateStandardEngineResourceGroupResourceInfoOutcomeCallable UpdateStandardEngineResourceGroupResourceInfoCallable(const Model::UpdateStandardEngineResourceGroupResourceInfoRequest& request);

                /**
                 *UDP权限修改
                 * @param req UpdateUDFPolicyRequest
                 * @return UpdateUDFPolicyOutcome
                 */
                UpdateUDFPolicyOutcome UpdateUDFPolicy(const Model::UpdateUDFPolicyRequest &request);
                void UpdateUDFPolicyAsync(const Model::UpdateUDFPolicyRequest& request, const UpdateUDFPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateUDFPolicyOutcomeCallable UpdateUDFPolicyCallable(const Model::UpdateUDFPolicyRequest& request);

                /**
                 *修改用户引擎自定义配置
                 * @param req UpdateUserDataEngineConfigRequest
                 * @return UpdateUserDataEngineConfigOutcome
                 */
                UpdateUserDataEngineConfigOutcome UpdateUserDataEngineConfig(const Model::UpdateUserDataEngineConfigRequest &request);
                void UpdateUserDataEngineConfigAsync(const Model::UpdateUserDataEngineConfigRequest& request, const UpdateUserDataEngineConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateUserDataEngineConfigOutcomeCallable UpdateUserDataEngineConfigCallable(const Model::UpdateUserDataEngineConfigRequest& request);

                /**
                 *升级引擎镜像
                 * @param req UpgradeDataEngineImageRequest
                 * @return UpgradeDataEngineImageOutcome
                 */
                UpgradeDataEngineImageOutcome UpgradeDataEngineImage(const Model::UpgradeDataEngineImageRequest &request);
                void UpgradeDataEngineImageAsync(const Model::UpgradeDataEngineImageRequest& request, const UpgradeDataEngineImageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpgradeDataEngineImageOutcomeCallable UpgradeDataEngineImageCallable(const Model::UpgradeDataEngineImageRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_DLC_V20210125_DLCCLIENT_H_
