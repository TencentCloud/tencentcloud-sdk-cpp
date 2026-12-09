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

#ifndef TENCENTCLOUD_TCB_V20180608_TCBCLIENT_H_
#define TENCENTCLOUD_TCB_V20180608_TCBCLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/tcb/v20180608/model/AddProviderRequest.h>
#include <tencentcloud/tcb/v20180608/model/AddProviderResponse.h>
#include <tencentcloud/tcb/v20180608/model/AllocateEnvRequest.h>
#include <tencentcloud/tcb/v20180608/model/AllocateEnvResponse.h>
#include <tencentcloud/tcb/v20180608/model/AssumeRoleForAllocatedEnvRequest.h>
#include <tencentcloud/tcb/v20180608/model/AssumeRoleForAllocatedEnvResponse.h>
#include <tencentcloud/tcb/v20180608/model/BindClsRequest.h>
#include <tencentcloud/tcb/v20180608/model/BindClsResponse.h>
#include <tencentcloud/tcb/v20180608/model/BindStorageSourceRequest.h>
#include <tencentcloud/tcb/v20180608/model/BindStorageSourceResponse.h>
#include <tencentcloud/tcb/v20180608/model/CheckTcbServiceRequest.h>
#include <tencentcloud/tcb/v20180608/model/CheckTcbServiceResponse.h>
#include <tencentcloud/tcb/v20180608/model/CreateAIModelRequest.h>
#include <tencentcloud/tcb/v20180608/model/CreateAIModelResponse.h>
#include <tencentcloud/tcb/v20180608/model/CreateApiKeyRequest.h>
#include <tencentcloud/tcb/v20180608/model/CreateApiKeyResponse.h>
#include <tencentcloud/tcb/v20180608/model/CreateAuthDomainRequest.h>
#include <tencentcloud/tcb/v20180608/model/CreateAuthDomainResponse.h>
#include <tencentcloud/tcb/v20180608/model/CreateAuthUserRequest.h>
#include <tencentcloud/tcb/v20180608/model/CreateAuthUserResponse.h>
#include <tencentcloud/tcb/v20180608/model/CreateBillDealRequest.h>
#include <tencentcloud/tcb/v20180608/model/CreateBillDealResponse.h>
#include <tencentcloud/tcb/v20180608/model/CreateCloudAppRequest.h>
#include <tencentcloud/tcb/v20180608/model/CreateCloudAppResponse.h>
#include <tencentcloud/tcb/v20180608/model/CreateCustomAuthProviderRequest.h>
#include <tencentcloud/tcb/v20180608/model/CreateCustomAuthProviderResponse.h>
#include <tencentcloud/tcb/v20180608/model/CreateCustomLoginKeyRequest.h>
#include <tencentcloud/tcb/v20180608/model/CreateCustomLoginKeyResponse.h>
#include <tencentcloud/tcb/v20180608/model/CreateEnvRequest.h>
#include <tencentcloud/tcb/v20180608/model/CreateEnvResponse.h>
#include <tencentcloud/tcb/v20180608/model/CreateEnvResourceRequest.h>
#include <tencentcloud/tcb/v20180608/model/CreateEnvResourceResponse.h>
#include <tencentcloud/tcb/v20180608/model/CreateFunctionRequest.h>
#include <tencentcloud/tcb/v20180608/model/CreateFunctionResponse.h>
#include <tencentcloud/tcb/v20180608/model/CreateHTTPServiceRouteRequest.h>
#include <tencentcloud/tcb/v20180608/model/CreateHTTPServiceRouteResponse.h>
#include <tencentcloud/tcb/v20180608/model/CreateHostingDomainRequest.h>
#include <tencentcloud/tcb/v20180608/model/CreateHostingDomainResponse.h>
#include <tencentcloud/tcb/v20180608/model/CreateMySQLRequest.h>
#include <tencentcloud/tcb/v20180608/model/CreateMySQLResponse.h>
#include <tencentcloud/tcb/v20180608/model/CreatePlatformEnvRequest.h>
#include <tencentcloud/tcb/v20180608/model/CreatePlatformEnvResponse.h>
#include <tencentcloud/tcb/v20180608/model/CreatePlatformHTTPServiceRouteRequest.h>
#include <tencentcloud/tcb/v20180608/model/CreatePlatformHTTPServiceRouteResponse.h>
#include <tencentcloud/tcb/v20180608/model/CreateStaticStoreRequest.h>
#include <tencentcloud/tcb/v20180608/model/CreateStaticStoreResponse.h>
#include <tencentcloud/tcb/v20180608/model/CreateTableRequest.h>
#include <tencentcloud/tcb/v20180608/model/CreateTableResponse.h>
#include <tencentcloud/tcb/v20180608/model/CreateUserRequest.h>
#include <tencentcloud/tcb/v20180608/model/CreateUserResponse.h>
#include <tencentcloud/tcb/v20180608/model/DeleteAIModelRequest.h>
#include <tencentcloud/tcb/v20180608/model/DeleteAIModelResponse.h>
#include <tencentcloud/tcb/v20180608/model/DeleteApiKeyRequest.h>
#include <tencentcloud/tcb/v20180608/model/DeleteApiKeyResponse.h>
#include <tencentcloud/tcb/v20180608/model/DeleteAuthDomainRequest.h>
#include <tencentcloud/tcb/v20180608/model/DeleteAuthDomainResponse.h>
#include <tencentcloud/tcb/v20180608/model/DeleteAuthUserRequest.h>
#include <tencentcloud/tcb/v20180608/model/DeleteAuthUserResponse.h>
#include <tencentcloud/tcb/v20180608/model/DeleteCloudAppRequest.h>
#include <tencentcloud/tcb/v20180608/model/DeleteCloudAppResponse.h>
#include <tencentcloud/tcb/v20180608/model/DeleteCloudAppVersionRequest.h>
#include <tencentcloud/tcb/v20180608/model/DeleteCloudAppVersionResponse.h>
#include <tencentcloud/tcb/v20180608/model/DeleteCustomAuthProviderRequest.h>
#include <tencentcloud/tcb/v20180608/model/DeleteCustomAuthProviderResponse.h>
#include <tencentcloud/tcb/v20180608/model/DeleteFunctionRequest.h>
#include <tencentcloud/tcb/v20180608/model/DeleteFunctionResponse.h>
#include <tencentcloud/tcb/v20180608/model/DeleteHTTPServiceRouteRequest.h>
#include <tencentcloud/tcb/v20180608/model/DeleteHTTPServiceRouteResponse.h>
#include <tencentcloud/tcb/v20180608/model/DeletePlatformHTTPServiceRouteRequest.h>
#include <tencentcloud/tcb/v20180608/model/DeletePlatformHTTPServiceRouteResponse.h>
#include <tencentcloud/tcb/v20180608/model/DeleteProviderRequest.h>
#include <tencentcloud/tcb/v20180608/model/DeleteProviderResponse.h>
#include <tencentcloud/tcb/v20180608/model/DeleteTableRequest.h>
#include <tencentcloud/tcb/v20180608/model/DeleteTableResponse.h>
#include <tencentcloud/tcb/v20180608/model/DeleteUsersRequest.h>
#include <tencentcloud/tcb/v20180608/model/DeleteUsersResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeAIModelsRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeAIModelsResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeApiKeyListRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeApiKeyListResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeAuthConfigRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeAuthConfigResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeAuthDomainsRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeAuthDomainsResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeAuthUserRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeAuthUserResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeAuthUsersRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeAuthUsersResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeBaasPackageListRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeBaasPackageListResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeBillingInfoRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeBillingInfoResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeClientRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeClientResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCloudAppCosInfoRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCloudAppCosInfoResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCloudAppInfoRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCloudAppInfoResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCloudAppListRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCloudAppListResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCloudAppVersionRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCloudAppVersionResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCloudAppVersionListRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCloudAppVersionListResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCloudBaseBuildServiceRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCloudBaseBuildServiceResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCloudBaseRunBuildLogRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCloudBaseRunBuildLogResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCloudBaseRunServerVersionRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCloudBaseRunServerVersionResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCreateMySQLResultRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCreateMySQLResultResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCreditsUsageRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCreditsUsageResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCreditsUsageDetailRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCreditsUsageDetailResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCurveDataRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCurveDataResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCustomAuthProviderRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCustomAuthProviderResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCustomAuthProvidersRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeCustomAuthProvidersResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeDatabaseACLRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeDatabaseACLResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeEnvAccessControlRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeEnvAccessControlResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeEnvAccountCircleRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeEnvAccountCircleResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeEnvInfoRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeEnvInfoResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeEnvLimitRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeEnvLimitResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeEnvPlansRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeEnvPlansResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeEnvsRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeEnvsResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeGatewayVersionsRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeGatewayVersionsResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeHTTPServiceCachePurgeTaskRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeHTTPServiceCachePurgeTaskResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeHTTPServiceRouteRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeHTTPServiceRouteResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeHostingDomainTaskRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeHostingDomainTaskResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeLoginConfigRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeLoginConfigResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeManagedAIModelListRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeManagedAIModelListResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeMySQLClusterDetailRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeMySQLClusterDetailResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeMySQLTaskStatusRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeMySQLTaskStatusResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribePGUserMigrationRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribePGUserMigrationResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribePlatformAccountCircleRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribePlatformAccountCircleResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribePlatformCreditsUsageRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribePlatformCreditsUsageResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribePlatformCreditsUsageDetailRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribePlatformCreditsUsageDetailResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribePlatformEnvUsageRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribePlatformEnvUsageResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribePlatformHTTPServiceCachePurgeTaskRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribePlatformHTTPServiceCachePurgeTaskResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribePlatformHTTPServiceRouteRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribePlatformHTTPServiceRouteResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribePlatformsRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribePlatformsResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeQuotaDataRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeQuotaDataResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeResourcePermissionRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeResourcePermissionResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeSafeRuleRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeSafeRuleResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeStaticStoreRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeStaticStoreResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeTableRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeTableResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeTablesRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeTablesResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeTaskResultRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeTaskResultResponse.h>
#include <tencentcloud/tcb/v20180608/model/DescribeUserListRequest.h>
#include <tencentcloud/tcb/v20180608/model/DescribeUserListResponse.h>
#include <tencentcloud/tcb/v20180608/model/DestroyEnvRequest.h>
#include <tencentcloud/tcb/v20180608/model/DestroyEnvResponse.h>
#include <tencentcloud/tcb/v20180608/model/DestroyMySQLRequest.h>
#include <tencentcloud/tcb/v20180608/model/DestroyMySQLResponse.h>
#include <tencentcloud/tcb/v20180608/model/DestroyPlatformEnvRequest.h>
#include <tencentcloud/tcb/v20180608/model/DestroyPlatformEnvResponse.h>
#include <tencentcloud/tcb/v20180608/model/DestroyStaticStoreRequest.h>
#include <tencentcloud/tcb/v20180608/model/DestroyStaticStoreResponse.h>
#include <tencentcloud/tcb/v20180608/model/DownloadFunctionRequest.h>
#include <tencentcloud/tcb/v20180608/model/DownloadFunctionResponse.h>
#include <tencentcloud/tcb/v20180608/model/EnablePGDocumentExtRequest.h>
#include <tencentcloud/tcb/v20180608/model/EnablePGDocumentExtResponse.h>
#include <tencentcloud/tcb/v20180608/model/ExecutePGSqlRequest.h>
#include <tencentcloud/tcb/v20180608/model/ExecutePGSqlResponse.h>
#include <tencentcloud/tcb/v20180608/model/GetFunctionRequest.h>
#include <tencentcloud/tcb/v20180608/model/GetFunctionResponse.h>
#include <tencentcloud/tcb/v20180608/model/GetProvidersRequest.h>
#include <tencentcloud/tcb/v20180608/model/GetProvidersResponse.h>
#include <tencentcloud/tcb/v20180608/model/ListFunctionsRequest.h>
#include <tencentcloud/tcb/v20180608/model/ListFunctionsResponse.h>
#include <tencentcloud/tcb/v20180608/model/ListPGUserMigrationsRequest.h>
#include <tencentcloud/tcb/v20180608/model/ListPGUserMigrationsResponse.h>
#include <tencentcloud/tcb/v20180608/model/ListTablesRequest.h>
#include <tencentcloud/tcb/v20180608/model/ListTablesResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyAIModelStatusRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyAIModelStatusResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyAuthConfigRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyAuthConfigResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyAuthEmailTemplateRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyAuthEmailTemplateResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyAuthUserRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyAuthUserResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyClientRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyClientResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyClsTopicRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyClsTopicResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyCustomAuthProviderRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyCustomAuthProviderResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyDatabaseACLRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyDatabaseACLResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyEnvRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyEnvResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyEnvAccessControlRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyEnvAccessControlResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyEnvExtraRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyEnvExtraResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyEnvPlanRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyEnvPlanResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyHTTPServiceRouteRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyHTTPServiceRouteResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyLoginConfigRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyLoginConfigResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyPGInstanceSpecRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyPGInstanceSpecResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyPlatformEnvRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyPlatformEnvResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyPlatformHTTPServiceRouteRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyPlatformHTTPServiceRouteResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyProviderRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyProviderResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyResourcePermissionRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyResourcePermissionResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifySafeRuleRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifySafeRuleResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyStorageSourceRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyStorageSourceResponse.h>
#include <tencentcloud/tcb/v20180608/model/ModifyUserRequest.h>
#include <tencentcloud/tcb/v20180608/model/ModifyUserResponse.h>
#include <tencentcloud/tcb/v20180608/model/PreviewPGUserMigrationsRequest.h>
#include <tencentcloud/tcb/v20180608/model/PreviewPGUserMigrationsResponse.h>
#include <tencentcloud/tcb/v20180608/model/PurgeHTTPServiceCacheRequest.h>
#include <tencentcloud/tcb/v20180608/model/PurgeHTTPServiceCacheResponse.h>
#include <tencentcloud/tcb/v20180608/model/PurgePlatformHTTPServiceCacheRequest.h>
#include <tencentcloud/tcb/v20180608/model/PurgePlatformHTTPServiceCacheResponse.h>
#include <tencentcloud/tcb/v20180608/model/PushPGUserMigrationsRequest.h>
#include <tencentcloud/tcb/v20180608/model/PushPGUserMigrationsResponse.h>
#include <tencentcloud/tcb/v20180608/model/ReleaseEnvRequest.h>
#include <tencentcloud/tcb/v20180608/model/ReleaseEnvResponse.h>
#include <tencentcloud/tcb/v20180608/model/RenewEnvRequest.h>
#include <tencentcloud/tcb/v20180608/model/RenewEnvResponse.h>
#include <tencentcloud/tcb/v20180608/model/RepairPGUserMigrationHistoryRequest.h>
#include <tencentcloud/tcb/v20180608/model/RepairPGUserMigrationHistoryResponse.h>
#include <tencentcloud/tcb/v20180608/model/ResetPGAccountPasswordRequest.h>
#include <tencentcloud/tcb/v20180608/model/ResetPGAccountPasswordResponse.h>
#include <tencentcloud/tcb/v20180608/model/RunCommandsRequest.h>
#include <tencentcloud/tcb/v20180608/model/RunCommandsResponse.h>
#include <tencentcloud/tcb/v20180608/model/RunSqlRequest.h>
#include <tencentcloud/tcb/v20180608/model/RunSqlResponse.h>
#include <tencentcloud/tcb/v20180608/model/SearchClsLogRequest.h>
#include <tencentcloud/tcb/v20180608/model/SearchClsLogResponse.h>
#include <tencentcloud/tcb/v20180608/model/UnbindStorageSourceRequest.h>
#include <tencentcloud/tcb/v20180608/model/UnbindStorageSourceResponse.h>
#include <tencentcloud/tcb/v20180608/model/UpdateAIModelRequest.h>
#include <tencentcloud/tcb/v20180608/model/UpdateAIModelResponse.h>
#include <tencentcloud/tcb/v20180608/model/UpdateFunctionCodeRequest.h>
#include <tencentcloud/tcb/v20180608/model/UpdateFunctionCodeResponse.h>
#include <tencentcloud/tcb/v20180608/model/UpdateFunctionConfigurationRequest.h>
#include <tencentcloud/tcb/v20180608/model/UpdateFunctionConfigurationResponse.h>
#include <tencentcloud/tcb/v20180608/model/UpdateTableRequest.h>
#include <tencentcloud/tcb/v20180608/model/UpdateTableResponse.h>
#include <tencentcloud/tcb/v20180608/model/UpgradePGInstanceToDedicatedRequest.h>
#include <tencentcloud/tcb/v20180608/model/UpgradePGInstanceToDedicatedResponse.h>
#include <tencentcloud/tcb/v20180608/model/VerifyHTTPServiceRouteRequest.h>
#include <tencentcloud/tcb/v20180608/model/VerifyHTTPServiceRouteResponse.h>
#include <tencentcloud/tcb/v20180608/model/VerifyPlatformHTTPServiceRouteRequest.h>
#include <tencentcloud/tcb/v20180608/model/VerifyPlatformHTTPServiceRouteResponse.h>


namespace TencentCloud
{
    namespace Tcb
    {
        namespace V20180608
        {
            class TcbClient : public AbstractClient
            {
            public:
                TcbClient(const Credential &credential, const std::string &region);
                TcbClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::AddProviderResponse> AddProviderOutcome;
                typedef std::future<AddProviderOutcome> AddProviderOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::AddProviderRequest&, AddProviderOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddProviderAsyncHandler;
                typedef Outcome<Core::Error, Model::AllocateEnvResponse> AllocateEnvOutcome;
                typedef std::future<AllocateEnvOutcome> AllocateEnvOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::AllocateEnvRequest&, AllocateEnvOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AllocateEnvAsyncHandler;
                typedef Outcome<Core::Error, Model::AssumeRoleForAllocatedEnvResponse> AssumeRoleForAllocatedEnvOutcome;
                typedef std::future<AssumeRoleForAllocatedEnvOutcome> AssumeRoleForAllocatedEnvOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::AssumeRoleForAllocatedEnvRequest&, AssumeRoleForAllocatedEnvOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AssumeRoleForAllocatedEnvAsyncHandler;
                typedef Outcome<Core::Error, Model::BindClsResponse> BindClsOutcome;
                typedef std::future<BindClsOutcome> BindClsOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::BindClsRequest&, BindClsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> BindClsAsyncHandler;
                typedef Outcome<Core::Error, Model::BindStorageSourceResponse> BindStorageSourceOutcome;
                typedef std::future<BindStorageSourceOutcome> BindStorageSourceOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::BindStorageSourceRequest&, BindStorageSourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> BindStorageSourceAsyncHandler;
                typedef Outcome<Core::Error, Model::CheckTcbServiceResponse> CheckTcbServiceOutcome;
                typedef std::future<CheckTcbServiceOutcome> CheckTcbServiceOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CheckTcbServiceRequest&, CheckTcbServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CheckTcbServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAIModelResponse> CreateAIModelOutcome;
                typedef std::future<CreateAIModelOutcome> CreateAIModelOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CreateAIModelRequest&, CreateAIModelOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAIModelAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateApiKeyResponse> CreateApiKeyOutcome;
                typedef std::future<CreateApiKeyOutcome> CreateApiKeyOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CreateApiKeyRequest&, CreateApiKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateApiKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAuthDomainResponse> CreateAuthDomainOutcome;
                typedef std::future<CreateAuthDomainOutcome> CreateAuthDomainOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CreateAuthDomainRequest&, CreateAuthDomainOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAuthDomainAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAuthUserResponse> CreateAuthUserOutcome;
                typedef std::future<CreateAuthUserOutcome> CreateAuthUserOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CreateAuthUserRequest&, CreateAuthUserOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAuthUserAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateBillDealResponse> CreateBillDealOutcome;
                typedef std::future<CreateBillDealOutcome> CreateBillDealOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CreateBillDealRequest&, CreateBillDealOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateBillDealAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCloudAppResponse> CreateCloudAppOutcome;
                typedef std::future<CreateCloudAppOutcome> CreateCloudAppOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CreateCloudAppRequest&, CreateCloudAppOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCloudAppAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCustomAuthProviderResponse> CreateCustomAuthProviderOutcome;
                typedef std::future<CreateCustomAuthProviderOutcome> CreateCustomAuthProviderOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CreateCustomAuthProviderRequest&, CreateCustomAuthProviderOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCustomAuthProviderAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateCustomLoginKeyResponse> CreateCustomLoginKeyOutcome;
                typedef std::future<CreateCustomLoginKeyOutcome> CreateCustomLoginKeyOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CreateCustomLoginKeyRequest&, CreateCustomLoginKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateCustomLoginKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateEnvResponse> CreateEnvOutcome;
                typedef std::future<CreateEnvOutcome> CreateEnvOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CreateEnvRequest&, CreateEnvOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateEnvAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateEnvResourceResponse> CreateEnvResourceOutcome;
                typedef std::future<CreateEnvResourceOutcome> CreateEnvResourceOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CreateEnvResourceRequest&, CreateEnvResourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateEnvResourceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateFunctionResponse> CreateFunctionOutcome;
                typedef std::future<CreateFunctionOutcome> CreateFunctionOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CreateFunctionRequest&, CreateFunctionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateFunctionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateHTTPServiceRouteResponse> CreateHTTPServiceRouteOutcome;
                typedef std::future<CreateHTTPServiceRouteOutcome> CreateHTTPServiceRouteOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CreateHTTPServiceRouteRequest&, CreateHTTPServiceRouteOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateHTTPServiceRouteAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateHostingDomainResponse> CreateHostingDomainOutcome;
                typedef std::future<CreateHostingDomainOutcome> CreateHostingDomainOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CreateHostingDomainRequest&, CreateHostingDomainOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateHostingDomainAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateMySQLResponse> CreateMySQLOutcome;
                typedef std::future<CreateMySQLOutcome> CreateMySQLOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CreateMySQLRequest&, CreateMySQLOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateMySQLAsyncHandler;
                typedef Outcome<Core::Error, Model::CreatePlatformEnvResponse> CreatePlatformEnvOutcome;
                typedef std::future<CreatePlatformEnvOutcome> CreatePlatformEnvOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CreatePlatformEnvRequest&, CreatePlatformEnvOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreatePlatformEnvAsyncHandler;
                typedef Outcome<Core::Error, Model::CreatePlatformHTTPServiceRouteResponse> CreatePlatformHTTPServiceRouteOutcome;
                typedef std::future<CreatePlatformHTTPServiceRouteOutcome> CreatePlatformHTTPServiceRouteOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CreatePlatformHTTPServiceRouteRequest&, CreatePlatformHTTPServiceRouteOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreatePlatformHTTPServiceRouteAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateStaticStoreResponse> CreateStaticStoreOutcome;
                typedef std::future<CreateStaticStoreOutcome> CreateStaticStoreOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CreateStaticStoreRequest&, CreateStaticStoreOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateStaticStoreAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateTableResponse> CreateTableOutcome;
                typedef std::future<CreateTableOutcome> CreateTableOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CreateTableRequest&, CreateTableOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateTableAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateUserResponse> CreateUserOutcome;
                typedef std::future<CreateUserOutcome> CreateUserOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::CreateUserRequest&, CreateUserOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateUserAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAIModelResponse> DeleteAIModelOutcome;
                typedef std::future<DeleteAIModelOutcome> DeleteAIModelOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DeleteAIModelRequest&, DeleteAIModelOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAIModelAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteApiKeyResponse> DeleteApiKeyOutcome;
                typedef std::future<DeleteApiKeyOutcome> DeleteApiKeyOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DeleteApiKeyRequest&, DeleteApiKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteApiKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAuthDomainResponse> DeleteAuthDomainOutcome;
                typedef std::future<DeleteAuthDomainOutcome> DeleteAuthDomainOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DeleteAuthDomainRequest&, DeleteAuthDomainOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAuthDomainAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAuthUserResponse> DeleteAuthUserOutcome;
                typedef std::future<DeleteAuthUserOutcome> DeleteAuthUserOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DeleteAuthUserRequest&, DeleteAuthUserOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAuthUserAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudAppResponse> DeleteCloudAppOutcome;
                typedef std::future<DeleteCloudAppOutcome> DeleteCloudAppOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DeleteCloudAppRequest&, DeleteCloudAppOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudAppAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCloudAppVersionResponse> DeleteCloudAppVersionOutcome;
                typedef std::future<DeleteCloudAppVersionOutcome> DeleteCloudAppVersionOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DeleteCloudAppVersionRequest&, DeleteCloudAppVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCloudAppVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteCustomAuthProviderResponse> DeleteCustomAuthProviderOutcome;
                typedef std::future<DeleteCustomAuthProviderOutcome> DeleteCustomAuthProviderOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DeleteCustomAuthProviderRequest&, DeleteCustomAuthProviderOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteCustomAuthProviderAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteFunctionResponse> DeleteFunctionOutcome;
                typedef std::future<DeleteFunctionOutcome> DeleteFunctionOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DeleteFunctionRequest&, DeleteFunctionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteFunctionAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteHTTPServiceRouteResponse> DeleteHTTPServiceRouteOutcome;
                typedef std::future<DeleteHTTPServiceRouteOutcome> DeleteHTTPServiceRouteOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DeleteHTTPServiceRouteRequest&, DeleteHTTPServiceRouteOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteHTTPServiceRouteAsyncHandler;
                typedef Outcome<Core::Error, Model::DeletePlatformHTTPServiceRouteResponse> DeletePlatformHTTPServiceRouteOutcome;
                typedef std::future<DeletePlatformHTTPServiceRouteOutcome> DeletePlatformHTTPServiceRouteOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DeletePlatformHTTPServiceRouteRequest&, DeletePlatformHTTPServiceRouteOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeletePlatformHTTPServiceRouteAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteProviderResponse> DeleteProviderOutcome;
                typedef std::future<DeleteProviderOutcome> DeleteProviderOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DeleteProviderRequest&, DeleteProviderOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteProviderAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteTableResponse> DeleteTableOutcome;
                typedef std::future<DeleteTableOutcome> DeleteTableOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DeleteTableRequest&, DeleteTableOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteTableAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteUsersResponse> DeleteUsersOutcome;
                typedef std::future<DeleteUsersOutcome> DeleteUsersOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DeleteUsersRequest&, DeleteUsersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteUsersAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAIModelsResponse> DescribeAIModelsOutcome;
                typedef std::future<DescribeAIModelsOutcome> DescribeAIModelsOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeAIModelsRequest&, DescribeAIModelsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAIModelsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeApiKeyListResponse> DescribeApiKeyListOutcome;
                typedef std::future<DescribeApiKeyListOutcome> DescribeApiKeyListOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeApiKeyListRequest&, DescribeApiKeyListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeApiKeyListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAuthConfigResponse> DescribeAuthConfigOutcome;
                typedef std::future<DescribeAuthConfigOutcome> DescribeAuthConfigOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeAuthConfigRequest&, DescribeAuthConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAuthConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAuthDomainsResponse> DescribeAuthDomainsOutcome;
                typedef std::future<DescribeAuthDomainsOutcome> DescribeAuthDomainsOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeAuthDomainsRequest&, DescribeAuthDomainsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAuthDomainsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAuthUserResponse> DescribeAuthUserOutcome;
                typedef std::future<DescribeAuthUserOutcome> DescribeAuthUserOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeAuthUserRequest&, DescribeAuthUserOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAuthUserAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAuthUsersResponse> DescribeAuthUsersOutcome;
                typedef std::future<DescribeAuthUsersOutcome> DescribeAuthUsersOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeAuthUsersRequest&, DescribeAuthUsersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAuthUsersAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBaasPackageListResponse> DescribeBaasPackageListOutcome;
                typedef std::future<DescribeBaasPackageListOutcome> DescribeBaasPackageListOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeBaasPackageListRequest&, DescribeBaasPackageListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBaasPackageListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBillingInfoResponse> DescribeBillingInfoOutcome;
                typedef std::future<DescribeBillingInfoOutcome> DescribeBillingInfoOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeBillingInfoRequest&, DescribeBillingInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBillingInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeClientResponse> DescribeClientOutcome;
                typedef std::future<DescribeClientOutcome> DescribeClientOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeClientRequest&, DescribeClientOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeClientAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudAppCosInfoResponse> DescribeCloudAppCosInfoOutcome;
                typedef std::future<DescribeCloudAppCosInfoOutcome> DescribeCloudAppCosInfoOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeCloudAppCosInfoRequest&, DescribeCloudAppCosInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudAppCosInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudAppInfoResponse> DescribeCloudAppInfoOutcome;
                typedef std::future<DescribeCloudAppInfoOutcome> DescribeCloudAppInfoOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeCloudAppInfoRequest&, DescribeCloudAppInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudAppInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudAppListResponse> DescribeCloudAppListOutcome;
                typedef std::future<DescribeCloudAppListOutcome> DescribeCloudAppListOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeCloudAppListRequest&, DescribeCloudAppListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudAppListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudAppVersionResponse> DescribeCloudAppVersionOutcome;
                typedef std::future<DescribeCloudAppVersionOutcome> DescribeCloudAppVersionOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeCloudAppVersionRequest&, DescribeCloudAppVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudAppVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudAppVersionListResponse> DescribeCloudAppVersionListOutcome;
                typedef std::future<DescribeCloudAppVersionListOutcome> DescribeCloudAppVersionListOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeCloudAppVersionListRequest&, DescribeCloudAppVersionListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudAppVersionListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudBaseBuildServiceResponse> DescribeCloudBaseBuildServiceOutcome;
                typedef std::future<DescribeCloudBaseBuildServiceOutcome> DescribeCloudBaseBuildServiceOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeCloudBaseBuildServiceRequest&, DescribeCloudBaseBuildServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudBaseBuildServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudBaseRunBuildLogResponse> DescribeCloudBaseRunBuildLogOutcome;
                typedef std::future<DescribeCloudBaseRunBuildLogOutcome> DescribeCloudBaseRunBuildLogOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeCloudBaseRunBuildLogRequest&, DescribeCloudBaseRunBuildLogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudBaseRunBuildLogAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudBaseRunServerVersionResponse> DescribeCloudBaseRunServerVersionOutcome;
                typedef std::future<DescribeCloudBaseRunServerVersionOutcome> DescribeCloudBaseRunServerVersionOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeCloudBaseRunServerVersionRequest&, DescribeCloudBaseRunServerVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudBaseRunServerVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCreateMySQLResultResponse> DescribeCreateMySQLResultOutcome;
                typedef std::future<DescribeCreateMySQLResultOutcome> DescribeCreateMySQLResultOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeCreateMySQLResultRequest&, DescribeCreateMySQLResultOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCreateMySQLResultAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCreditsUsageResponse> DescribeCreditsUsageOutcome;
                typedef std::future<DescribeCreditsUsageOutcome> DescribeCreditsUsageOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeCreditsUsageRequest&, DescribeCreditsUsageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCreditsUsageAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCreditsUsageDetailResponse> DescribeCreditsUsageDetailOutcome;
                typedef std::future<DescribeCreditsUsageDetailOutcome> DescribeCreditsUsageDetailOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeCreditsUsageDetailRequest&, DescribeCreditsUsageDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCreditsUsageDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCurveDataResponse> DescribeCurveDataOutcome;
                typedef std::future<DescribeCurveDataOutcome> DescribeCurveDataOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeCurveDataRequest&, DescribeCurveDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCurveDataAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCustomAuthProviderResponse> DescribeCustomAuthProviderOutcome;
                typedef std::future<DescribeCustomAuthProviderOutcome> DescribeCustomAuthProviderOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeCustomAuthProviderRequest&, DescribeCustomAuthProviderOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCustomAuthProviderAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCustomAuthProvidersResponse> DescribeCustomAuthProvidersOutcome;
                typedef std::future<DescribeCustomAuthProvidersOutcome> DescribeCustomAuthProvidersOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeCustomAuthProvidersRequest&, DescribeCustomAuthProvidersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCustomAuthProvidersAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDatabaseACLResponse> DescribeDatabaseACLOutcome;
                typedef std::future<DescribeDatabaseACLOutcome> DescribeDatabaseACLOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeDatabaseACLRequest&, DescribeDatabaseACLOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDatabaseACLAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEnvAccessControlResponse> DescribeEnvAccessControlOutcome;
                typedef std::future<DescribeEnvAccessControlOutcome> DescribeEnvAccessControlOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeEnvAccessControlRequest&, DescribeEnvAccessControlOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEnvAccessControlAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEnvAccountCircleResponse> DescribeEnvAccountCircleOutcome;
                typedef std::future<DescribeEnvAccountCircleOutcome> DescribeEnvAccountCircleOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeEnvAccountCircleRequest&, DescribeEnvAccountCircleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEnvAccountCircleAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEnvInfoResponse> DescribeEnvInfoOutcome;
                typedef std::future<DescribeEnvInfoOutcome> DescribeEnvInfoOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeEnvInfoRequest&, DescribeEnvInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEnvInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEnvLimitResponse> DescribeEnvLimitOutcome;
                typedef std::future<DescribeEnvLimitOutcome> DescribeEnvLimitOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeEnvLimitRequest&, DescribeEnvLimitOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEnvLimitAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEnvPlansResponse> DescribeEnvPlansOutcome;
                typedef std::future<DescribeEnvPlansOutcome> DescribeEnvPlansOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeEnvPlansRequest&, DescribeEnvPlansOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEnvPlansAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEnvsResponse> DescribeEnvsOutcome;
                typedef std::future<DescribeEnvsOutcome> DescribeEnvsOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeEnvsRequest&, DescribeEnvsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEnvsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeGatewayVersionsResponse> DescribeGatewayVersionsOutcome;
                typedef std::future<DescribeGatewayVersionsOutcome> DescribeGatewayVersionsOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeGatewayVersionsRequest&, DescribeGatewayVersionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeGatewayVersionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeHTTPServiceCachePurgeTaskResponse> DescribeHTTPServiceCachePurgeTaskOutcome;
                typedef std::future<DescribeHTTPServiceCachePurgeTaskOutcome> DescribeHTTPServiceCachePurgeTaskOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeHTTPServiceCachePurgeTaskRequest&, DescribeHTTPServiceCachePurgeTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeHTTPServiceCachePurgeTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeHTTPServiceRouteResponse> DescribeHTTPServiceRouteOutcome;
                typedef std::future<DescribeHTTPServiceRouteOutcome> DescribeHTTPServiceRouteOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeHTTPServiceRouteRequest&, DescribeHTTPServiceRouteOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeHTTPServiceRouteAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeHostingDomainTaskResponse> DescribeHostingDomainTaskOutcome;
                typedef std::future<DescribeHostingDomainTaskOutcome> DescribeHostingDomainTaskOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeHostingDomainTaskRequest&, DescribeHostingDomainTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeHostingDomainTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeLoginConfigResponse> DescribeLoginConfigOutcome;
                typedef std::future<DescribeLoginConfigOutcome> DescribeLoginConfigOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeLoginConfigRequest&, DescribeLoginConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeLoginConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeManagedAIModelListResponse> DescribeManagedAIModelListOutcome;
                typedef std::future<DescribeManagedAIModelListOutcome> DescribeManagedAIModelListOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeManagedAIModelListRequest&, DescribeManagedAIModelListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeManagedAIModelListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMySQLClusterDetailResponse> DescribeMySQLClusterDetailOutcome;
                typedef std::future<DescribeMySQLClusterDetailOutcome> DescribeMySQLClusterDetailOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeMySQLClusterDetailRequest&, DescribeMySQLClusterDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMySQLClusterDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMySQLTaskStatusResponse> DescribeMySQLTaskStatusOutcome;
                typedef std::future<DescribeMySQLTaskStatusOutcome> DescribeMySQLTaskStatusOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeMySQLTaskStatusRequest&, DescribeMySQLTaskStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMySQLTaskStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePGUserMigrationResponse> DescribePGUserMigrationOutcome;
                typedef std::future<DescribePGUserMigrationOutcome> DescribePGUserMigrationOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribePGUserMigrationRequest&, DescribePGUserMigrationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePGUserMigrationAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePlatformAccountCircleResponse> DescribePlatformAccountCircleOutcome;
                typedef std::future<DescribePlatformAccountCircleOutcome> DescribePlatformAccountCircleOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribePlatformAccountCircleRequest&, DescribePlatformAccountCircleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePlatformAccountCircleAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePlatformCreditsUsageResponse> DescribePlatformCreditsUsageOutcome;
                typedef std::future<DescribePlatformCreditsUsageOutcome> DescribePlatformCreditsUsageOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribePlatformCreditsUsageRequest&, DescribePlatformCreditsUsageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePlatformCreditsUsageAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePlatformCreditsUsageDetailResponse> DescribePlatformCreditsUsageDetailOutcome;
                typedef std::future<DescribePlatformCreditsUsageDetailOutcome> DescribePlatformCreditsUsageDetailOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribePlatformCreditsUsageDetailRequest&, DescribePlatformCreditsUsageDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePlatformCreditsUsageDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePlatformEnvUsageResponse> DescribePlatformEnvUsageOutcome;
                typedef std::future<DescribePlatformEnvUsageOutcome> DescribePlatformEnvUsageOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribePlatformEnvUsageRequest&, DescribePlatformEnvUsageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePlatformEnvUsageAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePlatformHTTPServiceCachePurgeTaskResponse> DescribePlatformHTTPServiceCachePurgeTaskOutcome;
                typedef std::future<DescribePlatformHTTPServiceCachePurgeTaskOutcome> DescribePlatformHTTPServiceCachePurgeTaskOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribePlatformHTTPServiceCachePurgeTaskRequest&, DescribePlatformHTTPServiceCachePurgeTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePlatformHTTPServiceCachePurgeTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePlatformHTTPServiceRouteResponse> DescribePlatformHTTPServiceRouteOutcome;
                typedef std::future<DescribePlatformHTTPServiceRouteOutcome> DescribePlatformHTTPServiceRouteOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribePlatformHTTPServiceRouteRequest&, DescribePlatformHTTPServiceRouteOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePlatformHTTPServiceRouteAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePlatformsResponse> DescribePlatformsOutcome;
                typedef std::future<DescribePlatformsOutcome> DescribePlatformsOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribePlatformsRequest&, DescribePlatformsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePlatformsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeQuotaDataResponse> DescribeQuotaDataOutcome;
                typedef std::future<DescribeQuotaDataOutcome> DescribeQuotaDataOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeQuotaDataRequest&, DescribeQuotaDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeQuotaDataAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeResourcePermissionResponse> DescribeResourcePermissionOutcome;
                typedef std::future<DescribeResourcePermissionOutcome> DescribeResourcePermissionOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeResourcePermissionRequest&, DescribeResourcePermissionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeResourcePermissionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSafeRuleResponse> DescribeSafeRuleOutcome;
                typedef std::future<DescribeSafeRuleOutcome> DescribeSafeRuleOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeSafeRuleRequest&, DescribeSafeRuleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSafeRuleAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeStaticStoreResponse> DescribeStaticStoreOutcome;
                typedef std::future<DescribeStaticStoreOutcome> DescribeStaticStoreOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeStaticStoreRequest&, DescribeStaticStoreOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeStaticStoreAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTableResponse> DescribeTableOutcome;
                typedef std::future<DescribeTableOutcome> DescribeTableOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeTableRequest&, DescribeTableOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTableAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTablesResponse> DescribeTablesOutcome;
                typedef std::future<DescribeTablesOutcome> DescribeTablesOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeTablesRequest&, DescribeTablesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTablesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTaskResultResponse> DescribeTaskResultOutcome;
                typedef std::future<DescribeTaskResultOutcome> DescribeTaskResultOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeTaskResultRequest&, DescribeTaskResultOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTaskResultAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUserListResponse> DescribeUserListOutcome;
                typedef std::future<DescribeUserListOutcome> DescribeUserListOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DescribeUserListRequest&, DescribeUserListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUserListAsyncHandler;
                typedef Outcome<Core::Error, Model::DestroyEnvResponse> DestroyEnvOutcome;
                typedef std::future<DestroyEnvOutcome> DestroyEnvOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DestroyEnvRequest&, DestroyEnvOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DestroyEnvAsyncHandler;
                typedef Outcome<Core::Error, Model::DestroyMySQLResponse> DestroyMySQLOutcome;
                typedef std::future<DestroyMySQLOutcome> DestroyMySQLOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DestroyMySQLRequest&, DestroyMySQLOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DestroyMySQLAsyncHandler;
                typedef Outcome<Core::Error, Model::DestroyPlatformEnvResponse> DestroyPlatformEnvOutcome;
                typedef std::future<DestroyPlatformEnvOutcome> DestroyPlatformEnvOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DestroyPlatformEnvRequest&, DestroyPlatformEnvOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DestroyPlatformEnvAsyncHandler;
                typedef Outcome<Core::Error, Model::DestroyStaticStoreResponse> DestroyStaticStoreOutcome;
                typedef std::future<DestroyStaticStoreOutcome> DestroyStaticStoreOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DestroyStaticStoreRequest&, DestroyStaticStoreOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DestroyStaticStoreAsyncHandler;
                typedef Outcome<Core::Error, Model::DownloadFunctionResponse> DownloadFunctionOutcome;
                typedef std::future<DownloadFunctionOutcome> DownloadFunctionOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::DownloadFunctionRequest&, DownloadFunctionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DownloadFunctionAsyncHandler;
                typedef Outcome<Core::Error, Model::EnablePGDocumentExtResponse> EnablePGDocumentExtOutcome;
                typedef std::future<EnablePGDocumentExtOutcome> EnablePGDocumentExtOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::EnablePGDocumentExtRequest&, EnablePGDocumentExtOutcome, const std::shared_ptr<const AsyncCallerContext>&)> EnablePGDocumentExtAsyncHandler;
                typedef Outcome<Core::Error, Model::ExecutePGSqlResponse> ExecutePGSqlOutcome;
                typedef std::future<ExecutePGSqlOutcome> ExecutePGSqlOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ExecutePGSqlRequest&, ExecutePGSqlOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ExecutePGSqlAsyncHandler;
                typedef Outcome<Core::Error, Model::GetFunctionResponse> GetFunctionOutcome;
                typedef std::future<GetFunctionOutcome> GetFunctionOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::GetFunctionRequest&, GetFunctionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetFunctionAsyncHandler;
                typedef Outcome<Core::Error, Model::GetProvidersResponse> GetProvidersOutcome;
                typedef std::future<GetProvidersOutcome> GetProvidersOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::GetProvidersRequest&, GetProvidersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetProvidersAsyncHandler;
                typedef Outcome<Core::Error, Model::ListFunctionsResponse> ListFunctionsOutcome;
                typedef std::future<ListFunctionsOutcome> ListFunctionsOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ListFunctionsRequest&, ListFunctionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListFunctionsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListPGUserMigrationsResponse> ListPGUserMigrationsOutcome;
                typedef std::future<ListPGUserMigrationsOutcome> ListPGUserMigrationsOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ListPGUserMigrationsRequest&, ListPGUserMigrationsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListPGUserMigrationsAsyncHandler;
                typedef Outcome<Core::Error, Model::ListTablesResponse> ListTablesOutcome;
                typedef std::future<ListTablesOutcome> ListTablesOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ListTablesRequest&, ListTablesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ListTablesAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAIModelStatusResponse> ModifyAIModelStatusOutcome;
                typedef std::future<ModifyAIModelStatusOutcome> ModifyAIModelStatusOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyAIModelStatusRequest&, ModifyAIModelStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAIModelStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAuthConfigResponse> ModifyAuthConfigOutcome;
                typedef std::future<ModifyAuthConfigOutcome> ModifyAuthConfigOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyAuthConfigRequest&, ModifyAuthConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAuthConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAuthEmailTemplateResponse> ModifyAuthEmailTemplateOutcome;
                typedef std::future<ModifyAuthEmailTemplateOutcome> ModifyAuthEmailTemplateOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyAuthEmailTemplateRequest&, ModifyAuthEmailTemplateOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAuthEmailTemplateAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAuthUserResponse> ModifyAuthUserOutcome;
                typedef std::future<ModifyAuthUserOutcome> ModifyAuthUserOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyAuthUserRequest&, ModifyAuthUserOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAuthUserAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyClientResponse> ModifyClientOutcome;
                typedef std::future<ModifyClientOutcome> ModifyClientOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyClientRequest&, ModifyClientOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyClientAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyClsTopicResponse> ModifyClsTopicOutcome;
                typedef std::future<ModifyClsTopicOutcome> ModifyClsTopicOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyClsTopicRequest&, ModifyClsTopicOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyClsTopicAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyCustomAuthProviderResponse> ModifyCustomAuthProviderOutcome;
                typedef std::future<ModifyCustomAuthProviderOutcome> ModifyCustomAuthProviderOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyCustomAuthProviderRequest&, ModifyCustomAuthProviderOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyCustomAuthProviderAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyDatabaseACLResponse> ModifyDatabaseACLOutcome;
                typedef std::future<ModifyDatabaseACLOutcome> ModifyDatabaseACLOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyDatabaseACLRequest&, ModifyDatabaseACLOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyDatabaseACLAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyEnvResponse> ModifyEnvOutcome;
                typedef std::future<ModifyEnvOutcome> ModifyEnvOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyEnvRequest&, ModifyEnvOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyEnvAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyEnvAccessControlResponse> ModifyEnvAccessControlOutcome;
                typedef std::future<ModifyEnvAccessControlOutcome> ModifyEnvAccessControlOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyEnvAccessControlRequest&, ModifyEnvAccessControlOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyEnvAccessControlAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyEnvExtraResponse> ModifyEnvExtraOutcome;
                typedef std::future<ModifyEnvExtraOutcome> ModifyEnvExtraOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyEnvExtraRequest&, ModifyEnvExtraOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyEnvExtraAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyEnvPlanResponse> ModifyEnvPlanOutcome;
                typedef std::future<ModifyEnvPlanOutcome> ModifyEnvPlanOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyEnvPlanRequest&, ModifyEnvPlanOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyEnvPlanAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyHTTPServiceRouteResponse> ModifyHTTPServiceRouteOutcome;
                typedef std::future<ModifyHTTPServiceRouteOutcome> ModifyHTTPServiceRouteOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyHTTPServiceRouteRequest&, ModifyHTTPServiceRouteOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyHTTPServiceRouteAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyLoginConfigResponse> ModifyLoginConfigOutcome;
                typedef std::future<ModifyLoginConfigOutcome> ModifyLoginConfigOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyLoginConfigRequest&, ModifyLoginConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyLoginConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyPGInstanceSpecResponse> ModifyPGInstanceSpecOutcome;
                typedef std::future<ModifyPGInstanceSpecOutcome> ModifyPGInstanceSpecOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyPGInstanceSpecRequest&, ModifyPGInstanceSpecOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyPGInstanceSpecAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyPlatformEnvResponse> ModifyPlatformEnvOutcome;
                typedef std::future<ModifyPlatformEnvOutcome> ModifyPlatformEnvOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyPlatformEnvRequest&, ModifyPlatformEnvOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyPlatformEnvAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyPlatformHTTPServiceRouteResponse> ModifyPlatformHTTPServiceRouteOutcome;
                typedef std::future<ModifyPlatformHTTPServiceRouteOutcome> ModifyPlatformHTTPServiceRouteOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyPlatformHTTPServiceRouteRequest&, ModifyPlatformHTTPServiceRouteOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyPlatformHTTPServiceRouteAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyProviderResponse> ModifyProviderOutcome;
                typedef std::future<ModifyProviderOutcome> ModifyProviderOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyProviderRequest&, ModifyProviderOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyProviderAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyResourcePermissionResponse> ModifyResourcePermissionOutcome;
                typedef std::future<ModifyResourcePermissionOutcome> ModifyResourcePermissionOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyResourcePermissionRequest&, ModifyResourcePermissionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyResourcePermissionAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifySafeRuleResponse> ModifySafeRuleOutcome;
                typedef std::future<ModifySafeRuleOutcome> ModifySafeRuleOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifySafeRuleRequest&, ModifySafeRuleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifySafeRuleAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyStorageSourceResponse> ModifyStorageSourceOutcome;
                typedef std::future<ModifyStorageSourceOutcome> ModifyStorageSourceOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyStorageSourceRequest&, ModifyStorageSourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyStorageSourceAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyUserResponse> ModifyUserOutcome;
                typedef std::future<ModifyUserOutcome> ModifyUserOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ModifyUserRequest&, ModifyUserOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyUserAsyncHandler;
                typedef Outcome<Core::Error, Model::PreviewPGUserMigrationsResponse> PreviewPGUserMigrationsOutcome;
                typedef std::future<PreviewPGUserMigrationsOutcome> PreviewPGUserMigrationsOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::PreviewPGUserMigrationsRequest&, PreviewPGUserMigrationsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> PreviewPGUserMigrationsAsyncHandler;
                typedef Outcome<Core::Error, Model::PurgeHTTPServiceCacheResponse> PurgeHTTPServiceCacheOutcome;
                typedef std::future<PurgeHTTPServiceCacheOutcome> PurgeHTTPServiceCacheOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::PurgeHTTPServiceCacheRequest&, PurgeHTTPServiceCacheOutcome, const std::shared_ptr<const AsyncCallerContext>&)> PurgeHTTPServiceCacheAsyncHandler;
                typedef Outcome<Core::Error, Model::PurgePlatformHTTPServiceCacheResponse> PurgePlatformHTTPServiceCacheOutcome;
                typedef std::future<PurgePlatformHTTPServiceCacheOutcome> PurgePlatformHTTPServiceCacheOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::PurgePlatformHTTPServiceCacheRequest&, PurgePlatformHTTPServiceCacheOutcome, const std::shared_ptr<const AsyncCallerContext>&)> PurgePlatformHTTPServiceCacheAsyncHandler;
                typedef Outcome<Core::Error, Model::PushPGUserMigrationsResponse> PushPGUserMigrationsOutcome;
                typedef std::future<PushPGUserMigrationsOutcome> PushPGUserMigrationsOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::PushPGUserMigrationsRequest&, PushPGUserMigrationsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> PushPGUserMigrationsAsyncHandler;
                typedef Outcome<Core::Error, Model::ReleaseEnvResponse> ReleaseEnvOutcome;
                typedef std::future<ReleaseEnvOutcome> ReleaseEnvOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ReleaseEnvRequest&, ReleaseEnvOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ReleaseEnvAsyncHandler;
                typedef Outcome<Core::Error, Model::RenewEnvResponse> RenewEnvOutcome;
                typedef std::future<RenewEnvOutcome> RenewEnvOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::RenewEnvRequest&, RenewEnvOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RenewEnvAsyncHandler;
                typedef Outcome<Core::Error, Model::RepairPGUserMigrationHistoryResponse> RepairPGUserMigrationHistoryOutcome;
                typedef std::future<RepairPGUserMigrationHistoryOutcome> RepairPGUserMigrationHistoryOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::RepairPGUserMigrationHistoryRequest&, RepairPGUserMigrationHistoryOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RepairPGUserMigrationHistoryAsyncHandler;
                typedef Outcome<Core::Error, Model::ResetPGAccountPasswordResponse> ResetPGAccountPasswordOutcome;
                typedef std::future<ResetPGAccountPasswordOutcome> ResetPGAccountPasswordOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::ResetPGAccountPasswordRequest&, ResetPGAccountPasswordOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ResetPGAccountPasswordAsyncHandler;
                typedef Outcome<Core::Error, Model::RunCommandsResponse> RunCommandsOutcome;
                typedef std::future<RunCommandsOutcome> RunCommandsOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::RunCommandsRequest&, RunCommandsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RunCommandsAsyncHandler;
                typedef Outcome<Core::Error, Model::RunSqlResponse> RunSqlOutcome;
                typedef std::future<RunSqlOutcome> RunSqlOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::RunSqlRequest&, RunSqlOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RunSqlAsyncHandler;
                typedef Outcome<Core::Error, Model::SearchClsLogResponse> SearchClsLogOutcome;
                typedef std::future<SearchClsLogOutcome> SearchClsLogOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::SearchClsLogRequest&, SearchClsLogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SearchClsLogAsyncHandler;
                typedef Outcome<Core::Error, Model::UnbindStorageSourceResponse> UnbindStorageSourceOutcome;
                typedef std::future<UnbindStorageSourceOutcome> UnbindStorageSourceOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::UnbindStorageSourceRequest&, UnbindStorageSourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UnbindStorageSourceAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateAIModelResponse> UpdateAIModelOutcome;
                typedef std::future<UpdateAIModelOutcome> UpdateAIModelOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::UpdateAIModelRequest&, UpdateAIModelOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateAIModelAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateFunctionCodeResponse> UpdateFunctionCodeOutcome;
                typedef std::future<UpdateFunctionCodeOutcome> UpdateFunctionCodeOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::UpdateFunctionCodeRequest&, UpdateFunctionCodeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateFunctionCodeAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateFunctionConfigurationResponse> UpdateFunctionConfigurationOutcome;
                typedef std::future<UpdateFunctionConfigurationOutcome> UpdateFunctionConfigurationOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::UpdateFunctionConfigurationRequest&, UpdateFunctionConfigurationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateFunctionConfigurationAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateTableResponse> UpdateTableOutcome;
                typedef std::future<UpdateTableOutcome> UpdateTableOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::UpdateTableRequest&, UpdateTableOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateTableAsyncHandler;
                typedef Outcome<Core::Error, Model::UpgradePGInstanceToDedicatedResponse> UpgradePGInstanceToDedicatedOutcome;
                typedef std::future<UpgradePGInstanceToDedicatedOutcome> UpgradePGInstanceToDedicatedOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::UpgradePGInstanceToDedicatedRequest&, UpgradePGInstanceToDedicatedOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpgradePGInstanceToDedicatedAsyncHandler;
                typedef Outcome<Core::Error, Model::VerifyHTTPServiceRouteResponse> VerifyHTTPServiceRouteOutcome;
                typedef std::future<VerifyHTTPServiceRouteOutcome> VerifyHTTPServiceRouteOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::VerifyHTTPServiceRouteRequest&, VerifyHTTPServiceRouteOutcome, const std::shared_ptr<const AsyncCallerContext>&)> VerifyHTTPServiceRouteAsyncHandler;
                typedef Outcome<Core::Error, Model::VerifyPlatformHTTPServiceRouteResponse> VerifyPlatformHTTPServiceRouteOutcome;
                typedef std::future<VerifyPlatformHTTPServiceRouteOutcome> VerifyPlatformHTTPServiceRouteOutcomeCallable;
                typedef std::function<void(const TcbClient*, const Model::VerifyPlatformHTTPServiceRouteRequest&, VerifyPlatformHTTPServiceRouteOutcome, const std::shared_ptr<const AsyncCallerContext>&)> VerifyPlatformHTTPServiceRouteAsyncHandler;



                /**
                 *添加身份认证源。在指定云开发环境下创建一个新的身份认证源，支持 OAuth 2.0、OIDC、SAML 2.0 等标准协议，以及自定义登录和邮箱登录等多种认证方式。
创建时需指定身份源协议类型（ProviderType）并配置对应的协议连接参数（Config）。若身份源 ID 已存在将返回错误。
限制：一个环境最大可允许加入20个认证源。
                 * @param req AddProviderRequest
                 * @return AddProviderOutcome
                 */
                AddProviderOutcome AddProvider(const Model::AddProviderRequest &request);
                void AddProviderAsync(const Model::AddProviderRequest& request, const AddProviderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AddProviderOutcomeCallable AddProviderCallable(const Model::AddProviderRequest& request);

                /**
                 *从环境池里立即取出1个环境
                 * @param req AllocateEnvRequest
                 * @return AllocateEnvOutcome
                 */
                AllocateEnvOutcome AllocateEnv(const Model::AllocateEnvRequest &request);
                void AllocateEnvAsync(const Model::AllocateEnvRequest& request, const AllocateEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AllocateEnvOutcomeCallable AllocateEnvCallable(const Model::AllocateEnvRequest& request);

                /**
                 *白名单接口，申请Tcb角色临时凭证
                 * @param req AssumeRoleForAllocatedEnvRequest
                 * @return AssumeRoleForAllocatedEnvOutcome
                 */
                AssumeRoleForAllocatedEnvOutcome AssumeRoleForAllocatedEnv(const Model::AssumeRoleForAllocatedEnvRequest &request);
                void AssumeRoleForAllocatedEnvAsync(const Model::AssumeRoleForAllocatedEnvRequest& request, const AssumeRoleForAllocatedEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AssumeRoleForAllocatedEnvOutcomeCallable AssumeRoleForAllocatedEnvCallable(const Model::AssumeRoleForAllocatedEnvRequest& request);

                /**
                 *绑定自定义CLS日志主题

**绑定自定义 CLS 日志主题需调用腾讯云 CLS「[DescribeTopics](https://cloud.tencent.com/document/api/614/56454)」接口，按传入的 `Region` 拉取用户日志主题列表，仅筛选 `AssumerName` 为空的自有主题，并将其 `LogsetId`、`TopicId` 分别回填为绑定参数 `ClsLogsetId`、`ClsTopicId`（地域取请求参数 `Region` 作为 `ClsRegion`）。**
                 * @param req BindClsRequest
                 * @return BindClsOutcome
                 */
                BindClsOutcome BindCls(const Model::BindClsRequest &request);
                void BindClsAsync(const Model::BindClsRequest& request, const BindClsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BindClsOutcomeCallable BindClsCallable(const Model::BindClsRequest& request);

                /**
                 *为云存储绑定外部云存储源。
将一个用户自有的 COS桶 作为外部存储源绑定到指定云开发环境的云存储。绑定后，该环境的云存储文件操作将指向此桶，通过 BasePath 路径前缀实现与其他环境的数据隔离。
每个环境仅允许绑定 1 个外部云存储源。
                 * @param req BindStorageSourceRequest
                 * @return BindStorageSourceOutcome
                 */
                BindStorageSourceOutcome BindStorageSource(const Model::BindStorageSourceRequest &request);
                void BindStorageSourceAsync(const Model::BindStorageSourceRequest& request, const BindStorageSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BindStorageSourceOutcomeCallable BindStorageSourceCallable(const Model::BindStorageSourceRequest& request);

                /**
                 *检查是否开通Tcb服务
                 * @param req CheckTcbServiceRequest
                 * @return CheckTcbServiceOutcome
                 */
                CheckTcbServiceOutcome CheckTcbService(const Model::CheckTcbServiceRequest &request);
                void CheckTcbServiceAsync(const Model::CheckTcbServiceRequest& request, const CheckTcbServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CheckTcbServiceOutcomeCallable CheckTcbServiceCallable(const Model::CheckTcbServiceRequest& request);

                /**
                 *创建 AI 模型配置分组。云开发标准版及以上套餐才可使用

支持自定义类型（custom）：用户自行提供模型服务地址（baseUrl）和访问密钥，分组名可自由命名，适用于接入第三方或自建模型服务。

注意：内置类型（builtin）分组由云开发平台统一创建和管理，不支持通过此接口创建。如需修改内置分组的模型列表或启用状态，请使用 [UpdateAIModel](https://cloud.tencent.com/document/product/876/131316) 接口。

创建成功后，可通过 [DescribeAIModels](https://cloud.tencent.com/document/product/876/131318) 接口查询分组信息，并在云开发 AI+ 功能中使用所配置的模型。
                 * @param req CreateAIModelRequest
                 * @return CreateAIModelOutcome
                 */
                CreateAIModelOutcome CreateAIModel(const Model::CreateAIModelRequest &request);
                void CreateAIModelAsync(const Model::CreateAIModelRequest& request, const CreateAIModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAIModelOutcomeCallable CreateAIModelCallable(const Model::CreateAIModelRequest& request);

                /**
                 *创建云开发平台的API Key。在指定云开发环境下创建一个 API Key 访问凭证。支持两种类型：api_key（服务端管理员访问凭证，以管理员身份签发，可设置有效期，不设置有效期则永不过期，单个环境最多创建 5 个）和 publish_key（前端匿名访问凭证，固定有效期，每个环境仅保留一个）。创建成功后将返回 API Key 明文 Token，该值仅在创建时返回一次，请妥善保存。需要管理员权限。
权限范围与注意事项：
 - api_key 是以"管理员身份"签发的访问凭证，持有该 Token 即拥有腾讯云云开发数据流（含数据库、云函数、云存储、托管等）资源的完整访问与操作权限。该凭证不区分子资源粒度，一旦泄露等同于环境管理员权限被泄露，请按"高敏感凭证"管理： 仅用于服务端调用、严禁下发到前端/客户端、严禁写入代码仓库或日志、定期轮换并回收闲置凭证。
 - 在为子账号 / 协作者 / RAM 子用户授权该接口权限时，须先评估该子账号是否有资格获得该环境的管理员级数据流权限，能创建 api_key ≈ 能拥有环境管理员权限。
                 * @param req CreateApiKeyRequest
                 * @return CreateApiKeyOutcome
                 */
                CreateApiKeyOutcome CreateApiKey(const Model::CreateApiKeyRequest &request);
                void CreateApiKeyAsync(const Model::CreateApiKeyRequest& request, const CreateApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateApiKeyOutcomeCallable CreateApiKeyCallable(const Model::CreateApiKeyRequest& request);

                /**
                 *增加安全域名。
云开发会校验网页应用请求的来源域名，您需要将来源域名加入到WEB安全域名列表中。
可以通过接口 [DescribeAuthDomains](https://cloud.tencent.com/document/product/876/42151) 获取当前已绑定生效的安全域名。

注意⚠️
  安全域名绑定成功之后，需要几分钟时间逐步生效。
                 * @param req CreateAuthDomainRequest
                 * @return CreateAuthDomainOutcome
                 */
                CreateAuthDomainOutcome CreateAuthDomain(const Model::CreateAuthDomainRequest &request);
                void CreateAuthDomainAsync(const Model::CreateAuthDomainRequest& request, const CreateAuthDomainAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAuthDomainOutcomeCallable CreateAuthDomainCallable(const Model::CreateAuthDomainRequest& request);

                /**
                 *[身份认证v4](https://docs.cloudbase.net/authentication-v4/introduce)-创建认证用户
                 * @param req CreateAuthUserRequest
                 * @return CreateAuthUserOutcome
                 */
                CreateAuthUserOutcome CreateAuthUser(const Model::CreateAuthUserRequest &request);
                void CreateAuthUserAsync(const Model::CreateAuthUserRequest& request, const CreateAuthUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAuthUserOutcomeCallable CreateAuthUserCallable(const Model::CreateAuthUserRequest& request);

                /**
                 *创建云开发产品计费订单，用于以下几种场景：
1. 购买云开发环境
2. 续费云开发环境
3. 变更云开发环境套餐
4. 购买云开发资源包
5. 购买云开发大促包

该接口支持下单并支付(CreateAndPay=true时)，此时会自动在腾讯云账户中扣除余额（余额不足会下单失败）。
该接口支持自动扣除代金券（AutoVoucher=true时），符合条件的代金券会被自动扣除。
                 * @param req CreateBillDealRequest
                 * @return CreateBillDealOutcome
                 */
                CreateBillDealOutcome CreateBillDeal(const Model::CreateBillDealRequest &request);
                void CreateBillDealAsync(const Model::CreateBillDealRequest& request, const CreateBillDealAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateBillDealOutcomeCallable CreateBillDealCallable(const Model::CreateBillDealRequest& request);

                /**
                 *创建云应用
                 * @param req CreateCloudAppRequest
                 * @return CreateCloudAppOutcome
                 */
                CreateCloudAppOutcome CreateCloudApp(const Model::CreateCloudAppRequest &request);
                void CreateCloudAppAsync(const Model::CreateCloudAppRequest& request, const CreateCloudAppAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCloudAppOutcomeCallable CreateCloudAppCallable(const Model::CreateCloudAppRequest& request);

                /**
                 *[身份认证v4](https://docs.cloudbase.net/authentication-v4/introduce)-创建自定义OAuth2/OIDC Provider(需先打开CustomOauthEnabled)。
注：微信小程序、微信公众号、微信开放平台、钉钉和飞书的身份源使用AuthV3版本的[添加第三方身份源](https://cloud.tencent.com/document/api/876/129357)接口来创建。
                 * @param req CreateCustomAuthProviderRequest
                 * @return CreateCustomAuthProviderOutcome
                 */
                CreateCustomAuthProviderOutcome CreateCustomAuthProvider(const Model::CreateCustomAuthProviderRequest &request);
                void CreateCustomAuthProviderAsync(const Model::CreateCustomAuthProviderRequest& request, const CreateCustomAuthProviderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCustomAuthProviderOutcomeCallable CreateCustomAuthProviderCallable(const Model::CreateCustomAuthProviderRequest& request);

                /**
                 *创建自定义登录密钥。在指定云开发环境下生成一对 RSA 1024 位非对称密钥对，系统仅存储公钥，私钥仅在创建时返回一次且不可恢复，请妥善保存。创建新密钥后，该环境下原有未设置过期时间的旧密钥将被自动标记为 2 小时后过期，请确保客户端及时更新密钥配置。
返回的 KeyID 和 PrivateKey 需与环境 ID 一起组装为 JSON 配置文件，供客户端 Admin SDK 初始化时使用，文件格式如下：
{
  "private_key_id": "<返回的 KeyID>",
  "private_key": "<返回的 PrivateKey>",
  "env_id": "<请求时传入的 EnvId>"
}
                 * @param req CreateCustomLoginKeyRequest
                 * @return CreateCustomLoginKeyOutcome
                 */
                CreateCustomLoginKeyOutcome CreateCustomLoginKey(const Model::CreateCustomLoginKeyRequest &request);
                void CreateCustomLoginKeyAsync(const Model::CreateCustomLoginKeyRequest& request, const CreateCustomLoginKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateCustomLoginKeyOutcomeCallable CreateCustomLoginKeyCallable(const Model::CreateCustomLoginKeyRequest& request);

                /**
                 *本接口用于购买云开发环境。
该接口会自动下单并支付，会在腾讯云账户中扣除余额（余额不足会下单失败）。
该接口支持自动扣除代金券（AutoVoucher=true时），符合条件的代金券会被自动扣除。
环境下单成功之后会返回EnvId。EnvId是全局唯一表示。
环境发货是异步行为，后续可以通过接口 [DescribeEnvs ](https://cloud.tencent.com/document/product/876/34820) 查询环境状态和各项资源信息；通过 [DescribeBillingInfo](https://cloud.tencent.com/document/product/876/94390) 查询环境套餐信息，包括 到期时间、当前套餐等。
                 * @param req CreateEnvRequest
                 * @return CreateEnvOutcome
                 */
                CreateEnvOutcome CreateEnv(const Model::CreateEnvRequest &request);
                void CreateEnvAsync(const Model::CreateEnvRequest& request, const CreateEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateEnvOutcomeCallable CreateEnvCallable(const Model::CreateEnvRequest& request);

                /**
                 ***创建环境日志资源**

环境开通后，若用户需要开启检索日志功能，需调用此接口进行日志资源的开通。

> **注意**：日志资源的开通为**异步操作**，接口调用成功后并不代表日志资源已立即可用。

**如何确认日志开通状态：**

可通过 [DescribeEnvs](https://cloud.tencent.com/document/product/876/34820) 接口轮询查询日志开通结果，建议每 5 秒轮询一次，最长等待 5 分钟。在返回的数据结构 [EnvInfo](https://cloud.tencent.com/document/api/876/34822#EnvInfo) 中，检查 `LogServices` 字段下 `LogServiceInfo` 是否包含有效的日志主题（Topic）等相关信息，以此判断日志资源是否已成功开通：

- **已开通**：`LogServiceInfo` 中存在日志主题 ID 等有效信息
- **未开通 / 开通中**：`LogServiceInfo` 为空或相关字段缺失
                 * @param req CreateEnvResourceRequest
                 * @return CreateEnvResourceOutcome
                 */
                CreateEnvResourceOutcome CreateEnvResource(const Model::CreateEnvResourceRequest &request);
                void CreateEnvResourceAsync(const Model::CreateEnvResourceRequest& request, const CreateEnvResourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateEnvResourceOutcomeCallable CreateEnvResourceCallable(const Model::CreateEnvResourceRequest& request);

                /**
                 *创建云函数
                 * @param req CreateFunctionRequest
                 * @return CreateFunctionOutcome
                 */
                CreateFunctionOutcome CreateFunction(const Model::CreateFunctionRequest &request);
                void CreateFunctionAsync(const Model::CreateFunctionRequest& request, const CreateFunctionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateFunctionOutcomeCallable CreateFunctionCallable(const Model::CreateFunctionRequest& request);

                /**
                 *本接口CreateHTTPServiceRoute用于创建HTTP访问服务路由。如果不传Domain.Routes，仅创建域名信息。首次创建域名后需要调用DescribeHTTPServiceRoute查询域名状态，如果状态是PROCESSING，需要轮询查询域名状态直到SUCCESS或者FAIL。如果状态是FAIL，可以删除后重新创建。创建成功后域名可能无法访问，原因是异步下发的路由，可通过http或者https探测路由是否下发，如果http访问返回404或者https访问握手失败，可等待一会再试，直到访问正常。此外HTTP访问服务提供了默认域名，通过DescribeHTTPServiceRoute接口可直接获取默认域名。
                 * @param req CreateHTTPServiceRouteRequest
                 * @return CreateHTTPServiceRouteOutcome
                 */
                CreateHTTPServiceRouteOutcome CreateHTTPServiceRoute(const Model::CreateHTTPServiceRouteRequest &request);
                void CreateHTTPServiceRouteAsync(const Model::CreateHTTPServiceRouteRequest& request, const CreateHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateHTTPServiceRouteOutcomeCallable CreateHTTPServiceRouteCallable(const Model::CreateHTTPServiceRouteRequest& request);

                /**
                 *创建托管域名
                 * @param req CreateHostingDomainRequest
                 * @return CreateHostingDomainOutcome
                 */
                CreateHostingDomainOutcome CreateHostingDomain(const Model::CreateHostingDomainRequest &request);
                void CreateHostingDomainAsync(const Model::CreateHostingDomainRequest& request, const CreateHostingDomainAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateHostingDomainOutcomeCallable CreateHostingDomainCallable(const Model::CreateHostingDomainRequest& request);

                /**
                 *本接口（CreateMySQL）用于开通Mysql型数据库。

开通后，可通过 [DescribeCreateMySQLResult ](https://cloud.tencent.com/document/api/876/128185) 查询开通结果，Mysql开通成功后，可通过接口设置数据库账号相关功能包括但不限于【创建账号、删除账号、查询可授权权限列表、查询账号已有权限、修改主机、修改配置、修改账号库表权限】、集群操作相关【查询集群参数、修改集群参数】，连接设置相关【关闭外网、开通外网、查询集群信息】，备份回档相关【创建手动回档、删除手动回档、修改自动备份配置信息、查询备份文件列表、集群回档、查询任务列表、获取table列表、获取集群数据库列表、查询备份下载地址】，相关功能接口文档：[TDSQL-C MySQL API文档](https://cloud.tencent.com/document/product/1003/48106)，可以通过 [RunSql](https://cloud.tencent.com/document/api/876/127880) 接口来执行 sql 命令，比如创建表格、插入数据、删除表格等 sql 命令。
                 * @param req CreateMySQLRequest
                 * @return CreateMySQLOutcome
                 */
                CreateMySQLOutcome CreateMySQL(const Model::CreateMySQLRequest &request);
                void CreateMySQLAsync(const Model::CreateMySQLRequest& request, const CreateMySQLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateMySQLOutcomeCallable CreateMySQLCallable(const Model::CreateMySQLRequest& request);

                /**
                 *用户在购买平台版套餐后，可调用此接口创建平台版套餐环境，将产生一个平台版套餐环境。
                 * @param req CreatePlatformEnvRequest
                 * @return CreatePlatformEnvOutcome
                 */
                CreatePlatformEnvOutcome CreatePlatformEnv(const Model::CreatePlatformEnvRequest &request);
                void CreatePlatformEnvAsync(const Model::CreatePlatformEnvRequest& request, const CreatePlatformEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreatePlatformEnvOutcomeCallable CreatePlatformEnvCallable(const Model::CreatePlatformEnvRequest& request);

                /**
                 *本接口CreateHTTPServiceRoute用于创建平台版HTTP访问服务路由。如果不传Domain.Routes，仅创建域名信息。首次创建域名后需要调用DescribeHTTPServiceRoute查询域名状态，如果状态是PROCESSING，需要轮询查询域名状态直到SUCCESS或者FAIL。如果状态是FAIL，可以删除后重新创建。创建成功后域名可能无法访问，原因是异步下发的路由，可通过http或者https探测路由是否下发，如果http访问返回404或者https访问握手失败，可等待一会再试，直到访问正常。此外HTTP访问服务提供了默认域名，通过DescribeHTTPServiceRoute接口可直接获取默认域名。
                 * @param req CreatePlatformHTTPServiceRouteRequest
                 * @return CreatePlatformHTTPServiceRouteOutcome
                 */
                CreatePlatformHTTPServiceRouteOutcome CreatePlatformHTTPServiceRoute(const Model::CreatePlatformHTTPServiceRouteRequest &request);
                void CreatePlatformHTTPServiceRouteAsync(const Model::CreatePlatformHTTPServiceRouteRequest& request, const CreatePlatformHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreatePlatformHTTPServiceRouteOutcomeCallable CreatePlatformHTTPServiceRouteCallable(const Model::CreatePlatformHTTPServiceRouteRequest& request);

                /**
                 *创建静态托管资源，包括COS和CDN，异步任务创建，查看创建结果需要根据DescribeStaticStore接口来查看
                 * @param req CreateStaticStoreRequest
                 * @return CreateStaticStoreOutcome
                 */
                CreateStaticStoreOutcome CreateStaticStore(const Model::CreateStaticStoreRequest &request);
                void CreateStaticStoreAsync(const Model::CreateStaticStoreRequest& request, const CreateStaticStoreAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateStaticStoreOutcomeCallable CreateStaticStoreCallable(const Model::CreateStaticStoreRequest& request);

                /**
                 *本接口(CreateTable)用于创建文档型数据库表，支持创建capped类型集合，暂时不支持分片表。
                 * @param req CreateTableRequest
                 * @return CreateTableOutcome
                 */
                CreateTableOutcome CreateTable(const Model::CreateTableRequest &request);
                void CreateTableAsync(const Model::CreateTableRequest& request, const CreateTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateTableOutcomeCallable CreateTableCallable(const Model::CreateTableRequest& request);

                /**
                 *创建tcb用户
                 * @param req CreateUserRequest
                 * @return CreateUserOutcome
                 */
                CreateUserOutcome CreateUser(const Model::CreateUserRequest &request);
                void CreateUserAsync(const Model::CreateUserRequest& request, const CreateUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateUserOutcomeCallable CreateUserCallable(const Model::CreateUserRequest& request);

                /**
                 *删除 AI 模型配置分组，支持批量删除。内置分组无法删除。分组删除后，该分组下的所有模型配置将同步移除，针对该分组模型的请求将会失败，请在删除前确认业务侧已停止对该分组的调用。

注意：
此操作不可逆，删除后数据无法恢复，请谨慎操作。

删除前建议通过 [DescribeAIModelList]() 接口确认分组当前状态。
                 * @param req DeleteAIModelRequest
                 * @return DeleteAIModelOutcome
                 */
                DeleteAIModelOutcome DeleteAIModel(const Model::DeleteAIModelRequest &request);
                void DeleteAIModelAsync(const Model::DeleteAIModelRequest& request, const DeleteAIModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAIModelOutcomeCallable DeleteAIModelCallable(const Model::DeleteAIModelRequest& request);

                /**
                 *删除指定云开发环境下的某个 API Key 服务端访问凭证。删除后，该 API Key 对应的 Token 将被吊销，已使用该 Key 发起的请求将失败。该操作具有幂等性，若指定的 API Key 不存在则直接返回成功。需要管理员权限。
                 * @param req DeleteApiKeyRequest
                 * @return DeleteApiKeyOutcome
                 */
                DeleteApiKeyOutcome DeleteApiKey(const Model::DeleteApiKeyRequest &request);
                void DeleteApiKeyAsync(const Model::DeleteApiKeyRequest& request, const DeleteApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteApiKeyOutcomeCallable DeleteApiKeyCallable(const Model::DeleteApiKeyRequest& request);

                /**
                 *删除合法域名。
云开发会校验网页应用请求的来源域名，您需要将来源域名加入到WEB安全域名列表中。
可以通过接口 [DescribeAuthDomains](https://cloud.tencent.com/document/product/876/42151) 获取当前已绑定生效的安全域名，将对应安全域名的id填入Domainlds中

注意⚠️
安全域名被删除之后，可能会引起跨域问题，请谨慎操作。
                 * @param req DeleteAuthDomainRequest
                 * @return DeleteAuthDomainOutcome
                 */
                DeleteAuthDomainOutcome DeleteAuthDomain(const Model::DeleteAuthDomainRequest &request);
                void DeleteAuthDomainAsync(const Model::DeleteAuthDomainRequest& request, const DeleteAuthDomainAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAuthDomainOutcomeCallable DeleteAuthDomainCallable(const Model::DeleteAuthDomainRequest& request);

                /**
                 *[身份认证v4](https://docs.cloudbase.net/authentication-v4/introduce)-删除认证用户，支持批量Id及软删除
                 * @param req DeleteAuthUserRequest
                 * @return DeleteAuthUserOutcome
                 */
                DeleteAuthUserOutcome DeleteAuthUser(const Model::DeleteAuthUserRequest &request);
                void DeleteAuthUserAsync(const Model::DeleteAuthUserRequest& request, const DeleteAuthUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAuthUserOutcomeCallable DeleteAuthUserCallable(const Model::DeleteAuthUserRequest& request);

                /**
                 *删除云应用服务
                 * @param req DeleteCloudAppRequest
                 * @return DeleteCloudAppOutcome
                 */
                DeleteCloudAppOutcome DeleteCloudApp(const Model::DeleteCloudAppRequest &request);
                void DeleteCloudAppAsync(const Model::DeleteCloudAppRequest& request, const DeleteCloudAppAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudAppOutcomeCallable DeleteCloudAppCallable(const Model::DeleteCloudAppRequest& request);

                /**
                 *删除云应用服务版本
                 * @param req DeleteCloudAppVersionRequest
                 * @return DeleteCloudAppVersionOutcome
                 */
                DeleteCloudAppVersionOutcome DeleteCloudAppVersion(const Model::DeleteCloudAppVersionRequest &request);
                void DeleteCloudAppVersionAsync(const Model::DeleteCloudAppVersionRequest& request, const DeleteCloudAppVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCloudAppVersionOutcomeCallable DeleteCloudAppVersionCallable(const Model::DeleteCloudAppVersionRequest& request);

                /**
                 *[身份认证v4](https://docs.cloudbase.net/authentication-v4/introduce)-删除指定自定义OAuth Provider。
注：微信小程序、微信公众号、微信开放平台、钉钉和飞书的身份源使用AuthV3版本的[删除第三方身份源](https://cloud.tencent.com/document/api/876/129356)接口来删除。
                 * @param req DeleteCustomAuthProviderRequest
                 * @return DeleteCustomAuthProviderOutcome
                 */
                DeleteCustomAuthProviderOutcome DeleteCustomAuthProvider(const Model::DeleteCustomAuthProviderRequest &request);
                void DeleteCustomAuthProviderAsync(const Model::DeleteCustomAuthProviderRequest& request, const DeleteCustomAuthProviderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteCustomAuthProviderOutcomeCallable DeleteCustomAuthProviderCallable(const Model::DeleteCustomAuthProviderRequest& request);

                /**
                 *删除云函数。

删除指定环境下的云函数。调用接口后，若通过 GetFunction 接口查询不到该函数，则表示删除成功。
                 * @param req DeleteFunctionRequest
                 * @return DeleteFunctionOutcome
                 */
                DeleteFunctionOutcome DeleteFunction(const Model::DeleteFunctionRequest &request);
                void DeleteFunctionAsync(const Model::DeleteFunctionRequest& request, const DeleteFunctionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteFunctionOutcomeCallable DeleteFunctionCallable(const Model::DeleteFunctionRequest& request);

                /**
                 *本接口DeleteHTTPServiceRoute用于删除HTTP访问服务域名或者路由。可批量删除多条path路由、删除域名及所有path路由，如果Paths字段为空则删除域名及所有path路由，如果Paths不为空则仅删除path路由。
                 * @param req DeleteHTTPServiceRouteRequest
                 * @return DeleteHTTPServiceRouteOutcome
                 */
                DeleteHTTPServiceRouteOutcome DeleteHTTPServiceRoute(const Model::DeleteHTTPServiceRouteRequest &request);
                void DeleteHTTPServiceRouteAsync(const Model::DeleteHTTPServiceRouteRequest& request, const DeleteHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteHTTPServiceRouteOutcomeCallable DeleteHTTPServiceRouteCallable(const Model::DeleteHTTPServiceRouteRequest& request);

                /**
                 *本接口DeleteHTTPServiceRoute用于删除平台版HTTP访问服务域名或者路由。可批量删除多条path路由、删除域名及所有path路由，如果Paths字段为空则删除域名及所有path路由，如果Paths不为空则仅删除path路由。
                 * @param req DeletePlatformHTTPServiceRouteRequest
                 * @return DeletePlatformHTTPServiceRouteOutcome
                 */
                DeletePlatformHTTPServiceRouteOutcome DeletePlatformHTTPServiceRoute(const Model::DeletePlatformHTTPServiceRouteRequest &request);
                void DeletePlatformHTTPServiceRouteAsync(const Model::DeletePlatformHTTPServiceRouteRequest& request, const DeletePlatformHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeletePlatformHTTPServiceRouteOutcomeCallable DeletePlatformHTTPServiceRouteCallable(const Model::DeletePlatformHTTPServiceRouteRequest& request);

                /**
                 *删除认证源
                 * @param req DeleteProviderRequest
                 * @return DeleteProviderOutcome
                 */
                DeleteProviderOutcome DeleteProvider(const Model::DeleteProviderRequest &request);
                void DeleteProviderAsync(const Model::DeleteProviderRequest& request, const DeleteProviderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteProviderOutcomeCallable DeleteProviderCallable(const Model::DeleteProviderRequest& request);

                /**
                 *本接口(DeleteTable)用于删除文档型数据库表，删除表后表中数据将会被删除且无法恢复，请谨慎操作。

接口入参中的 Tag 为文档型数据库的实例 Id，可以通过 [DescribeEnvs](https://cloud.tencent.com/document/api/876/34820) 接口返回的 EnvList[0].Databases[0].InstanceId 获取。
                 * @param req DeleteTableRequest
                 * @return DeleteTableOutcome
                 */
                DeleteTableOutcome DeleteTable(const Model::DeleteTableRequest &request);
                void DeleteTableAsync(const Model::DeleteTableRequest& request, const DeleteTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteTableOutcomeCallable DeleteTableCallable(const Model::DeleteTableRequest& request);

                /**
                 *删除tcb用户
                 * @param req DeleteUsersRequest
                 * @return DeleteUsersOutcome
                 */
                DeleteUsersOutcome DeleteUsers(const Model::DeleteUsersRequest &request);
                void DeleteUsersAsync(const Model::DeleteUsersRequest& request, const DeleteUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteUsersOutcomeCallable DeleteUsersCallable(const Model::DeleteUsersRequest& request);

                /**
                 *查询指定云开发环境下已配置的 AI 模型分组列表。返回结果包含该环境下所有类型的模型分组（自定义类型 custom、内置类型 builtin），以及各分组下的模型列表、服务地址、启用状态等配置信息。

通常在以下场景中使用：

控制台展示：在云开发控制台 AI+ 功能 → 模型管理页面，展示当前环境已配置的模型分组列表。

模型管理：在调用 [UpdateAIModel]() 或 [DeleteAIModel]() 接口前，通过本接口查询当前分组配置。

业务集成：开发者查询可用模型列表，用于选择合适的模型接入 AI+ 功能。
                 * @param req DescribeAIModelsRequest
                 * @return DescribeAIModelsOutcome
                 */
                DescribeAIModelsOutcome DescribeAIModels(const Model::DescribeAIModelsRequest &request);
                void DescribeAIModelsAsync(const Model::DescribeAIModelsRequest& request, const DescribeAIModelsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAIModelsOutcomeCallable DescribeAIModelsCallable(const Model::DescribeAIModelsRequest& request);

                /**
                 *查询 API Key 列表。分页查询指定云开发环境下的 API Key 访问凭证列表。支持按类型过滤（api_key 或 publish_key）。未指定类型时，默认仅返回 api_key 类型的记录。列表查询中 api_key 类型的令牌值将进行脱敏处理（仅保留前后各 6 位字符）；publish_key 类型始终返回完整明文。接口需要管理员权限。
                 * @param req DescribeApiKeyListRequest
                 * @return DescribeApiKeyListOutcome
                 */
                DescribeApiKeyListOutcome DescribeApiKeyList(const Model::DescribeApiKeyListRequest &request);
                void DescribeApiKeyListAsync(const Model::DescribeApiKeyListRequest& request, const DescribeApiKeyListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeApiKeyListOutcomeCallable DescribeApiKeyListCallable(const Model::DescribeApiKeyListRequest& request);

                /**
                 *[身份认证v4](https://docs.cloudbase.net/authentication-v4/introduce)-查询当前环境Auth服务配置(敏感字段掩码)
                 * @param req DescribeAuthConfigRequest
                 * @return DescribeAuthConfigOutcome
                 */
                DescribeAuthConfigOutcome DescribeAuthConfig(const Model::DescribeAuthConfigRequest &request);
                void DescribeAuthConfigAsync(const Model::DescribeAuthConfigRequest& request, const DescribeAuthConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAuthConfigOutcomeCallable DescribeAuthConfigCallable(const Model::DescribeAuthConfigRequest& request);

                /**
                 *本接口用于获取当前环境的安全域名列表。
云开发会校验网页应用请求的来源域名，您需要将来源域名加入到WEB安全域名列表中。
可以通过接口 [CreateAuthDomain](https://cloud.tencent.com/document/product/876/42764) 增加安全域名。
                 * @param req DescribeAuthDomainsRequest
                 * @return DescribeAuthDomainsOutcome
                 */
                DescribeAuthDomainsOutcome DescribeAuthDomains(const Model::DescribeAuthDomainsRequest &request);
                void DescribeAuthDomainsAsync(const Model::DescribeAuthDomainsRequest& request, const DescribeAuthDomainsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAuthDomainsOutcomeCallable DescribeAuthDomainsCallable(const Model::DescribeAuthDomainsRequest& request);

                /**
                 *[身份认证v4](https://docs.cloudbase.net/authentication-v4/introduce)-查询认证用户详情，返回包含Factors/Identities的完整用户对象
                 * @param req DescribeAuthUserRequest
                 * @return DescribeAuthUserOutcome
                 */
                DescribeAuthUserOutcome DescribeAuthUser(const Model::DescribeAuthUserRequest &request);
                void DescribeAuthUserAsync(const Model::DescribeAuthUserRequest& request, const DescribeAuthUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAuthUserOutcomeCallable DescribeAuthUserCallable(const Model::DescribeAuthUserRequest& request);

                /**
                 *[身份认证v4](https://docs.cloudbase.net/authentication-v4/introduce)-用于查询某环境下的认证用户，常出现在用户管理列表场景
                 * @param req DescribeAuthUsersRequest
                 * @return DescribeAuthUsersOutcome
                 */
                DescribeAuthUsersOutcome DescribeAuthUsers(const Model::DescribeAuthUsersRequest &request);
                void DescribeAuthUsersAsync(const Model::DescribeAuthUsersRequest& request, const DescribeAuthUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAuthUsersOutcomeCallable DescribeAuthUsersCallable(const Model::DescribeAuthUsersRequest& request);

                /**
                 *获取新套餐列表，含详情，如果传了PackageId，则只获取指定套餐详情
                 * @param req DescribeBaasPackageListRequest
                 * @return DescribeBaasPackageListOutcome
                 */
                DescribeBaasPackageListOutcome DescribeBaasPackageList(const Model::DescribeBaasPackageListRequest &request);
                void DescribeBaasPackageListAsync(const Model::DescribeBaasPackageListRequest& request, const DescribeBaasPackageListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBaasPackageListOutcomeCallable DescribeBaasPackageListCallable(const Model::DescribeBaasPackageListRequest& request);

                /**
                 *获取云开发环境的计费相关信息。
包括环境的 状态、当前套餐、购买时间、到期时间 等。
                 * @param req DescribeBillingInfoRequest
                 * @return DescribeBillingInfoOutcome
                 */
                DescribeBillingInfoOutcome DescribeBillingInfo(const Model::DescribeBillingInfoRequest &request);
                void DescribeBillingInfoAsync(const Model::DescribeBillingInfoRequest& request, const DescribeBillingInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBillingInfoOutcomeCallable DescribeBillingInfoCallable(const Model::DescribeBillingInfoRequest& request);

                /**
                 *查询客户端详情。获取指定云开发环境下某个客户端的配置信息，包括客户端基本信息（名称、图标、描述）、OAuth 凭证（ClientId、ClientSecret）、安全域名、允许的 Scope 列表、Token 有效期、会话控制策略等。当客户端 ID 等于环境 ID 时，返回该环境的默认客户端配置。
                 * @param req DescribeClientRequest
                 * @return DescribeClientOutcome
                 */
                DescribeClientOutcome DescribeClient(const Model::DescribeClientRequest &request);
                void DescribeClientAsync(const Model::DescribeClientRequest& request, const DescribeClientAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeClientOutcomeCallable DescribeClientCallable(const Model::DescribeClientRequest& request);

                /**
                 *获取云应用cos信息
                 * @param req DescribeCloudAppCosInfoRequest
                 * @return DescribeCloudAppCosInfoOutcome
                 */
                DescribeCloudAppCosInfoOutcome DescribeCloudAppCosInfo(const Model::DescribeCloudAppCosInfoRequest &request);
                void DescribeCloudAppCosInfoAsync(const Model::DescribeCloudAppCosInfoRequest& request, const DescribeCloudAppCosInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudAppCosInfoOutcomeCallable DescribeCloudAppCosInfoCallable(const Model::DescribeCloudAppCosInfoRequest& request);

                /**
                 *查询应用服务信息
                 * @param req DescribeCloudAppInfoRequest
                 * @return DescribeCloudAppInfoOutcome
                 */
                DescribeCloudAppInfoOutcome DescribeCloudAppInfo(const Model::DescribeCloudAppInfoRequest &request);
                void DescribeCloudAppInfoAsync(const Model::DescribeCloudAppInfoRequest& request, const DescribeCloudAppInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudAppInfoOutcomeCallable DescribeCloudAppInfoCallable(const Model::DescribeCloudAppInfoRequest& request);

                /**
                 *查询云应用服务列表信息
                 * @param req DescribeCloudAppListRequest
                 * @return DescribeCloudAppListOutcome
                 */
                DescribeCloudAppListOutcome DescribeCloudAppList(const Model::DescribeCloudAppListRequest &request);
                void DescribeCloudAppListAsync(const Model::DescribeCloudAppListRequest& request, const DescribeCloudAppListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudAppListOutcomeCallable DescribeCloudAppListCallable(const Model::DescribeCloudAppListRequest& request);

                /**
                 *查询云应用服务版本信息
                 * @param req DescribeCloudAppVersionRequest
                 * @return DescribeCloudAppVersionOutcome
                 */
                DescribeCloudAppVersionOutcome DescribeCloudAppVersion(const Model::DescribeCloudAppVersionRequest &request);
                void DescribeCloudAppVersionAsync(const Model::DescribeCloudAppVersionRequest& request, const DescribeCloudAppVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudAppVersionOutcomeCallable DescribeCloudAppVersionCallable(const Model::DescribeCloudAppVersionRequest& request);

                /**
                 *查询云应用服务版本列表信息
                 * @param req DescribeCloudAppVersionListRequest
                 * @return DescribeCloudAppVersionListOutcome
                 */
                DescribeCloudAppVersionListOutcome DescribeCloudAppVersionList(const Model::DescribeCloudAppVersionListRequest &request);
                void DescribeCloudAppVersionListAsync(const Model::DescribeCloudAppVersionListRequest& request, const DescribeCloudAppVersionListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudAppVersionListOutcomeCallable DescribeCloudAppVersionListCallable(const Model::DescribeCloudAppVersionListRequest& request);

                /**
                 *获取云托管代码上传url
                 * @param req DescribeCloudBaseBuildServiceRequest
                 * @return DescribeCloudBaseBuildServiceOutcome
                 */
                DescribeCloudBaseBuildServiceOutcome DescribeCloudBaseBuildService(const Model::DescribeCloudBaseBuildServiceRequest &request);
                void DescribeCloudBaseBuildServiceAsync(const Model::DescribeCloudBaseBuildServiceRequest& request, const DescribeCloudBaseBuildServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudBaseBuildServiceOutcomeCallable DescribeCloudBaseBuildServiceCallable(const Model::DescribeCloudBaseBuildServiceRequest& request);

                /**
                 *查询构建日志
                 * @param req DescribeCloudBaseRunBuildLogRequest
                 * @return DescribeCloudBaseRunBuildLogOutcome
                 */
                DescribeCloudBaseRunBuildLogOutcome DescribeCloudBaseRunBuildLog(const Model::DescribeCloudBaseRunBuildLogRequest &request);
                void DescribeCloudBaseRunBuildLogAsync(const Model::DescribeCloudBaseRunBuildLogRequest& request, const DescribeCloudBaseRunBuildLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudBaseRunBuildLogOutcomeCallable DescribeCloudBaseRunBuildLogCallable(const Model::DescribeCloudBaseRunBuildLogRequest& request);

                /**
                 *查询服务版本的详情，CPU和MEM  请使用CPUSize和MemSize
                 * @param req DescribeCloudBaseRunServerVersionRequest
                 * @return DescribeCloudBaseRunServerVersionOutcome
                 */
                DescribeCloudBaseRunServerVersionOutcome DescribeCloudBaseRunServerVersion(const Model::DescribeCloudBaseRunServerVersionRequest &request);
                void DescribeCloudBaseRunServerVersionAsync(const Model::DescribeCloudBaseRunServerVersionRequest& request, const DescribeCloudBaseRunServerVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudBaseRunServerVersionOutcomeCallable DescribeCloudBaseRunServerVersionCallable(const Model::DescribeCloudBaseRunServerVersionRequest& request);

                /**
                 *本接口（DescribeCreateMySQLResult）用于查询开通Mysql结果。

`Response.Data.Status = "notexist"` 表示未开通，如果未开通，可以调用 [CreateMySQL](https://cloud.tencent.com/document/api/876/128186) 来开通
 `Response.Data. Status = "success"` 表示开通成功，Mysql开通成功后，可通过接口设置数据库账号相关功能包括但不限于【创建账号、删除账号、查询可授权权限列表、查询账号已有权限、修改主机、修改配置、修改账号库表权限】、集群操作相关【查询集群参数、修改集群参数】，连接设置相关【关闭外网、开通外网、查询集群信息】，备份回档相关【创建手动回档、删除手动回档、修改自动备份配置信息、查询备份文件列表、集群回档、查询任务列表、获取table列表、获取集群数据库列表、查询备份下载地址】，相关功能接口文档：[TDSQL-C MySQL API文档](https://cloud.tencent.com/document/product/1003/48106)，可以通过 [RunSql](https://cloud.tencent.com/document/api/876/127880) 接口来执行 sql 命令，比如创建表格、插入数据、删除表格等 MySql 命令。
                 * @param req DescribeCreateMySQLResultRequest
                 * @return DescribeCreateMySQLResultOutcome
                 */
                DescribeCreateMySQLResultOutcome DescribeCreateMySQLResult(const Model::DescribeCreateMySQLResultRequest &request);
                void DescribeCreateMySQLResultAsync(const Model::DescribeCreateMySQLResultRequest& request, const DescribeCreateMySQLResultAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCreateMySQLResultOutcomeCallable DescribeCreateMySQLResultCallable(const Model::DescribeCreateMySQLResultRequest& request);

                /**
                 *查询资源点模式下的资源点用量
                 * @param req DescribeCreditsUsageRequest
                 * @return DescribeCreditsUsageOutcome
                 */
                DescribeCreditsUsageOutcome DescribeCreditsUsage(const Model::DescribeCreditsUsageRequest &request);
                void DescribeCreditsUsageAsync(const Model::DescribeCreditsUsageRequest& request, const DescribeCreditsUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCreditsUsageOutcomeCallable DescribeCreditsUsageCallable(const Model::DescribeCreditsUsageRequest& request);

                /**
                 *查询资源点模式下的资源点用量及原始用量明细
                 * @param req DescribeCreditsUsageDetailRequest
                 * @return DescribeCreditsUsageDetailOutcome
                 */
                DescribeCreditsUsageDetailOutcome DescribeCreditsUsageDetail(const Model::DescribeCreditsUsageDetailRequest &request);
                void DescribeCreditsUsageDetailAsync(const Model::DescribeCreditsUsageDetailRequest& request, const DescribeCreditsUsageDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCreditsUsageDetailOutcomeCallable DescribeCreditsUsageDetailCallable(const Model::DescribeCreditsUsageDetailRequest& request);

                /**
                 *根据指定指标名称，查询某环境在指定时间范围内的监控数据，返回按统计粒度聚合后的时序数据。
指标时效性说明：
本接口返回的指标均为基于采集上报的准实时监控数据，最小统计粒度 5 分钟，单点上报延迟一般为分钟级，并非按天或按小时结算的用量账单，二者口径不可混用。
请求数、调用次数、流量、QPS、响应时间、错误数、并发与资源用量等运行类指标（如数据库读写、云函数调用、云托管服务、身份认证与网关调用、大模型 Token 消耗、环境总 QPS 等），均为运行时实时计数或采样，按 5 分钟粒度聚合上报，延迟通常为分钟级。
容量类指标（如数据库容量、关系型数据库容量、内存使用量、存储容量、知识库容量等）为当前占用的准实时快照，反映的是周期内的资源占用情况。
用户登录日活（DayActive* 系列）为按天聚合指标，当天数值随登录行为持续累积，跨天后趋于稳定，不以 5 分钟粒度细分为瞬时值。
                 * @param req DescribeCurveDataRequest
                 * @return DescribeCurveDataOutcome
                 */
                DescribeCurveDataOutcome DescribeCurveData(const Model::DescribeCurveDataRequest &request);
                void DescribeCurveDataAsync(const Model::DescribeCurveDataRequest& request, const DescribeCurveDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCurveDataOutcomeCallable DescribeCurveDataCallable(const Model::DescribeCurveDataRequest& request);

                /**
                 *[身份认证v4](https://docs.cloudbase.net/authentication-v4/introduce)-查询指定自定义OAuth Provider详情
                 * @param req DescribeCustomAuthProviderRequest
                 * @return DescribeCustomAuthProviderOutcome
                 */
                DescribeCustomAuthProviderOutcome DescribeCustomAuthProvider(const Model::DescribeCustomAuthProviderRequest &request);
                void DescribeCustomAuthProviderAsync(const Model::DescribeCustomAuthProviderRequest& request, const DescribeCustomAuthProviderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCustomAuthProviderOutcomeCallable DescribeCustomAuthProviderCallable(const Model::DescribeCustomAuthProviderRequest& request);

                /**
                 *[身份认证v4](https://docs.cloudbase.net/authentication-v4/introduce)-查询当前环境已配置的自定义OAuth Provider，可按Type过滤。
注：微信小程序、微信公众号、微信开放平台、钉钉和飞书的身份源使用AuthV3版本的[获取第三方身份源列表](https://cloud.tencent.com/document/api/876/129353)接口查询。
                 * @param req DescribeCustomAuthProvidersRequest
                 * @return DescribeCustomAuthProvidersOutcome
                 */
                DescribeCustomAuthProvidersOutcome DescribeCustomAuthProviders(const Model::DescribeCustomAuthProvidersRequest &request);
                void DescribeCustomAuthProvidersAsync(const Model::DescribeCustomAuthProvidersRequest& request, const DescribeCustomAuthProvidersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCustomAuthProvidersOutcomeCallable DescribeCustomAuthProvidersCallable(const Model::DescribeCustomAuthProvidersRequest& request);

                /**
                 *本接口（DescribeDatabaseACL）获取文档型数据库权限。
                 * @param req DescribeDatabaseACLRequest
                 * @return DescribeDatabaseACLOutcome
                 */
                DescribeDatabaseACLOutcome DescribeDatabaseACL(const Model::DescribeDatabaseACLRequest &request);
                void DescribeDatabaseACLAsync(const Model::DescribeDatabaseACLRequest& request, const DescribeDatabaseACLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDatabaseACLOutcomeCallable DescribeDatabaseACLCallable(const Model::DescribeDatabaseACLRequest& request);

                /**
                 *查询云开发域名访问限制配置，返回指定环境下公网、VPC 两种来源的当前访问策略
（1）可以通过控制台调用查询域名访问控制。响应  Current 返回各来源（PUBLIC/VPC）当前生效的配置
（2）不产生写副作用
                 * @param req DescribeEnvAccessControlRequest
                 * @return DescribeEnvAccessControlOutcome
                 */
                DescribeEnvAccessControlOutcome DescribeEnvAccessControl(const Model::DescribeEnvAccessControlRequest &request);
                void DescribeEnvAccessControlAsync(const Model::DescribeEnvAccessControlRequest& request, const DescribeEnvAccessControlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEnvAccessControlOutcomeCallable DescribeEnvAccessControlCallable(const Model::DescribeEnvAccessControlRequest& request);

                /**
                 *查询环境计费周期。
云开发环境的资源点都是按月结算的，每个月都有一定的抵扣额度。

例如：
  某个环境在 2026-01-05 购买了3个月个人版(到期时间: 2026-04-05)，则他可以在以下3个周期内，分别享有40000资源点的额度：
  1. 2026-01-05 ~ 2026-02-05 23:59:59
  2. 2026-02-06 ~ 2026-03-05 23:59:59
  3. 2026-03-06 ~ 2026-04-05 23:59:59

本接口，用于获取环境当前属于哪个计费周期内。
                 * @param req DescribeEnvAccountCircleRequest
                 * @return DescribeEnvAccountCircleOutcome
                 */
                DescribeEnvAccountCircleOutcome DescribeEnvAccountCircle(const Model::DescribeEnvAccountCircleRequest &request);
                void DescribeEnvAccountCircleAsync(const Model::DescribeEnvAccountCircleRequest& request, const DescribeEnvAccountCircleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEnvAccountCircleOutcomeCallable DescribeEnvAccountCircleCallable(const Model::DescribeEnvAccountCircleRequest& request);

                /**
                 *查询环境详细信息
                 * @param req DescribeEnvInfoRequest
                 * @return DescribeEnvInfoOutcome
                 */
                DescribeEnvInfoOutcome DescribeEnvInfo(const Model::DescribeEnvInfoRequest &request);
                void DescribeEnvInfoAsync(const Model::DescribeEnvInfoRequest& request, const DescribeEnvInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEnvInfoOutcomeCallable DescribeEnvInfoCallable(const Model::DescribeEnvInfoRequest& request);

                /**
                 *查询环境个数上限
                 * @param req DescribeEnvLimitRequest
                 * @return DescribeEnvLimitOutcome
                 */
                DescribeEnvLimitOutcome DescribeEnvLimit(const Model::DescribeEnvLimitRequest &request);
                void DescribeEnvLimitAsync(const Model::DescribeEnvLimitRequest& request, const DescribeEnvLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEnvLimitOutcomeCallable DescribeEnvLimitCallable(const Model::DescribeEnvLimitRequest& request);

                /**
                 *获取可售卖的新套餐列表，含详情，如果传了PackageId，则只获取指定套餐详情
                 * @param req DescribeEnvPlansRequest
                 * @return DescribeEnvPlansOutcome
                 */
                DescribeEnvPlansOutcome DescribeEnvPlans(const Model::DescribeEnvPlansRequest &request);
                void DescribeEnvPlansAsync(const Model::DescribeEnvPlansRequest& request, const DescribeEnvPlansAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEnvPlansOutcomeCallable DescribeEnvPlansCallable(const Model::DescribeEnvPlansRequest& request);

                /**
                 *获取环境列表，含环境下的各个资源信息。尤其是各资源的唯一标识，是请求各资源的关键参数
                 * @param req DescribeEnvsRequest
                 * @return DescribeEnvsOutcome
                 */
                DescribeEnvsOutcome DescribeEnvs(const Model::DescribeEnvsRequest &request);
                void DescribeEnvsAsync(const Model::DescribeEnvsRequest& request, const DescribeEnvsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEnvsOutcomeCallable DescribeEnvsCallable(const Model::DescribeEnvsRequest& request);

                /**
                 *查询网关版本信息
暂不鉴权
                 * @param req DescribeGatewayVersionsRequest
                 * @return DescribeGatewayVersionsOutcome
                 */
                DescribeGatewayVersionsOutcome DescribeGatewayVersions(const Model::DescribeGatewayVersionsRequest &request);
                void DescribeGatewayVersionsAsync(const Model::DescribeGatewayVersionsRequest& request, const DescribeGatewayVersionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeGatewayVersionsOutcomeCallable DescribeGatewayVersionsCallable(const Model::DescribeGatewayVersionsRequest& request);

                /**
                 *本接口DescribeHTTPServiceCachePurgeTask为只读查询，不修改任何缓存或环境资源，仅返回指定环境下域名缓存刷新任务的状态与时间等信息。通过PurgeHTTPServiceCache清除域名缓存后，可通过此接口传入任务id可查询清除任务状态、时间、缓存类型等信息。也可通过此接口查询历史任务记录。
                 * @param req DescribeHTTPServiceCachePurgeTaskRequest
                 * @return DescribeHTTPServiceCachePurgeTaskOutcome
                 */
                DescribeHTTPServiceCachePurgeTaskOutcome DescribeHTTPServiceCachePurgeTask(const Model::DescribeHTTPServiceCachePurgeTaskRequest &request);
                void DescribeHTTPServiceCachePurgeTaskAsync(const Model::DescribeHTTPServiceCachePurgeTaskRequest& request, const DescribeHTTPServiceCachePurgeTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeHTTPServiceCachePurgeTaskOutcomeCallable DescribeHTTPServiceCachePurgeTaskCallable(const Model::DescribeHTTPServiceCachePurgeTaskRequest& request);

                /**
                 *本接口DescribeHTTPServiceRoute用于查询环境下HTTP访问服务路由信息。可通过Filters过滤。如果不存在不会返回错误。HTTP访问服务提供了默认域名，通过本接口可直接获取默认域名。前置需已开通 HTTP 访问服务；调用CreateHTTPServiceRoute或者ModifyHTTPServiceRoute后可使用本接口查询创建或者修改结果
                 * @param req DescribeHTTPServiceRouteRequest
                 * @return DescribeHTTPServiceRouteOutcome
                 */
                DescribeHTTPServiceRouteOutcome DescribeHTTPServiceRoute(const Model::DescribeHTTPServiceRouteRequest &request);
                void DescribeHTTPServiceRouteAsync(const Model::DescribeHTTPServiceRouteRequest& request, const DescribeHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeHTTPServiceRouteOutcomeCallable DescribeHTTPServiceRouteCallable(const Model::DescribeHTTPServiceRouteRequest& request);

                /**
                 *查询静态托管域名任务状态
                 * @param req DescribeHostingDomainTaskRequest
                 * @return DescribeHostingDomainTaskOutcome
                 */
                DescribeHostingDomainTaskOutcome DescribeHostingDomainTask(const Model::DescribeHostingDomainTaskRequest &request);
                void DescribeHostingDomainTaskAsync(const Model::DescribeHostingDomainTaskRequest& request, const DescribeHostingDomainTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeHostingDomainTaskOutcomeCallable DescribeHostingDomainTaskCallable(const Model::DescribeHostingDomainTaskRequest& request);

                /**
                 *查询指定云开发环境的登录策略配置。包括手机号短信登录、邮箱登录、用户名密码登录和匿名登录方式的开启状态，同时包含短信验证码发送通道、MFA 多因子认证和密码的更新策略。
                 * @param req DescribeLoginConfigRequest
                 * @return DescribeLoginConfigOutcome
                 */
                DescribeLoginConfigOutcome DescribeLoginConfig(const Model::DescribeLoginConfigRequest &request);
                void DescribeLoginConfigAsync(const Model::DescribeLoginConfigRequest& request, const DescribeLoginConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeLoginConfigOutcomeCallable DescribeLoginConfigCallable(const Model::DescribeLoginConfigRequest& request);

                /**
                 *查询云开发平台支持的托管类型 AI 模型列表。

托管类型模型由云开发平台统一接入和管理，用户无需自行配置模型服务地址和访问密钥，开通后即可直接使用。返回结果按模型分组（Group）组织，包含各模型的规格参数（ModelSpec）和计费信息（ModelChargingInfo）。

通常在以下场景中使用：

开通托管模型前：通过本接口查询平台支持的托管模型及其规格，结合 [UpdateAIModel](https://cloud.tencent.com/document/product/876/131316) 接口完成模型配置。
                 * @param req DescribeManagedAIModelListRequest
                 * @return DescribeManagedAIModelListOutcome
                 */
                DescribeManagedAIModelListOutcome DescribeManagedAIModelList(const Model::DescribeManagedAIModelListRequest &request);
                void DescribeManagedAIModelListAsync(const Model::DescribeManagedAIModelListRequest& request, const DescribeManagedAIModelListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeManagedAIModelListOutcomeCallable DescribeManagedAIModelListCallable(const Model::DescribeManagedAIModelListRequest& request);

                /**
                 *本接口（DescribeMySQLClusterDetail）查询Mysql集群信息。

调用该接口前需要先查询Mysql是否开通，可通过 [DescribeCreateMySQLResult ](https://cloud.tencent.com/document/api/876/128185) 查询，只有已开通的才能查到集群信息，Mysql开通成功后，可通过接口设置数据库账号相关功能包括但不限于【创建账号、删除账号、查询可授权权限列表、查询账号已有权限、修改主机、修改配置、修改账号库表权限】、集群操作相关【查询集群参数、修改集群参数】，连接设置相关【关闭外网、开通外网、查询集群信息】，备份回档相关【创建手动回档、删除手动回档、修改自动备份配置信息、查询备份文件列表、集群回档、查询任务列表、获取table列表、获取集群数据库列表、查询备份下载地址】，相关功能接口文档：[TDSQL-C MySQL API文档](https://cloud.tencent.com/document/product/1003/48106)，可以通过 [RunSql](https://cloud.tencent.com/document/api/876/127880) 接口来执行 MySql 命令，比如创建表格、插入数据、删除表格等 MySql 命令。
                 * @param req DescribeMySQLClusterDetailRequest
                 * @return DescribeMySQLClusterDetailOutcome
                 */
                DescribeMySQLClusterDetailOutcome DescribeMySQLClusterDetail(const Model::DescribeMySQLClusterDetailRequest &request);
                void DescribeMySQLClusterDetailAsync(const Model::DescribeMySQLClusterDetailRequest& request, const DescribeMySQLClusterDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMySQLClusterDetailOutcomeCallable DescribeMySQLClusterDetailCallable(const Model::DescribeMySQLClusterDetailRequest& request);

                /**
                 *本接口（DescribeMySQLTaskStatus）用于查询Mysql任务状态。
                 * @param req DescribeMySQLTaskStatusRequest
                 * @return DescribeMySQLTaskStatusOutcome
                 */
                DescribeMySQLTaskStatusOutcome DescribeMySQLTaskStatus(const Model::DescribeMySQLTaskStatusRequest &request);
                void DescribeMySQLTaskStatusAsync(const Model::DescribeMySQLTaskStatusRequest& request, const DescribeMySQLTaskStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMySQLTaskStatusOutcomeCallable DescribeMySQLTaskStatusCallable(const Model::DescribeMySQLTaskStatusRequest& request);

                /**
                 *本接口（DescribePGUserMigration）用于查询目标环境指定 migration 详情。
                 * @param req DescribePGUserMigrationRequest
                 * @return DescribePGUserMigrationOutcome
                 */
                DescribePGUserMigrationOutcome DescribePGUserMigration(const Model::DescribePGUserMigrationRequest &request);
                void DescribePGUserMigrationAsync(const Model::DescribePGUserMigrationRequest& request, const DescribePGUserMigrationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePGUserMigrationOutcomeCallable DescribePGUserMigrationCallable(const Model::DescribePGUserMigrationRequest& request);

                /**
                 *查询平台版资源计费周期。
云开发平台版资源点都是按月结算的，每个月都有一定的抵扣额度。

例如：
  某个平台版在 2026-01-05 购买了3个月(到期时间: 2026-04-05)，则他可以在以下3个周期内，分别享有40000资源点的额度：
  1. 2026-01-05 ~ 2026-02-05 23:59:59
  2. 2026-02-06 ~ 2026-03-05 23:59:59
  3. 2026-03-06 ~ 2026-04-05 23:59:59

本接口，用于获取平台版当前属于哪个计费周期内。

影响范围：只读查询，不影响平台版资源
使用场景：控制台资源用量页面/API 主动查询当前计费周期等
                 * @param req DescribePlatformAccountCircleRequest
                 * @return DescribePlatformAccountCircleOutcome
                 */
                DescribePlatformAccountCircleOutcome DescribePlatformAccountCircle(const Model::DescribePlatformAccountCircleRequest &request);
                void DescribePlatformAccountCircleAsync(const Model::DescribePlatformAccountCircleRequest& request, const DescribePlatformAccountCircleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePlatformAccountCircleOutcomeCallable DescribePlatformAccountCircleCallable(const Model::DescribePlatformAccountCircleRequest& request);

                /**
                 *查询平台版本资源点模式下的资源点用量
                 * @param req DescribePlatformCreditsUsageRequest
                 * @return DescribePlatformCreditsUsageOutcome
                 */
                DescribePlatformCreditsUsageOutcome DescribePlatformCreditsUsage(const Model::DescribePlatformCreditsUsageRequest &request);
                void DescribePlatformCreditsUsageAsync(const Model::DescribePlatformCreditsUsageRequest& request, const DescribePlatformCreditsUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePlatformCreditsUsageOutcomeCallable DescribePlatformCreditsUsageCallable(const Model::DescribePlatformCreditsUsageRequest& request);

                /**
                 *查询平台版资源点模式下的资源点用量及原始用量明细
                 * @param req DescribePlatformCreditsUsageDetailRequest
                 * @return DescribePlatformCreditsUsageDetailOutcome
                 */
                DescribePlatformCreditsUsageDetailOutcome DescribePlatformCreditsUsageDetail(const Model::DescribePlatformCreditsUsageDetailRequest &request);
                void DescribePlatformCreditsUsageDetailAsync(const Model::DescribePlatformCreditsUsageDetailRequest& request, const DescribePlatformCreditsUsageDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePlatformCreditsUsageDetailOutcomeCallable DescribePlatformCreditsUsageDetailCallable(const Model::DescribePlatformCreditsUsageDetailRequest& request);

                /**
                 *查询指定平台版（云开发）环境的资源使用情况。支持指定查询时间范围（起始/结束日期），按资源类型返回各资源指标的用量及用量明细（按天）。
用量信息包含：
资源点用量（Credits）：该指标/资源折算后的计费资源点数；
原始用量值（UsageValue）：如流量、调用次数、容量等实际用量；
原始用量单位（UsageUnit）：如次、Byte、MB、GBs、核秒、QPS 等；
按天用量明细（DailyUsageList）：包含每天日期、当日用量值及当日资源点。
影响范围 只读查询，不改变任何资源状态。
使用场景 控制台「用量」页面 / 开放 API 查询平台版环境用量。
**数据实时性说明** 本接口返回的是已结算用量，并非秒级实时监控数据，各指标的更新粒度与数据延迟如下：
存储容量类指标（如 Capacity、EnvAllocatedCapacity、Storage）按"自然日"统计，通常在次日凌晨完成前一日核算后才刷新；查询当日的值往往还未最终结算或显示为预估/0，需次日才能查询到完整数据。
计算与调用类指标（如 Invocation、ReadRequests、WriteRequests、MemoryUse、Ccu、CPU、Mem 等）按小时聚合，隔天进行计算落库；查询范围的汇总值可能包含当日实时累计，而按天明细只包含已结算的历史完整日。
流量类指标（如 Flux、Outflow、CDN/CI 流量等）中，云存储、CDN 流量多按天结算，云函数外网出流量按小时，均存在最多约 1 天的对账延迟。
资源点（Credits）不是独立实时计数，而是由原始用量按 CreditsScale 换算而来，折算随底层原始指标一起更新；免费额度内的消耗通常显示为 0。
按天用量明细（DailyUsageList）只返回已结算的完整日数据，当前进行中的当日一般不会完整出现在列表中；而指标层级的汇总字段 UsageValue 可能已包含当日实时累计，二者统计口径不同，不能简单相加比对。
                 * @param req DescribePlatformEnvUsageRequest
                 * @return DescribePlatformEnvUsageOutcome
                 */
                DescribePlatformEnvUsageOutcome DescribePlatformEnvUsage(const Model::DescribePlatformEnvUsageRequest &request);
                void DescribePlatformEnvUsageAsync(const Model::DescribePlatformEnvUsageRequest& request, const DescribePlatformEnvUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePlatformEnvUsageOutcomeCallable DescribePlatformEnvUsageCallable(const Model::DescribePlatformEnvUsageRequest& request);

                /**
                 *本接口DescribePlatformHTTPServiceCachePurgeTask为只读查询，不修改任何缓存或平台资源，仅返回指定平台下域名缓存刷新任务的状态与时间等信息。通过PurgePlatformHTTPServiceCache清除域名缓存后，可通过此接口传入任务id可查询清除任务状态、时间、缓存类型等信息。也可通过此接口查询历史任务记录。
                 * @param req DescribePlatformHTTPServiceCachePurgeTaskRequest
                 * @return DescribePlatformHTTPServiceCachePurgeTaskOutcome
                 */
                DescribePlatformHTTPServiceCachePurgeTaskOutcome DescribePlatformHTTPServiceCachePurgeTask(const Model::DescribePlatformHTTPServiceCachePurgeTaskRequest &request);
                void DescribePlatformHTTPServiceCachePurgeTaskAsync(const Model::DescribePlatformHTTPServiceCachePurgeTaskRequest& request, const DescribePlatformHTTPServiceCachePurgeTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePlatformHTTPServiceCachePurgeTaskOutcomeCallable DescribePlatformHTTPServiceCachePurgeTaskCallable(const Model::DescribePlatformHTTPServiceCachePurgeTaskRequest& request);

                /**
                 *本接口DescribeHTTPServiceRoute用于查询平台版下HTTP访问服务路由信息。可通过Filters过滤。如果不存在不会返回错误。HTTP访问服务提供了默认域名，通过本接口可直接获取默认域名。前置需已开通 HTTP 访问服务；调用CreateHTTPServiceRoute或者ModifyHTTPServiceRoute后可使用本接口查询创建或者修改结果
                 * @param req DescribePlatformHTTPServiceRouteRequest
                 * @return DescribePlatformHTTPServiceRouteOutcome
                 */
                DescribePlatformHTTPServiceRouteOutcome DescribePlatformHTTPServiceRoute(const Model::DescribePlatformHTTPServiceRouteRequest &request);
                void DescribePlatformHTTPServiceRouteAsync(const Model::DescribePlatformHTTPServiceRouteRequest& request, const DescribePlatformHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePlatformHTTPServiceRouteOutcomeCallable DescribePlatformHTTPServiceRouteCallable(const Model::DescribePlatformHTTPServiceRouteRequest& request);

                /**
                 *查询平台版资源信息列表，返回信息包括

1.平台版基础信息如资源id，所属地域等;
2.计费相关信息如：购买/过期时间，资源规格，计费状态等; 
3.底层资源信息如：存储，日志，静态托管等资源信息等;

入参支持platformIds，可查询指定平台版套餐信息

影响范围：查询接口，返回当前用户账号下平台版资源信息
使用场景：控制台展示平台版套餐信息/查平台版资源详情/资源状态
                 * @param req DescribePlatformsRequest
                 * @return DescribePlatformsOutcome
                 */
                DescribePlatformsOutcome DescribePlatforms(const Model::DescribePlatformsRequest &request);
                void DescribePlatformsAsync(const Model::DescribePlatformsRequest& request, const DescribePlatformsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePlatformsOutcomeCallable DescribePlatformsCallable(const Model::DescribePlatformsRequest& request);

                /**
                 *查询指定指标的配额使用量
                 * @param req DescribeQuotaDataRequest
                 * @return DescribeQuotaDataOutcome
                 */
                DescribeQuotaDataOutcome DescribeQuotaData(const Model::DescribeQuotaDataRequest &request);
                void DescribeQuotaDataAsync(const Model::DescribeQuotaDataRequest& request, const DescribeQuotaDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeQuotaDataOutcomeCallable DescribeQuotaDataCallable(const Model::DescribeQuotaDataRequest& request);

                /**
                 *查询资源基础权限。

查询云函数、云存储和数据库表的基础权限配置。支持单个资源查询和批量查询。
                 * @param req DescribeResourcePermissionRequest
                 * @return DescribeResourcePermissionOutcome
                 */
                DescribeResourcePermissionOutcome DescribeResourcePermission(const Model::DescribeResourcePermissionRequest &request);
                void DescribeResourcePermissionAsync(const Model::DescribeResourcePermissionRequest& request, const DescribeResourcePermissionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeResourcePermissionOutcomeCallable DescribeResourcePermissionCallable(const Model::DescribeResourcePermissionRequest& request);

                /**
                 *查询数据库安全规则。
安全规则，用于控制C端用户的访问权限。详见 [安全规则介绍](https://cloud.tencent.com/document/product/876/123478) 。
                 * @param req DescribeSafeRuleRequest
                 * @return DescribeSafeRuleOutcome
                 */
                DescribeSafeRuleOutcome DescribeSafeRule(const Model::DescribeSafeRuleRequest &request);
                void DescribeSafeRuleAsync(const Model::DescribeSafeRuleRequest& request, const DescribeSafeRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSafeRuleOutcomeCallable DescribeSafeRuleCallable(const Model::DescribeSafeRuleRequest& request);

                /**
                 *查看当前环境下静态托管资源信息，根据返回结果判断静态资源的状态
                 * @param req DescribeStaticStoreRequest
                 * @return DescribeStaticStoreOutcome
                 */
                DescribeStaticStoreOutcome DescribeStaticStore(const Model::DescribeStaticStoreRequest &request);
                void DescribeStaticStoreAsync(const Model::DescribeStaticStoreRequest& request, const DescribeStaticStoreAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeStaticStoreOutcomeCallable DescribeStaticStoreCallable(const Model::DescribeStaticStoreRequest& request);

                /**
                 *本接口（DescribeTable）用于查询文档型数据库表的相关信息，包括索引等信息。

接口入参中的 Tag 为文档型数据库的实例 Id，可以通过 [DescribeEnvs](https://cloud.tencent.com/document/api/876/34820) 接口返回的 EnvList[0].Databases[0].InstanceId 获取。
                 * @param req DescribeTableRequest
                 * @return DescribeTableOutcome
                 */
                DescribeTableOutcome DescribeTable(const Model::DescribeTableRequest &request);
                void DescribeTableAsync(const Model::DescribeTableRequest& request, const DescribeTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTableOutcomeCallable DescribeTableCallable(const Model::DescribeTableRequest& request);

                /**
                 *本接口(DescribeTables)用于查询文档型数据库所有表信息，包括表名、表中数据条数、表中数据量、索引个数及索引的大小等。
                 * @param req DescribeTablesRequest
                 * @return DescribeTablesOutcome
                 */
                DescribeTablesOutcome DescribeTables(const Model::DescribeTablesRequest &request);
                void DescribeTablesAsync(const Model::DescribeTablesRequest& request, const DescribeTablesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTablesOutcomeCallable DescribeTablesCallable(const Model::DescribeTablesRequest& request);

                /**
                 *本接口（DescribeTaskResult）用于查询任务结果。
                 * @param req DescribeTaskResultRequest
                 * @return DescribeTaskResultOutcome
                 */
                DescribeTaskResultOutcome DescribeTaskResult(const Model::DescribeTaskResultRequest &request);
                void DescribeTaskResultAsync(const Model::DescribeTaskResultRequest& request, const DescribeTaskResultAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTaskResultOutcomeCallable DescribeTaskResultCallable(const Model::DescribeTaskResultRequest& request);

                /**
                 *查询tcb用户列表
                 * @param req DescribeUserListRequest
                 * @return DescribeUserListOutcome
                 */
                DescribeUserListOutcome DescribeUserList(const Model::DescribeUserListRequest &request);
                void DescribeUserListAsync(const Model::DescribeUserListRequest& request, const DescribeUserListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUserListOutcomeCallable DescribeUserListCallable(const Model::DescribeUserListRequest& request);

                /**
                 *本接口用于销毁云开发环境。
云开发环境遵循腾讯云包年包月预付费产品生命周期，因此环境销毁需要分两步：
1. 资源退费。此时会根据当前环境剩余有效期，自动退还相关费用(代金券不退)。退款后，环境进入隔离期。
2. 环境删除。环境在进入隔离期后15天会自动删除。也可以通过本接口，指定 IsForce=true 来强制删除隔离期环境。

**注意**⚠️
  1. 环境退费后进入隔离期，则所有资源均无法访问，控制台无法操作和管理。
  2. 环境被彻底删除后，所有数据均无法找回。请谨慎操作。

可以通过接口 [tcb:DescribeBillingInfo](https://cloud.tencent.com/document/product/876/94390) 查询环境计费状态。
                 * @param req DestroyEnvRequest
                 * @return DestroyEnvOutcome
                 */
                DestroyEnvOutcome DestroyEnv(const Model::DestroyEnvRequest &request);
                void DestroyEnvAsync(const Model::DestroyEnvRequest& request, const DestroyEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DestroyEnvOutcomeCallable DestroyEnvCallable(const Model::DestroyEnvRequest& request);

                /**
                 *本接口（DestroyMySQL）用于销毁Mysql。

销毁后可以通过 [DescribeMySQLTaskStatus](https://cloud.tencent.com/document/api/876/128183) 接口查询销毁结果，如果 `Response.Data. Status = FAILED ` 表示销毁失败，可以重新调用销毁接口重试。
                 * @param req DestroyMySQLRequest
                 * @return DestroyMySQLOutcome
                 */
                DestroyMySQLOutcome DestroyMySQL(const Model::DestroyMySQLRequest &request);
                void DestroyMySQLAsync(const Model::DestroyMySQLRequest& request, const DestroyMySQLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DestroyMySQLOutcomeCallable DestroyMySQLCallable(const Model::DestroyMySQLRequest& request);

                /**
                 *用户可以调用本接口，删除平台版套餐下的指定平台版环境。
                 * @param req DestroyPlatformEnvRequest
                 * @return DestroyPlatformEnvOutcome
                 */
                DestroyPlatformEnvOutcome DestroyPlatformEnv(const Model::DestroyPlatformEnvRequest &request);
                void DestroyPlatformEnvAsync(const Model::DestroyPlatformEnvRequest& request, const DestroyPlatformEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DestroyPlatformEnvOutcomeCallable DestroyPlatformEnvCallable(const Model::DestroyPlatformEnvRequest& request);

                /**
                 *销毁静态托管资源，该接口创建异步销毁任务，资源最终状态可从DestroyStaticStore接口查看
                 * @param req DestroyStaticStoreRequest
                 * @return DestroyStaticStoreOutcome
                 */
                DestroyStaticStoreOutcome DestroyStaticStore(const Model::DestroyStaticStoreRequest &request);
                void DestroyStaticStoreAsync(const Model::DestroyStaticStoreRequest& request, const DestroyStaticStoreAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DestroyStaticStoreOutcomeCallable DestroyStaticStoreCallable(const Model::DestroyStaticStoreRequest& request);

                /**
                 *获取云函数地址并下载zip包
                 * @param req DownloadFunctionRequest
                 * @return DownloadFunctionOutcome
                 */
                DownloadFunctionOutcome DownloadFunction(const Model::DownloadFunctionRequest &request);
                void DownloadFunctionAsync(const Model::DownloadFunctionRequest& request, const DownloadFunctionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DownloadFunctionOutcomeCallable DownloadFunctionCallable(const Model::DownloadFunctionRequest& request);

                /**
                 *当前环境下开启 Postgresql 数据库文档插件能力，开启后会在指定  EnvId 的 PostgreSQL 实例下自动生成  pgdoc schema 以提供文档能力，不会额外产生费用，可以云开发控制或云 API 开启使用。
当前支持地域已环境开通时所在地域为准。
                 * @param req EnablePGDocumentExtRequest
                 * @return EnablePGDocumentExtOutcome
                 */
                EnablePGDocumentExtOutcome EnablePGDocumentExt(const Model::EnablePGDocumentExtRequest &request);
                void EnablePGDocumentExtAsync(const Model::EnablePGDocumentExtRequest& request, const EnablePGDocumentExtAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                EnablePGDocumentExtOutcomeCallable EnablePGDocumentExtCallable(const Model::EnablePGDocumentExtRequest& request);

                /**
                 *在Postgres数据库上执行SQL
                 * @param req ExecutePGSqlRequest
                 * @return ExecutePGSqlOutcome
                 */
                ExecutePGSqlOutcome ExecutePGSql(const Model::ExecutePGSqlRequest &request);
                void ExecutePGSqlAsync(const Model::ExecutePGSqlRequest& request, const ExecutePGSqlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ExecutePGSqlOutcomeCallable ExecutePGSqlCallable(const Model::ExecutePGSqlRequest& request);

                /**
                 *获取云函数详情
                 * @param req GetFunctionRequest
                 * @return GetFunctionOutcome
                 */
                GetFunctionOutcome GetFunction(const Model::GetFunctionRequest &request);
                void GetFunctionAsync(const Model::GetFunctionRequest& request, const GetFunctionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetFunctionOutcomeCallable GetFunctionCallable(const Model::GetFunctionRequest& request);

                /**
                 *查询指定云开发环境下的身份认证源列表。返回该环境已配置的所有身份认证源信息，包括第三方登录（OAuth、OIDC、SAML）、微信小程序登录、自定义登录和邮箱登录等。返回结果包含认证源基本信息、关联应用、配置状态及启用情况。若自定义登录或邮箱登录的身份源尚未创建，接口会自动追加一个默认关闭状态的身份源记录。
                 * @param req GetProvidersRequest
                 * @return GetProvidersOutcome
                 */
                GetProvidersOutcome GetProviders(const Model::GetProvidersRequest &request);
                void GetProvidersAsync(const Model::GetProvidersRequest& request, const GetProvidersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetProvidersOutcomeCallable GetProvidersCallable(const Model::GetProvidersRequest& request);

                /**
                 *该接口根据传入的查询参数返回相关函数信息。
                 * @param req ListFunctionsRequest
                 * @return ListFunctionsOutcome
                 */
                ListFunctionsOutcome ListFunctions(const Model::ListFunctionsRequest &request);
                void ListFunctionsAsync(const Model::ListFunctionsRequest& request, const ListFunctionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListFunctionsOutcomeCallable ListFunctionsCallable(const Model::ListFunctionsRequest& request);

                /**
                 *本接口（ListPGUserMigrations）用于查询目标环境已应用的用户 migration 列表。
                 * @param req ListPGUserMigrationsRequest
                 * @return ListPGUserMigrationsOutcome
                 */
                ListPGUserMigrationsOutcome ListPGUserMigrations(const Model::ListPGUserMigrationsRequest &request);
                void ListPGUserMigrationsAsync(const Model::ListPGUserMigrationsRequest& request, const ListPGUserMigrationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListPGUserMigrationsOutcomeCallable ListPGUserMigrationsCallable(const Model::ListPGUserMigrationsRequest& request);

                /**
                 *本接口(ListTables)用于查询文档型数据库所有表信息，包括表名、表中数据条数、表中数据量、索引个数及索引的大小等。

该接口跟 [DescribeTables](https://cloud.tencent.com/document/api/876/127962) 接口功能一致，后续该接口可能会下线，请使用 [DescribeTable](https://cloud.tencent.com/document/api/876/127962)接口。
                 * @param req ListTablesRequest
                 * @return ListTablesOutcome
                 */
                ListTablesOutcome ListTables(const Model::ListTablesRequest &request);
                void ListTablesAsync(const Model::ListTablesRequest& request, const ListTablesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ListTablesOutcomeCallable ListTablesCallable(const Model::ListTablesRequest& request);

                /**
                 *启停AI模型，只支持内置分组 cloudbase 和 hunyuan-image
                 * @param req ModifyAIModelStatusRequest
                 * @return ModifyAIModelStatusOutcome
                 */
                ModifyAIModelStatusOutcome ModifyAIModelStatus(const Model::ModifyAIModelStatusRequest &request);
                void ModifyAIModelStatusAsync(const Model::ModifyAIModelStatusRequest& request, const ModifyAIModelStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAIModelStatusOutcomeCallable ModifyAIModelStatusCallable(const Model::ModifyAIModelStatusRequest& request);

                /**
                 *[身份认证v4](https://docs.cloudbase.net/authentication-v4/introduce)-增量修改当前环境Auth服务配置(PATCH语义，未传字段保持不变)
                 * @param req ModifyAuthConfigRequest
                 * @return ModifyAuthConfigOutcome
                 */
                ModifyAuthConfigOutcome ModifyAuthConfig(const Model::ModifyAuthConfigRequest &request);
                void ModifyAuthConfigAsync(const Model::ModifyAuthConfigRequest& request, const ModifyAuthConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAuthConfigOutcomeCallable ModifyAuthConfigCallable(const Model::ModifyAuthConfigRequest& request);

                /**
                 *[身份认证v4](https://docs.cloudbase.net/authentication-v4/introduce)-把指定Auth邮件模板正文置空以恢复内置默认模板
                 * @param req ModifyAuthEmailTemplateRequest
                 * @return ModifyAuthEmailTemplateOutcome
                 */
                ModifyAuthEmailTemplateOutcome ModifyAuthEmailTemplate(const Model::ModifyAuthEmailTemplateRequest &request);
                void ModifyAuthEmailTemplateAsync(const Model::ModifyAuthEmailTemplateRequest& request, const ModifyAuthEmailTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAuthEmailTemplateOutcomeCallable ModifyAuthEmailTemplateCallable(const Model::ModifyAuthEmailTemplateRequest& request);

                /**
                 *[身份认证v4](https://docs.cloudbase.net/authentication-v4/introduce)-更新认证用户，支持增量PATCH语义、封禁/解封
                 * @param req ModifyAuthUserRequest
                 * @return ModifyAuthUserOutcome
                 */
                ModifyAuthUserOutcome ModifyAuthUser(const Model::ModifyAuthUserRequest &request);
                void ModifyAuthUserAsync(const Model::ModifyAuthUserRequest& request, const ModifyAuthUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAuthUserOutcomeCallable ModifyAuthUserCallable(const Model::ModifyAuthUserRequest& request);

                /**
                 *修改客户端配置。采用增量更新策略，仅更新请求中传入的非空字段，未传入的字段保持原值不变。支持修改客户端基本信息（名称、图标、描述、主页地址）、安全域名、允许的 Scope 列表、Token 有效期、会话控制策略及启用状态等配置。
Id、Secret、CreatedAt、Meta 等字段在该接口中不可修改，当客户端 ID 等于环境 ID 且客户端尚未创建时，将自动创建默认客户端配置。
                 * @param req ModifyClientRequest
                 * @return ModifyClientOutcome
                 */
                ModifyClientOutcome ModifyClient(const Model::ModifyClientRequest &request);
                void ModifyClientAsync(const Model::ModifyClientRequest& request, const ModifyClientAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyClientOutcomeCallable ModifyClientCallable(const Model::ModifyClientRequest& request);

                /**
                 *修改日志主题
                 * @param req ModifyClsTopicRequest
                 * @return ModifyClsTopicOutcome
                 */
                ModifyClsTopicOutcome ModifyClsTopic(const Model::ModifyClsTopicRequest &request);
                void ModifyClsTopicAsync(const Model::ModifyClsTopicRequest& request, const ModifyClsTopicAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyClsTopicOutcomeCallable ModifyClsTopicCallable(const Model::ModifyClsTopicRequest& request);

                /**
                 *[身份认证v4](https://docs.cloudbase.net/authentication-v4/introduce)-增量修改自定义OAuth Provider(PATCH语义)。
注：微信小程序、微信公众号、微信开放平台、钉钉和飞书的身份源可使用AuthV3版本的[修改第三方身份源](https://cloud.tencent.com/document/api/876/129350)接口来修改。
                 * @param req ModifyCustomAuthProviderRequest
                 * @return ModifyCustomAuthProviderOutcome
                 */
                ModifyCustomAuthProviderOutcome ModifyCustomAuthProvider(const Model::ModifyCustomAuthProviderRequest &request);
                void ModifyCustomAuthProviderAsync(const Model::ModifyCustomAuthProviderRequest& request, const ModifyCustomAuthProviderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyCustomAuthProviderOutcomeCallable ModifyCustomAuthProviderCallable(const Model::ModifyCustomAuthProviderRequest& request);

                /**
                 *本接口（ModifyDatabaseACL）用于修改文档型数据库权限。
                 * @param req ModifyDatabaseACLRequest
                 * @return ModifyDatabaseACLOutcome
                 */
                ModifyDatabaseACLOutcome ModifyDatabaseACL(const Model::ModifyDatabaseACLRequest &request);
                void ModifyDatabaseACLAsync(const Model::ModifyDatabaseACLRequest& request, const ModifyDatabaseACLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyDatabaseACLOutcomeCallable ModifyDatabaseACLCallable(const Model::ModifyDatabaseACLRequest& request);

                /**
                 *更新环境信息
                 * @param req ModifyEnvRequest
                 * @return ModifyEnvOutcome
                 */
                ModifyEnvOutcome ModifyEnv(const Model::ModifyEnvRequest &request);
                void ModifyEnvAsync(const Model::ModifyEnvRequest& request, const ModifyEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyEnvOutcomeCallable ModifyEnvCallable(const Model::ModifyEnvRequest& request);

                /**
                 *云开发域名访问限制配置
（1）影响指定环境下域名来源访问策略，包含公网与 VPC 白名单
（2）可以通过配置 VPC 白名单指定放通特定 VPC 来源的请求
（3）可以通过云开发控制台调用修改访问配置，修改后可通过查询接口核对生效配置
                 * @param req ModifyEnvAccessControlRequest
                 * @return ModifyEnvAccessControlOutcome
                 */
                ModifyEnvAccessControlOutcome ModifyEnvAccessControl(const Model::ModifyEnvAccessControlRequest &request);
                void ModifyEnvAccessControlAsync(const Model::ModifyEnvAccessControlRequest& request, const ModifyEnvAccessControlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyEnvAccessControlOutcomeCallable ModifyEnvAccessControlCallable(const Model::ModifyEnvAccessControlRequest& request);

                /**
                 *修改环境额外配置
                 * @param req ModifyEnvExtraRequest
                 * @return ModifyEnvExtraOutcome
                 */
                ModifyEnvExtraOutcome ModifyEnvExtra(const Model::ModifyEnvExtraRequest &request);
                void ModifyEnvExtraAsync(const Model::ModifyEnvExtraRequest& request, const ModifyEnvExtraAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyEnvExtraOutcomeCallable ModifyEnvExtraCallable(const Model::ModifyEnvExtraRequest& request);

                /**
                 *本接口用于变更云开发环境套餐。
该接口会自动下单并支付，会在腾讯云账户中扣除余额（余额不足会下单失败）。
该接口支持自动扣除代金券（AutoVoucher=true时），符合条件的代金券会被自动扣除。
                 * @param req ModifyEnvPlanRequest
                 * @return ModifyEnvPlanOutcome
                 */
                ModifyEnvPlanOutcome ModifyEnvPlan(const Model::ModifyEnvPlanRequest &request);
                void ModifyEnvPlanAsync(const Model::ModifyEnvPlanRequest& request, const ModifyEnvPlanAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyEnvPlanOutcomeCallable ModifyEnvPlanCallable(const Model::ModifyEnvPlanRequest& request);

                /**
                 *本接口ModifyHTTPServiceRoute用于修改HTTP访问服务路由。支持增量修改，对应字段不传参数则不修改
                 * @param req ModifyHTTPServiceRouteRequest
                 * @return ModifyHTTPServiceRouteOutcome
                 */
                ModifyHTTPServiceRouteOutcome ModifyHTTPServiceRoute(const Model::ModifyHTTPServiceRouteRequest &request);
                void ModifyHTTPServiceRouteAsync(const Model::ModifyHTTPServiceRouteRequest& request, const ModifyHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyHTTPServiceRouteOutcomeCallable ModifyHTTPServiceRouteCallable(const Model::ModifyHTTPServiceRouteRequest& request);

                /**
                 *修改指定云开发环境的登录策略配置。支持开启或关闭手机号短信登录、邮箱登录、用户名密码登录和匿名登录，同时可配置短信验证码发送通道、MFA 多因子认证和密码更新策略。
修改后立即生效，影响该环境下所有终端用户的登录行为。
                 * @param req ModifyLoginConfigRequest
                 * @return ModifyLoginConfigOutcome
                 */
                ModifyLoginConfigOutcome ModifyLoginConfig(const Model::ModifyLoginConfigRequest &request);
                void ModifyLoginConfigAsync(const Model::ModifyLoginConfigRequest& request, const ModifyLoginConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyLoginConfigOutcomeCallable ModifyLoginConfigCallable(const Model::ModifyLoginConfigRequest& request);

                /**
                 *对 PG 独享实例变配
                 * @param req ModifyPGInstanceSpecRequest
                 * @return ModifyPGInstanceSpecOutcome
                 */
                ModifyPGInstanceSpecOutcome ModifyPGInstanceSpec(const Model::ModifyPGInstanceSpecRequest &request);
                void ModifyPGInstanceSpecAsync(const Model::ModifyPGInstanceSpecRequest& request, const ModifyPGInstanceSpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyPGInstanceSpecOutcomeCallable ModifyPGInstanceSpecCallable(const Model::ModifyPGInstanceSpecRequest& request);

                /**
                 *修改平台版环境信息
                 * @param req ModifyPlatformEnvRequest
                 * @return ModifyPlatformEnvOutcome
                 */
                ModifyPlatformEnvOutcome ModifyPlatformEnv(const Model::ModifyPlatformEnvRequest &request);
                void ModifyPlatformEnvAsync(const Model::ModifyPlatformEnvRequest& request, const ModifyPlatformEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyPlatformEnvOutcomeCallable ModifyPlatformEnvCallable(const Model::ModifyPlatformEnvRequest& request);

                /**
                 *本接口ModifyHTTPServiceRoute用于修改平台版HTTP访问服务路由。支持增量修改，对应字段不传参数则不修改
                 * @param req ModifyPlatformHTTPServiceRouteRequest
                 * @return ModifyPlatformHTTPServiceRouteOutcome
                 */
                ModifyPlatformHTTPServiceRouteOutcome ModifyPlatformHTTPServiceRoute(const Model::ModifyPlatformHTTPServiceRouteRequest &request);
                void ModifyPlatformHTTPServiceRouteAsync(const Model::ModifyPlatformHTTPServiceRouteRequest& request, const ModifyPlatformHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyPlatformHTTPServiceRouteOutcomeCallable ModifyPlatformHTTPServiceRouteCallable(const Model::ModifyPlatformHTTPServiceRouteRequest& request);

                /**
                 *修改身份认证源。更新指定云开发环境下已有身份认证源的配置信息，支持修改基本信息（名称、图标、描述）、协议连接配置（ClientId、ClientSecret、端点地址等）、登录行为控制（透传模式、自动注册、邮箱/手机号自动关联）以及启用状态。
对于 OIDC 类型身份源，修改 Issuer 后将自动通过 OpenID Connect Discovery 重新获取端点配置。
若自定义登录（CUSTOM）或邮箱登录（EMAIL）身份源尚不存在，调用该接口时将自动创建。
                 * @param req ModifyProviderRequest
                 * @return ModifyProviderOutcome
                 */
                ModifyProviderOutcome ModifyProvider(const Model::ModifyProviderRequest &request);
                void ModifyProviderAsync(const Model::ModifyProviderRequest& request, const ModifyProviderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyProviderOutcomeCallable ModifyProviderCallable(const Model::ModifyProviderRequest& request);

                /**
                 *修改资源基础权限。

修改云函数、云存储和数据库表的基础权限配置。支持预定义权限级别和自定义安全规则两种方式配置资源访问权限。
                 * @param req ModifyResourcePermissionRequest
                 * @return ModifyResourcePermissionOutcome
                 */
                ModifyResourcePermissionOutcome ModifyResourcePermission(const Model::ModifyResourcePermissionRequest &request);
                void ModifyResourcePermissionAsync(const Model::ModifyResourcePermissionRequest& request, const ModifyResourcePermissionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyResourcePermissionOutcomeCallable ModifyResourcePermissionCallable(const Model::ModifyResourcePermissionRequest& request);

                /**
                 *设置数据库安全规则。
安全规则，用于控制C端用户的访问权限。详见 [安全规则介绍 ](https://cloud.tencent.com/document/product/876/123478)。
                 * @param req ModifySafeRuleRequest
                 * @return ModifySafeRuleOutcome
                 */
                ModifySafeRuleOutcome ModifySafeRule(const Model::ModifySafeRuleRequest &request);
                void ModifySafeRuleAsync(const Model::ModifySafeRuleRequest& request, const ModifySafeRuleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifySafeRuleOutcomeCallable ModifySafeRuleCallable(const Model::ModifySafeRuleRequest& request);

                /**
                 *修改指定云开发环境已绑定的外部云存储源配置。
修改之后，大约3~5分钟生效。

注意⚠️
本接口仅更新存储源绑定关系，不会迁移您的数据。
                 * @param req ModifyStorageSourceRequest
                 * @return ModifyStorageSourceOutcome
                 */
                ModifyStorageSourceOutcome ModifyStorageSource(const Model::ModifyStorageSourceRequest &request);
                void ModifyStorageSourceAsync(const Model::ModifyStorageSourceRequest& request, const ModifyStorageSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyStorageSourceOutcomeCallable ModifyStorageSourceCallable(const Model::ModifyStorageSourceRequest& request);

                /**
                 *修改tcb用户
                 * @param req ModifyUserRequest
                 * @return ModifyUserOutcome
                 */
                ModifyUserOutcome ModifyUser(const Model::ModifyUserRequest &request);
                void ModifyUserAsync(const Model::ModifyUserRequest& request, const ModifyUserAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyUserOutcomeCallable ModifyUserCallable(const Model::ModifyUserRequest& request);

                /**
                 *本接口（PreviewPGUserMigrations）用于预览SQL migrations 在远端的执行计划，不实际执行SQL。
                 * @param req PreviewPGUserMigrationsRequest
                 * @return PreviewPGUserMigrationsOutcome
                 */
                PreviewPGUserMigrationsOutcome PreviewPGUserMigrations(const Model::PreviewPGUserMigrationsRequest &request);
                void PreviewPGUserMigrationsAsync(const Model::PreviewPGUserMigrationsRequest& request, const PreviewPGUserMigrationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                PreviewPGUserMigrationsOutcomeCallable PreviewPGUserMigrationsCallable(const Model::PreviewPGUserMigrationsRequest& request);

                /**
                 *本接口PurgeHTTPServiceCache为异步操作，清除指定环境下 HTTPService 域名的缓存，操作不可逆，仅影响指定 Domain 的缓存命中，不影响源站数据。用于清除HTTP访问服务域名缓存。支持刷新CDN和EO两种类型。清除缓存后会生成任务id，通过DescribeHTTPServiceCachePurgeTask传入任务id可查询任务进度和详细信息。
                 * @param req PurgeHTTPServiceCacheRequest
                 * @return PurgeHTTPServiceCacheOutcome
                 */
                PurgeHTTPServiceCacheOutcome PurgeHTTPServiceCache(const Model::PurgeHTTPServiceCacheRequest &request);
                void PurgeHTTPServiceCacheAsync(const Model::PurgeHTTPServiceCacheRequest& request, const PurgeHTTPServiceCacheAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                PurgeHTTPServiceCacheOutcomeCallable PurgeHTTPServiceCacheCallable(const Model::PurgeHTTPServiceCacheRequest& request);

                /**
                 *本接口PurgePlatformHTTPServiceCache为异步操作，清除指定平台下 HTTPService 域名的缓存，操作不可逆，仅影响指定 Domain 的缓存命中，不影响源站数据。用于清除HTTP访问服务域名缓存。支持刷新CDN和EO两种类型。清除缓存后会生成任务id，通过DescribePlatformHTTPServiceCachePurgeTask传入任务id可查询任务进度和详细信息。
                 * @param req PurgePlatformHTTPServiceCacheRequest
                 * @return PurgePlatformHTTPServiceCacheOutcome
                 */
                PurgePlatformHTTPServiceCacheOutcome PurgePlatformHTTPServiceCache(const Model::PurgePlatformHTTPServiceCacheRequest &request);
                void PurgePlatformHTTPServiceCacheAsync(const Model::PurgePlatformHTTPServiceCacheRequest& request, const PurgePlatformHTTPServiceCacheAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                PurgePlatformHTTPServiceCacheOutcomeCallable PurgePlatformHTTPServiceCacheCallable(const Model::PurgePlatformHTTPServiceCacheRequest& request);

                /**
                 *本接口（PushPGUserMigrations）用于批量应用Migrations。
                 * @param req PushPGUserMigrationsRequest
                 * @return PushPGUserMigrationsOutcome
                 */
                PushPGUserMigrationsOutcome PushPGUserMigrations(const Model::PushPGUserMigrationsRequest &request);
                void PushPGUserMigrationsAsync(const Model::PushPGUserMigrationsRequest& request, const PushPGUserMigrationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                PushPGUserMigrationsOutcomeCallable PushPGUserMigrationsCallable(const Model::PushPGUserMigrationsRequest& request);

                /**
                 *从环境池里立即取出1个环境
                 * @param req ReleaseEnvRequest
                 * @return ReleaseEnvOutcome
                 */
                ReleaseEnvOutcome ReleaseEnv(const Model::ReleaseEnvRequest &request);
                void ReleaseEnvAsync(const Model::ReleaseEnvRequest& request, const ReleaseEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ReleaseEnvOutcomeCallable ReleaseEnvCallable(const Model::ReleaseEnvRequest& request);

                /**
                 *本接口用于云开发环境套餐续费。
该接口会自动下单并支付，会在腾讯云账户中扣除余额（余额不足会下单失败）。
该接口支持自动扣除代金券（AutoVoucher=true时），符合条件的代金券会被自动扣除。
                 * @param req RenewEnvRequest
                 * @return RenewEnvOutcome
                 */
                RenewEnvOutcome RenewEnv(const Model::RenewEnvRequest &request);
                void RenewEnvAsync(const Model::RenewEnvRequest& request, const RenewEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RenewEnvOutcomeCallable RenewEnvCallable(const Model::RenewEnvRequest& request);

                /**
                 *本接口（RepairPGUserMigrationHistory）用于受控修复 history，只修改 user_schema_migrations，不执行 SQL。
                 * @param req RepairPGUserMigrationHistoryRequest
                 * @return RepairPGUserMigrationHistoryOutcome
                 */
                RepairPGUserMigrationHistoryOutcome RepairPGUserMigrationHistory(const Model::RepairPGUserMigrationHistoryRequest &request);
                void RepairPGUserMigrationHistoryAsync(const Model::RepairPGUserMigrationHistoryRequest& request, const RepairPGUserMigrationHistoryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RepairPGUserMigrationHistoryOutcomeCallable RepairPGUserMigrationHistoryCallable(const Model::RepairPGUserMigrationHistoryRequest& request);

                /**
                 *修改 PG 实例用户角色密码。
                 * @param req ResetPGAccountPasswordRequest
                 * @return ResetPGAccountPasswordOutcome
                 */
                ResetPGAccountPasswordOutcome ResetPGAccountPassword(const Model::ResetPGAccountPasswordRequest &request);
                void ResetPGAccountPasswordAsync(const Model::ResetPGAccountPasswordRequest& request, const ResetPGAccountPasswordAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ResetPGAccountPasswordOutcomeCallable ResetPGAccountPasswordCallable(const Model::ResetPGAccountPasswordRequest& request);

                /**
                 *本接口（RunCommands）用于执行文档型数据库命令。
                 * @param req RunCommandsRequest
                 * @return RunCommandsOutcome
                 */
                RunCommandsOutcome RunCommands(const Model::RunCommandsRequest &request);
                void RunCommandsAsync(const Model::RunCommandsRequest& request, const RunCommandsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RunCommandsOutcomeCallable RunCommandsCallable(const Model::RunCommandsRequest& request);

                /**
                 *本接口（RunSql）用于执行MySQL语句。

该接口用来执行 MySql 语句，比如创建表格、插入数据、修改数据、删除字段、添加索引等可以通过sql 语句实现的都可以使用该接口。

调用该接口前需要先查询Mysql是否开通，可通过 [DescribeCreateMySQLResult ](https://cloud.tencent.com/document/api/876/128185) 查询，只有开通成功才能操作。
                 * @param req RunSqlRequest
                 * @return RunSqlOutcome
                 */
                RunSqlOutcome RunSql(const Model::RunSqlRequest &request);
                void RunSqlAsync(const Model::RunSqlRequest& request, const RunSqlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RunSqlOutcomeCallable RunSqlCallable(const Model::RunSqlRequest& request);

                /**
                 *搜索用户调用日志
                 * @param req SearchClsLogRequest
                 * @return SearchClsLogOutcome
                 */
                SearchClsLogOutcome SearchClsLog(const Model::SearchClsLogRequest &request);
                void SearchClsLogAsync(const Model::SearchClsLogRequest& request, const SearchClsLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SearchClsLogOutcomeCallable SearchClsLogCallable(const Model::SearchClsLogRequest& request);

                /**
                 *从指定云开发环境中解绑已绑定的外部云存储源。解绑后，该环境将不再关联外部 存储源，云存储功能恢复为未绑定状态。
解绑操作仅移除 CloudBase 侧的绑定关系，不会删除桶本身及桶内数据，桶仍由用户自行管理。

注意⚠️
解绑之后，会导致云存储不可用，请谨慎操作。
                 * @param req UnbindStorageSourceRequest
                 * @return UnbindStorageSourceOutcome
                 */
                UnbindStorageSourceOutcome UnbindStorageSource(const Model::UnbindStorageSourceRequest &request);
                void UnbindStorageSourceAsync(const Model::UnbindStorageSourceRequest& request, const UnbindStorageSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UnbindStorageSourceOutcomeCallable UnbindStorageSourceCallable(const Model::UnbindStorageSourceRequest& request);

                /**
                 *更新 AI 模型配置分组。支持修改分组的模型列表、服务地址、访问密钥、备注及启用状态。

不同分组类型支持的更新操作如下：
自定义类型（custom）：可更新模型服务地址（BaseUrl）、访问密钥（Secret）、模型列表及分组备注。
内置类型（builtin）：默认由云开发平台统一管理服务地址和密钥。若同时传入自定义 BaseURL 和 Secret，该分组将自动转换为自定义类型（custom），后续使用用户自行提供的服务地址和访问密钥，平台不再托管其凭证。

分组类型转换说明:
调用本接口时，可通过传入 BaseURL 与 Secret 参数触发分组类型的自动转换，规则如下：
(1) builtin → custom（内置转自定义）
当分组当前类型（Type）为 builtin 时，若请求中同时传入有效的 BaseURL（非 http://default.tcb）和 Secret，系统将自动将该分组转换为自定义类型（Type = custom）。转换后，平台不再托管该分组的服务地址和访问密钥，后续将使用用户自行提供的 BaseUrl 与 Secret 对模型服务发起请求。

(2) custom → builtin（自定义恢复内置托管）
仅当分组的原始类型（OriginType）为 builtin 时，支持将分组恢复为内置托管类型。将 BaseUrl 传入固定值 http://default.tcb，且不传入 Secret，系统将自动将该分组转换回内置托管类型（Type = builtin），平台重新接管其服务地址和访问密钥。
若 OriginType 为 CUSTOM（即用户通过 [CreateAIModel](https://cloud.tencent.com/document/product/876/131320) 接口自行创建的自定义分组），不支持恢复为内置托管类型。

更新成功后，可通过 [DescribeAIModels](https://cloud.tencent.com/document/product/876/131318) 接口查询最新分组配置。
                 * @param req UpdateAIModelRequest
                 * @return UpdateAIModelOutcome
                 */
                UpdateAIModelOutcome UpdateAIModel(const Model::UpdateAIModelRequest &request);
                void UpdateAIModelAsync(const Model::UpdateAIModelRequest& request, const UpdateAIModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateAIModelOutcomeCallable UpdateAIModelCallable(const Model::UpdateAIModelRequest& request);

                /**
                 *更新云函数代码
                 * @param req UpdateFunctionCodeRequest
                 * @return UpdateFunctionCodeOutcome
                 */
                UpdateFunctionCodeOutcome UpdateFunctionCode(const Model::UpdateFunctionCodeRequest &request);
                void UpdateFunctionCodeAsync(const Model::UpdateFunctionCodeRequest& request, const UpdateFunctionCodeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateFunctionCodeOutcomeCallable UpdateFunctionCodeCallable(const Model::UpdateFunctionCodeRequest& request);

                /**
                 *该接口根据传入参数更新函数配置。
                 * @param req UpdateFunctionConfigurationRequest
                 * @return UpdateFunctionConfigurationOutcome
                 */
                UpdateFunctionConfigurationOutcome UpdateFunctionConfiguration(const Model::UpdateFunctionConfigurationRequest &request);
                void UpdateFunctionConfigurationAsync(const Model::UpdateFunctionConfigurationRequest& request, const UpdateFunctionConfigurationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateFunctionConfigurationOutcomeCallable UpdateFunctionConfigurationCallable(const Model::UpdateFunctionConfigurationRequest& request);

                /**
                 *本接口(UpdateTable)用于修改文档型数据库表信息，当前可以支持创建和删除索引。
                 * @param req UpdateTableRequest
                 * @return UpdateTableOutcome
                 */
                UpdateTableOutcome UpdateTable(const Model::UpdateTableRequest &request);
                void UpdateTableAsync(const Model::UpdateTableRequest& request, const UpdateTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateTableOutcomeCallable UpdateTableCallable(const Model::UpdateTableRequest& request);

                /**
                 *本接口（UpgradePGInstanceToDedicated）用于共享PG升级独享PG。
                 * @param req UpgradePGInstanceToDedicatedRequest
                 * @return UpgradePGInstanceToDedicatedOutcome
                 */
                UpgradePGInstanceToDedicatedOutcome UpgradePGInstanceToDedicated(const Model::UpgradePGInstanceToDedicatedRequest &request);
                void UpgradePGInstanceToDedicatedAsync(const Model::UpgradePGInstanceToDedicatedRequest& request, const UpgradePGInstanceToDedicatedAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpgradePGInstanceToDedicatedOutcomeCallable UpgradePGInstanceToDedicatedCallable(const Model::UpgradePGInstanceToDedicatedRequest& request);

                /**
                 *覆盖的校验项包括：
1. Ownership：域名所有权（TXT/CNAME 记录）；
2. Cert：证书与域名匹配（CertId 为空时跳过）；
3. Quota：环境下域名/路径数量配额；
4. RouteConflict：同域名下路由路径冲突；
5. DomainConflict：域名被其他环境占用；
6. InternalAccount：内部域名且非内部账号；
7. Blacklist：域名黑名单；
8. CDNResource：AccessType=CDN 时 CDN 资源存在性 / 状态（含 ICP 未备案提示）；
9. EO：AccessType=EO 时 EdgeOne 侧域名冲突 / 备案 / 归属权预检。

使用方式：
- 调用本接口前置校验，若 Passed=true 表示所有启用检查项均通过，可继续调用 CreateHTTPServiceRoute 正式创建；
- 若 Passed=false，前端应根据各 CheckItem 的 Code 精确渲染对应的错误提示与用户操作指引（如 DNS 归属权配置、ICP 备案指引等），用户修正参数后可重复调用本接口，直到通过后再进行创建。

注意：本接口为只读 dry-run 操作，不落库、不创建任何资源，仅返回各项检查的详细结果。本接口通过不代表 CreateHTTPServiceRoute 必然成功（例如证书运行时状态、并发抢占等仍需创建时最终判定），但本接口不通过则 CreateHTTPServiceRoute 必然不通过。
                 * @param req VerifyHTTPServiceRouteRequest
                 * @return VerifyHTTPServiceRouteOutcome
                 */
                VerifyHTTPServiceRouteOutcome VerifyHTTPServiceRoute(const Model::VerifyHTTPServiceRouteRequest &request);
                void VerifyHTTPServiceRouteAsync(const Model::VerifyHTTPServiceRouteRequest& request, const VerifyHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                VerifyHTTPServiceRouteOutcomeCallable VerifyHTTPServiceRouteCallable(const Model::VerifyHTTPServiceRouteRequest& request);

                /**
                 *本接口VerifyPlatformHTTPServiceRoute用于前置校验平台版HTTP访问服务域名或者路由。覆盖的校验项包括：
1. Ownership：域名所有权（TXT/CNAME 记录）；
2. Cert：证书与域名匹配（CertId 为空时跳过）；
3. Quota：环境下域名/路径数量配额；
4. RouteConflict：同域名下路由路径冲突；
5. DomainConflict：域名被其他环境占用；
6. InternalAccount：内部域名且非内部账号；
7. Blacklist：域名黑名单；
8. CDNResource：AccessType=CDN 时 CDN 资源存在性 / 状态（含 ICP 未备案提示）；
9. EO：AccessType=EO 时 EdgeOne 侧域名冲突 / 备案 / 归属权预检。

使用方式：
- 调用本接口前置校验，若 Passed=true 表示所有启用检查项均通过，可继续调用 CreateHTTPServiceRoute 正式创建；
- 若 Passed=false，前端应根据各 CheckItem 的 Code 精确渲染对应的错误提示与用户操作指引（如 DNS 归属权配置、ICP 备案指引等），用户修正参数后可重复调用本接口，直到通过后再进行创建。

注意：本接口为只读 dry-run 操作，不落库、不创建任何资源，仅返回各项检查的详细结果。本接口通过不代表 CreateHTTPServiceRoute 必然成功（例如证书运行时状态、并发抢占等仍需创建时最终判定），但本接口不通过则 CreateHTTPServiceRoute 必然不通过。
                 * @param req VerifyPlatformHTTPServiceRouteRequest
                 * @return VerifyPlatformHTTPServiceRouteOutcome
                 */
                VerifyPlatformHTTPServiceRouteOutcome VerifyPlatformHTTPServiceRoute(const Model::VerifyPlatformHTTPServiceRouteRequest &request);
                void VerifyPlatformHTTPServiceRouteAsync(const Model::VerifyPlatformHTTPServiceRouteRequest& request, const VerifyPlatformHTTPServiceRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                VerifyPlatformHTTPServiceRouteOutcomeCallable VerifyPlatformHTTPServiceRouteCallable(const Model::VerifyPlatformHTTPServiceRouteRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_TCBCLIENT_H_
