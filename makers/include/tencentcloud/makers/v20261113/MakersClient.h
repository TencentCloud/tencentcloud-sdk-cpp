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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MAKERSCLIENT_H_
#define TENCENTCLOUD_MAKERS_V20261113_MAKERSCLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/makers/v20261113/model/BindDatabaseRequest.h>
#include <tencentcloud/makers/v20261113/model/BindDatabaseResponse.h>
#include <tencentcloud/makers/v20261113/model/BindKVNamespaceToProjectRequest.h>
#include <tencentcloud/makers/v20261113/model/BindKVNamespaceToProjectResponse.h>
#include <tencentcloud/makers/v20261113/model/BlockProjectRequest.h>
#include <tencentcloud/makers/v20261113/model/BlockProjectResponse.h>
#include <tencentcloud/makers/v20261113/model/CancelDeploymentRequest.h>
#include <tencentcloud/makers/v20261113/model/CancelDeploymentResponse.h>
#include <tencentcloud/makers/v20261113/model/CreateDatabaseRequest.h>
#include <tencentcloud/makers/v20261113/model/CreateDatabaseResponse.h>
#include <tencentcloud/makers/v20261113/model/CreateDeploymentRequest.h>
#include <tencentcloud/makers/v20261113/model/CreateDeploymentResponse.h>
#include <tencentcloud/makers/v20261113/model/CreateEnvironmentRequest.h>
#include <tencentcloud/makers/v20261113/model/CreateEnvironmentResponse.h>
#include <tencentcloud/makers/v20261113/model/CreateEventSubscriptionsRequest.h>
#include <tencentcloud/makers/v20261113/model/CreateEventSubscriptionsResponse.h>
#include <tencentcloud/makers/v20261113/model/CreateKVNamespaceRequest.h>
#include <tencentcloud/makers/v20261113/model/CreateKVNamespaceResponse.h>
#include <tencentcloud/makers/v20261113/model/CreateProjectRequest.h>
#include <tencentcloud/makers/v20261113/model/CreateProjectResponse.h>
#include <tencentcloud/makers/v20261113/model/CreateTenantTokenRequest.h>
#include <tencentcloud/makers/v20261113/model/CreateTenantTokenResponse.h>
#include <tencentcloud/makers/v20261113/model/CreateZoneCustomDomainRequest.h>
#include <tencentcloud/makers/v20261113/model/CreateZoneCustomDomainResponse.h>
#include <tencentcloud/makers/v20261113/model/DeleteDatabaseRequest.h>
#include <tencentcloud/makers/v20261113/model/DeleteDatabaseResponse.h>
#include <tencentcloud/makers/v20261113/model/DeleteEnvironmentRequest.h>
#include <tencentcloud/makers/v20261113/model/DeleteEnvironmentResponse.h>
#include <tencentcloud/makers/v20261113/model/DeleteEventSubscriptionsRequest.h>
#include <tencentcloud/makers/v20261113/model/DeleteEventSubscriptionsResponse.h>
#include <tencentcloud/makers/v20261113/model/DeleteKVNamespaceRequest.h>
#include <tencentcloud/makers/v20261113/model/DeleteKVNamespaceResponse.h>
#include <tencentcloud/makers/v20261113/model/DeleteKVRecordRequest.h>
#include <tencentcloud/makers/v20261113/model/DeleteKVRecordResponse.h>
#include <tencentcloud/makers/v20261113/model/DeleteProjectRequest.h>
#include <tencentcloud/makers/v20261113/model/DeleteProjectResponse.h>
#include <tencentcloud/makers/v20261113/model/DeleteProjectCustomDomainsRequest.h>
#include <tencentcloud/makers/v20261113/model/DeleteProjectCustomDomainsResponse.h>
#include <tencentcloud/makers/v20261113/model/DeleteProjectEnvsRequest.h>
#include <tencentcloud/makers/v20261113/model/DeleteProjectEnvsResponse.h>
#include <tencentcloud/makers/v20261113/model/DeleteTokensRequest.h>
#include <tencentcloud/makers/v20261113/model/DeleteTokensResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeAgentMetricsByZoneRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeAgentMetricsByZoneResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeBlobStatsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeBlobStatsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeCloudFunctionMetricsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeCloudFunctionMetricsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeCloudFunctionProjectRequestCountRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeCloudFunctionProjectRequestCountResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeCosTempTokenRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeCosTempTokenResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabaseBindingsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabaseBindingsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabaseDetailRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabaseDetailResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabaseObjectsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabaseObjectsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabaseQuotaRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabaseQuotaResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabasesRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeDatabasesResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeDeploymentLogRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeDeploymentLogResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeDeploymentsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeDeploymentsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeEnvironmentsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeEnvironmentsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeEventSubscriptionsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeEventSubscriptionsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeKVBindingsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeKVBindingsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeKVKeysRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeKVKeysResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeKVNamespacesRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeKVNamespacesResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeKVRecordRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeKVRecordResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeProjectDatabasesRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeProjectDatabasesResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeProjectEnvsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeProjectEnvsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeProjectsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeProjectsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeTimingFunctionAnalysisDataRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeTimingFunctionAnalysisDataResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeTimingFunctionRequestCountDataRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeTimingFunctionRequestCountDataResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeTimingL7StatusCategoryDataRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeTimingL7StatusCategoryDataResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeZoneCustomDomainsRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeZoneCustomDomainsResponse.h>
#include <tencentcloud/makers/v20261113/model/DescribeZoneL7AnalysisDataRequest.h>
#include <tencentcloud/makers/v20261113/model/DescribeZoneL7AnalysisDataResponse.h>
#include <tencentcloud/makers/v20261113/model/ExecuteDatabaseStatementRequest.h>
#include <tencentcloud/makers/v20261113/model/ExecuteDatabaseStatementResponse.h>
#include <tencentcloud/makers/v20261113/model/ModifyDatabaseBindingRequest.h>
#include <tencentcloud/makers/v20261113/model/ModifyDatabaseBindingResponse.h>
#include <tencentcloud/makers/v20261113/model/ModifyEnvironmentRequest.h>
#include <tencentcloud/makers/v20261113/model/ModifyEnvironmentResponse.h>
#include <tencentcloud/makers/v20261113/model/ModifyEventSubscriptionsRequest.h>
#include <tencentcloud/makers/v20261113/model/ModifyEventSubscriptionsResponse.h>
#include <tencentcloud/makers/v20261113/model/ModifyProjectRequest.h>
#include <tencentcloud/makers/v20261113/model/ModifyProjectResponse.h>
#include <tencentcloud/makers/v20261113/model/ModifyProjectEnvsRequest.h>
#include <tencentcloud/makers/v20261113/model/ModifyProjectEnvsResponse.h>
#include <tencentcloud/makers/v20261113/model/ModifyZoneCustomDomainEnvRequest.h>
#include <tencentcloud/makers/v20261113/model/ModifyZoneCustomDomainEnvResponse.h>
#include <tencentcloud/makers/v20261113/model/PutKVRecordRequest.h>
#include <tencentcloud/makers/v20261113/model/PutKVRecordResponse.h>
#include <tencentcloud/makers/v20261113/model/RevealDatabaseCredentialRequest.h>
#include <tencentcloud/makers/v20261113/model/RevealDatabaseCredentialResponse.h>
#include <tencentcloud/makers/v20261113/model/RevertDeploymentRequest.h>
#include <tencentcloud/makers/v20261113/model/RevertDeploymentResponse.h>
#include <tencentcloud/makers/v20261113/model/RotateDatabaseCredentialRequest.h>
#include <tencentcloud/makers/v20261113/model/RotateDatabaseCredentialResponse.h>
#include <tencentcloud/makers/v20261113/model/UnbindDatabaseRequest.h>
#include <tencentcloud/makers/v20261113/model/UnbindDatabaseResponse.h>
#include <tencentcloud/makers/v20261113/model/UnbindKVNamespaceFromProjectRequest.h>
#include <tencentcloud/makers/v20261113/model/UnbindKVNamespaceFromProjectResponse.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            class MakersClient : public AbstractClient
            {
            public:
                MakersClient(const Credential &credential, const std::string &region);
                MakersClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::BindDatabaseResponse> BindDatabaseOutcome;
                typedef std::future<BindDatabaseOutcome> BindDatabaseOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::BindDatabaseRequest&, BindDatabaseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> BindDatabaseAsyncHandler;
                typedef Outcome<Core::Error, Model::BindKVNamespaceToProjectResponse> BindKVNamespaceToProjectOutcome;
                typedef std::future<BindKVNamespaceToProjectOutcome> BindKVNamespaceToProjectOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::BindKVNamespaceToProjectRequest&, BindKVNamespaceToProjectOutcome, const std::shared_ptr<const AsyncCallerContext>&)> BindKVNamespaceToProjectAsyncHandler;
                typedef Outcome<Core::Error, Model::BlockProjectResponse> BlockProjectOutcome;
                typedef std::future<BlockProjectOutcome> BlockProjectOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::BlockProjectRequest&, BlockProjectOutcome, const std::shared_ptr<const AsyncCallerContext>&)> BlockProjectAsyncHandler;
                typedef Outcome<Core::Error, Model::CancelDeploymentResponse> CancelDeploymentOutcome;
                typedef std::future<CancelDeploymentOutcome> CancelDeploymentOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::CancelDeploymentRequest&, CancelDeploymentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CancelDeploymentAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDatabaseResponse> CreateDatabaseOutcome;
                typedef std::future<CreateDatabaseOutcome> CreateDatabaseOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::CreateDatabaseRequest&, CreateDatabaseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDatabaseAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDeploymentResponse> CreateDeploymentOutcome;
                typedef std::future<CreateDeploymentOutcome> CreateDeploymentOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::CreateDeploymentRequest&, CreateDeploymentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDeploymentAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateEnvironmentResponse> CreateEnvironmentOutcome;
                typedef std::future<CreateEnvironmentOutcome> CreateEnvironmentOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::CreateEnvironmentRequest&, CreateEnvironmentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateEnvironmentAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateEventSubscriptionsResponse> CreateEventSubscriptionsOutcome;
                typedef std::future<CreateEventSubscriptionsOutcome> CreateEventSubscriptionsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::CreateEventSubscriptionsRequest&, CreateEventSubscriptionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateEventSubscriptionsAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateKVNamespaceResponse> CreateKVNamespaceOutcome;
                typedef std::future<CreateKVNamespaceOutcome> CreateKVNamespaceOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::CreateKVNamespaceRequest&, CreateKVNamespaceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateKVNamespaceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateProjectResponse> CreateProjectOutcome;
                typedef std::future<CreateProjectOutcome> CreateProjectOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::CreateProjectRequest&, CreateProjectOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateProjectAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateTenantTokenResponse> CreateTenantTokenOutcome;
                typedef std::future<CreateTenantTokenOutcome> CreateTenantTokenOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::CreateTenantTokenRequest&, CreateTenantTokenOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateTenantTokenAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateZoneCustomDomainResponse> CreateZoneCustomDomainOutcome;
                typedef std::future<CreateZoneCustomDomainOutcome> CreateZoneCustomDomainOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::CreateZoneCustomDomainRequest&, CreateZoneCustomDomainOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateZoneCustomDomainAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteDatabaseResponse> DeleteDatabaseOutcome;
                typedef std::future<DeleteDatabaseOutcome> DeleteDatabaseOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DeleteDatabaseRequest&, DeleteDatabaseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteDatabaseAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteEnvironmentResponse> DeleteEnvironmentOutcome;
                typedef std::future<DeleteEnvironmentOutcome> DeleteEnvironmentOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DeleteEnvironmentRequest&, DeleteEnvironmentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteEnvironmentAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteEventSubscriptionsResponse> DeleteEventSubscriptionsOutcome;
                typedef std::future<DeleteEventSubscriptionsOutcome> DeleteEventSubscriptionsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DeleteEventSubscriptionsRequest&, DeleteEventSubscriptionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteEventSubscriptionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteKVNamespaceResponse> DeleteKVNamespaceOutcome;
                typedef std::future<DeleteKVNamespaceOutcome> DeleteKVNamespaceOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DeleteKVNamespaceRequest&, DeleteKVNamespaceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteKVNamespaceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteKVRecordResponse> DeleteKVRecordOutcome;
                typedef std::future<DeleteKVRecordOutcome> DeleteKVRecordOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DeleteKVRecordRequest&, DeleteKVRecordOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteKVRecordAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteProjectResponse> DeleteProjectOutcome;
                typedef std::future<DeleteProjectOutcome> DeleteProjectOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DeleteProjectRequest&, DeleteProjectOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteProjectAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteProjectCustomDomainsResponse> DeleteProjectCustomDomainsOutcome;
                typedef std::future<DeleteProjectCustomDomainsOutcome> DeleteProjectCustomDomainsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DeleteProjectCustomDomainsRequest&, DeleteProjectCustomDomainsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteProjectCustomDomainsAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteProjectEnvsResponse> DeleteProjectEnvsOutcome;
                typedef std::future<DeleteProjectEnvsOutcome> DeleteProjectEnvsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DeleteProjectEnvsRequest&, DeleteProjectEnvsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteProjectEnvsAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteTokensResponse> DeleteTokensOutcome;
                typedef std::future<DeleteTokensOutcome> DeleteTokensOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DeleteTokensRequest&, DeleteTokensOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteTokensAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAgentMetricsByZoneResponse> DescribeAgentMetricsByZoneOutcome;
                typedef std::future<DescribeAgentMetricsByZoneOutcome> DescribeAgentMetricsByZoneOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeAgentMetricsByZoneRequest&, DescribeAgentMetricsByZoneOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAgentMetricsByZoneAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBlobStatsResponse> DescribeBlobStatsOutcome;
                typedef std::future<DescribeBlobStatsOutcome> DescribeBlobStatsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeBlobStatsRequest&, DescribeBlobStatsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBlobStatsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudFunctionMetricsResponse> DescribeCloudFunctionMetricsOutcome;
                typedef std::future<DescribeCloudFunctionMetricsOutcome> DescribeCloudFunctionMetricsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeCloudFunctionMetricsRequest&, DescribeCloudFunctionMetricsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudFunctionMetricsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCloudFunctionProjectRequestCountResponse> DescribeCloudFunctionProjectRequestCountOutcome;
                typedef std::future<DescribeCloudFunctionProjectRequestCountOutcome> DescribeCloudFunctionProjectRequestCountOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeCloudFunctionProjectRequestCountRequest&, DescribeCloudFunctionProjectRequestCountOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCloudFunctionProjectRequestCountAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCosTempTokenResponse> DescribeCosTempTokenOutcome;
                typedef std::future<DescribeCosTempTokenOutcome> DescribeCosTempTokenOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeCosTempTokenRequest&, DescribeCosTempTokenOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCosTempTokenAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDatabaseBindingsResponse> DescribeDatabaseBindingsOutcome;
                typedef std::future<DescribeDatabaseBindingsOutcome> DescribeDatabaseBindingsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeDatabaseBindingsRequest&, DescribeDatabaseBindingsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDatabaseBindingsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDatabaseDetailResponse> DescribeDatabaseDetailOutcome;
                typedef std::future<DescribeDatabaseDetailOutcome> DescribeDatabaseDetailOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeDatabaseDetailRequest&, DescribeDatabaseDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDatabaseDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDatabaseObjectsResponse> DescribeDatabaseObjectsOutcome;
                typedef std::future<DescribeDatabaseObjectsOutcome> DescribeDatabaseObjectsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeDatabaseObjectsRequest&, DescribeDatabaseObjectsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDatabaseObjectsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDatabaseQuotaResponse> DescribeDatabaseQuotaOutcome;
                typedef std::future<DescribeDatabaseQuotaOutcome> DescribeDatabaseQuotaOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeDatabaseQuotaRequest&, DescribeDatabaseQuotaOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDatabaseQuotaAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDatabasesResponse> DescribeDatabasesOutcome;
                typedef std::future<DescribeDatabasesOutcome> DescribeDatabasesOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeDatabasesRequest&, DescribeDatabasesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDatabasesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDeploymentLogResponse> DescribeDeploymentLogOutcome;
                typedef std::future<DescribeDeploymentLogOutcome> DescribeDeploymentLogOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeDeploymentLogRequest&, DescribeDeploymentLogOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDeploymentLogAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDeploymentsResponse> DescribeDeploymentsOutcome;
                typedef std::future<DescribeDeploymentsOutcome> DescribeDeploymentsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeDeploymentsRequest&, DescribeDeploymentsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDeploymentsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEnvironmentsResponse> DescribeEnvironmentsOutcome;
                typedef std::future<DescribeEnvironmentsOutcome> DescribeEnvironmentsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeEnvironmentsRequest&, DescribeEnvironmentsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEnvironmentsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEventSubscriptionsResponse> DescribeEventSubscriptionsOutcome;
                typedef std::future<DescribeEventSubscriptionsOutcome> DescribeEventSubscriptionsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeEventSubscriptionsRequest&, DescribeEventSubscriptionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEventSubscriptionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeKVBindingsResponse> DescribeKVBindingsOutcome;
                typedef std::future<DescribeKVBindingsOutcome> DescribeKVBindingsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeKVBindingsRequest&, DescribeKVBindingsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeKVBindingsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeKVKeysResponse> DescribeKVKeysOutcome;
                typedef std::future<DescribeKVKeysOutcome> DescribeKVKeysOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeKVKeysRequest&, DescribeKVKeysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeKVKeysAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeKVNamespacesResponse> DescribeKVNamespacesOutcome;
                typedef std::future<DescribeKVNamespacesOutcome> DescribeKVNamespacesOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeKVNamespacesRequest&, DescribeKVNamespacesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeKVNamespacesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeKVRecordResponse> DescribeKVRecordOutcome;
                typedef std::future<DescribeKVRecordOutcome> DescribeKVRecordOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeKVRecordRequest&, DescribeKVRecordOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeKVRecordAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeProjectDatabasesResponse> DescribeProjectDatabasesOutcome;
                typedef std::future<DescribeProjectDatabasesOutcome> DescribeProjectDatabasesOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeProjectDatabasesRequest&, DescribeProjectDatabasesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeProjectDatabasesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeProjectEnvsResponse> DescribeProjectEnvsOutcome;
                typedef std::future<DescribeProjectEnvsOutcome> DescribeProjectEnvsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeProjectEnvsRequest&, DescribeProjectEnvsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeProjectEnvsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeProjectsResponse> DescribeProjectsOutcome;
                typedef std::future<DescribeProjectsOutcome> DescribeProjectsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeProjectsRequest&, DescribeProjectsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeProjectsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTimingFunctionAnalysisDataResponse> DescribeTimingFunctionAnalysisDataOutcome;
                typedef std::future<DescribeTimingFunctionAnalysisDataOutcome> DescribeTimingFunctionAnalysisDataOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeTimingFunctionAnalysisDataRequest&, DescribeTimingFunctionAnalysisDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTimingFunctionAnalysisDataAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTimingFunctionRequestCountDataResponse> DescribeTimingFunctionRequestCountDataOutcome;
                typedef std::future<DescribeTimingFunctionRequestCountDataOutcome> DescribeTimingFunctionRequestCountDataOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeTimingFunctionRequestCountDataRequest&, DescribeTimingFunctionRequestCountDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTimingFunctionRequestCountDataAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTimingL7StatusCategoryDataResponse> DescribeTimingL7StatusCategoryDataOutcome;
                typedef std::future<DescribeTimingL7StatusCategoryDataOutcome> DescribeTimingL7StatusCategoryDataOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeTimingL7StatusCategoryDataRequest&, DescribeTimingL7StatusCategoryDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTimingL7StatusCategoryDataAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeZoneCustomDomainsResponse> DescribeZoneCustomDomainsOutcome;
                typedef std::future<DescribeZoneCustomDomainsOutcome> DescribeZoneCustomDomainsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeZoneCustomDomainsRequest&, DescribeZoneCustomDomainsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeZoneCustomDomainsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeZoneL7AnalysisDataResponse> DescribeZoneL7AnalysisDataOutcome;
                typedef std::future<DescribeZoneL7AnalysisDataOutcome> DescribeZoneL7AnalysisDataOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::DescribeZoneL7AnalysisDataRequest&, DescribeZoneL7AnalysisDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeZoneL7AnalysisDataAsyncHandler;
                typedef Outcome<Core::Error, Model::ExecuteDatabaseStatementResponse> ExecuteDatabaseStatementOutcome;
                typedef std::future<ExecuteDatabaseStatementOutcome> ExecuteDatabaseStatementOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::ExecuteDatabaseStatementRequest&, ExecuteDatabaseStatementOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ExecuteDatabaseStatementAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyDatabaseBindingResponse> ModifyDatabaseBindingOutcome;
                typedef std::future<ModifyDatabaseBindingOutcome> ModifyDatabaseBindingOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::ModifyDatabaseBindingRequest&, ModifyDatabaseBindingOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyDatabaseBindingAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyEnvironmentResponse> ModifyEnvironmentOutcome;
                typedef std::future<ModifyEnvironmentOutcome> ModifyEnvironmentOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::ModifyEnvironmentRequest&, ModifyEnvironmentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyEnvironmentAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyEventSubscriptionsResponse> ModifyEventSubscriptionsOutcome;
                typedef std::future<ModifyEventSubscriptionsOutcome> ModifyEventSubscriptionsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::ModifyEventSubscriptionsRequest&, ModifyEventSubscriptionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyEventSubscriptionsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyProjectResponse> ModifyProjectOutcome;
                typedef std::future<ModifyProjectOutcome> ModifyProjectOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::ModifyProjectRequest&, ModifyProjectOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyProjectAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyProjectEnvsResponse> ModifyProjectEnvsOutcome;
                typedef std::future<ModifyProjectEnvsOutcome> ModifyProjectEnvsOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::ModifyProjectEnvsRequest&, ModifyProjectEnvsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyProjectEnvsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyZoneCustomDomainEnvResponse> ModifyZoneCustomDomainEnvOutcome;
                typedef std::future<ModifyZoneCustomDomainEnvOutcome> ModifyZoneCustomDomainEnvOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::ModifyZoneCustomDomainEnvRequest&, ModifyZoneCustomDomainEnvOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyZoneCustomDomainEnvAsyncHandler;
                typedef Outcome<Core::Error, Model::PutKVRecordResponse> PutKVRecordOutcome;
                typedef std::future<PutKVRecordOutcome> PutKVRecordOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::PutKVRecordRequest&, PutKVRecordOutcome, const std::shared_ptr<const AsyncCallerContext>&)> PutKVRecordAsyncHandler;
                typedef Outcome<Core::Error, Model::RevealDatabaseCredentialResponse> RevealDatabaseCredentialOutcome;
                typedef std::future<RevealDatabaseCredentialOutcome> RevealDatabaseCredentialOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::RevealDatabaseCredentialRequest&, RevealDatabaseCredentialOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RevealDatabaseCredentialAsyncHandler;
                typedef Outcome<Core::Error, Model::RevertDeploymentResponse> RevertDeploymentOutcome;
                typedef std::future<RevertDeploymentOutcome> RevertDeploymentOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::RevertDeploymentRequest&, RevertDeploymentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RevertDeploymentAsyncHandler;
                typedef Outcome<Core::Error, Model::RotateDatabaseCredentialResponse> RotateDatabaseCredentialOutcome;
                typedef std::future<RotateDatabaseCredentialOutcome> RotateDatabaseCredentialOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::RotateDatabaseCredentialRequest&, RotateDatabaseCredentialOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RotateDatabaseCredentialAsyncHandler;
                typedef Outcome<Core::Error, Model::UnbindDatabaseResponse> UnbindDatabaseOutcome;
                typedef std::future<UnbindDatabaseOutcome> UnbindDatabaseOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::UnbindDatabaseRequest&, UnbindDatabaseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UnbindDatabaseAsyncHandler;
                typedef Outcome<Core::Error, Model::UnbindKVNamespaceFromProjectResponse> UnbindKVNamespaceFromProjectOutcome;
                typedef std::future<UnbindKVNamespaceFromProjectOutcome> UnbindKVNamespaceFromProjectOutcomeCallable;
                typedef std::function<void(const MakersClient*, const Model::UnbindKVNamespaceFromProjectRequest&, UnbindKVNamespaceFromProjectOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UnbindKVNamespaceFromProjectAsyncHandler;



                /**
                 *把 READY 的库绑到同站点项目。下次部署按别名注入 {Alias}_URL、{Alias}_PUBLISHABLE_KEY、{Alias}_SECRET_KEY。别名缺省 MY_PG。
                 * @param req BindDatabaseRequest
                 * @return BindDatabaseOutcome
                 */
                BindDatabaseOutcome BindDatabase(const Model::BindDatabaseRequest &request);
                void BindDatabaseAsync(const Model::BindDatabaseRequest& request, const BindDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BindDatabaseOutcomeCallable BindDatabaseCallable(const Model::BindDatabaseRequest& request);

                /**
                 *将当前账号和站点下的新 KV 命名空间按变量名绑定到同站点的存活项目；不接受旧 KV 命名空间。成功时无业务返回字段。
                 * @param req BindKVNamespaceToProjectRequest
                 * @return BindKVNamespaceToProjectOutcome
                 */
                BindKVNamespaceToProjectOutcome BindKVNamespaceToProject(const Model::BindKVNamespaceToProjectRequest &request);
                void BindKVNamespaceToProjectAsync(const Model::BindKVNamespaceToProjectRequest& request, const BindKVNamespaceToProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BindKVNamespaceToProjectOutcomeCallable BindKVNamespaceToProjectCallable(const Model::BindKVNamespaceToProjectRequest& request);

                /**
                 *封禁或解封当前账号指定站点下的项目及域名。Status 支持 Ban或Normal。
                 * @param req BlockProjectRequest
                 * @return BlockProjectOutcome
                 */
                BlockProjectOutcome BlockProject(const Model::BlockProjectRequest &request);
                void BlockProjectAsync(const Model::BlockProjectRequest& request, const BlockProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BlockProjectOutcomeCallable BlockProjectCallable(const Model::BlockProjectRequest& request);

                /**
                 *取消 Pending 或 Process 状态的部署。
                 * @param req CancelDeploymentRequest
                 * @return CancelDeploymentOutcome
                 */
                CancelDeploymentOutcome CancelDeployment(const Model::CancelDeploymentRequest &request);
                void CancelDeploymentAsync(const Model::CancelDeploymentRequest& request, const CancelDeploymentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CancelDeploymentOutcomeCallable CancelDeploymentCallable(const Model::CancelDeploymentRequest& request);

                /**
                 *创建平台托管 PostgreSQL。同步完成，成功时 Status 为 READY。库地域用 DatabaseRegion，不能用公共参数 Region。可选在就绪后绑定到项目。
                 * @param req CreateDatabaseRequest
                 * @return CreateDatabaseOutcome
                 */
                CreateDatabaseOutcome CreateDatabase(const Model::CreateDatabaseRequest &request);
                void CreateDatabaseAsync(const Model::CreateDatabaseRequest& request, const CreateDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDatabaseOutcomeCallable CreateDatabaseCallable(const Model::CreateDatabaseRequest& request);

                /**
                 *创建部署。上传制品时 ViaMeta 和 Provider 传 Upload，TempBucketPath 传已上传对象的路径。
                 * @param req CreateDeploymentRequest
                 * @return CreateDeploymentOutcome
                 */
                CreateDeploymentOutcome CreateDeployment(const Model::CreateDeploymentRequest &request);
                void CreateDeploymentAsync(const Model::CreateDeploymentRequest& request, const CreateDeploymentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDeploymentOutcomeCallable CreateDeploymentCallable(const Model::CreateDeploymentRequest& request);

                /**
                 *为项目创建自定义环境（Custom 类型）。可指定环境标识 Slug、关联 Git 分支、自动部署开关及环境专属环境变量。自定义环境数量受站点套餐限制，免费版不支持；分支规则不能与项目内其他环境重叠。
                 * @param req CreateEnvironmentRequest
                 * @return CreateEnvironmentOutcome
                 */
                CreateEnvironmentOutcome CreateEnvironment(const Model::CreateEnvironmentRequest &request);
                void CreateEnvironmentAsync(const Model::CreateEnvironmentRequest& request, const CreateEnvironmentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateEnvironmentOutcomeCallable CreateEnvironmentCallable(const Model::CreateEnvironmentRequest& request);

                /**
                 *在站点下创建事件订阅，项目部署、项目变更、域名变更等事件发生时按通知方式推送。每个站点每种通知方式只能创建一个订阅。Webhook 方式需提供推送地址，推送时通过 WebhookToken 供接收方校验来源，未指定时自动生成。
                 * @param req CreateEventSubscriptionsRequest
                 * @return CreateEventSubscriptionsOutcome
                 */
                CreateEventSubscriptionsOutcome CreateEventSubscriptions(const Model::CreateEventSubscriptionsRequest &request);
                void CreateEventSubscriptionsAsync(const Model::CreateEventSubscriptionsRequest& request, const CreateEventSubscriptionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateEventSubscriptionsOutcomeCallable CreateEventSubscriptionsCallable(const Model::CreateEventSubscriptionsRequest& request);

                /**
                 *在显式指定的站点创建新 KV 命名空间，返回其 NamespaceId；创建时不可传入 NamespaceId。
                 * @param req CreateKVNamespaceRequest
                 * @return CreateKVNamespaceOutcome
                 */
                CreateKVNamespaceOutcome CreateKVNamespace(const Model::CreateKVNamespaceRequest &request);
                void CreateKVNamespaceAsync(const Model::CreateKVNamespaceRequest& request, const CreateKVNamespaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateKVNamespaceOutcomeCallable CreateKVNamespaceCallable(const Model::CreateKVNamespaceRequest& request);

                /**
                 *创建项目。上传制品时 Provider 传 Upload，Channel 传 Custom。
                 * @param req CreateProjectRequest
                 * @return CreateProjectOutcome
                 */
                CreateProjectOutcome CreateProject(const Model::CreateProjectRequest &request);
                void CreateProjectAsync(const Model::CreateProjectRequest& request, const CreateProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateProjectOutcomeCallable CreateProjectCallable(const Model::CreateProjectRequest& request);

                /**
                 *为租户签发子 API Token（Type 为 tenant）。子 Token 只能访问 TenantId 相同的项目。同一租户只有一个子 Token，再次签发会按新的 Expired 续期并返回同一个 Token。可用 DeleteTokens 接口按 TenantId 删除。
                 * @param req CreateTenantTokenRequest
                 * @return CreateTenantTokenOutcome
                 */
                CreateTenantTokenOutcome CreateTenantToken(const Model::CreateTenantTokenRequest &request);
                void CreateTenantTokenAsync(const Model::CreateTenantTokenRequest& request, const CreateTenantTokenAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateTenantTokenOutcomeCallable CreateTenantTokenCallable(const Model::CreateTenantTokenRequest& request);

                /**
                 *把一个自定义域名绑到项目的指定环境。
                 * @param req CreateZoneCustomDomainRequest
                 * @return CreateZoneCustomDomainOutcome
                 */
                CreateZoneCustomDomainOutcome CreateZoneCustomDomain(const Model::CreateZoneCustomDomainRequest &request);
                void CreateZoneCustomDomainAsync(const Model::CreateZoneCustomDomainRequest& request, const CreateZoneCustomDomainAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateZoneCustomDomainOutcomeCallable CreateZoneCustomDomainCallable(const Model::CreateZoneCustomDomainRequest& request);

                /**
                 *删除平台托管 PostgreSQL。已经是 DELETED 时直接成功。MIGRATING 时拒绝。
                 * @param req DeleteDatabaseRequest
                 * @return DeleteDatabaseOutcome
                 */
                DeleteDatabaseOutcome DeleteDatabase(const Model::DeleteDatabaseRequest &request);
                void DeleteDatabaseAsync(const Model::DeleteDatabaseRequest& request, const DeleteDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteDatabaseOutcomeCallable DeleteDatabaseCallable(const Model::DeleteDatabaseRequest& request);

                /**
                 *删除项目的自定义环境，内置环境（Production、Preview）不可删除。删除后该环境下的部署记录归入 Preview 环境；仅作用于该环境的环境变量被删除，多环境共享的变量仅移除该环境作用域。
                 * @param req DeleteEnvironmentRequest
                 * @return DeleteEnvironmentOutcome
                 */
                DeleteEnvironmentOutcome DeleteEnvironment(const Model::DeleteEnvironmentRequest &request);
                void DeleteEnvironmentAsync(const Model::DeleteEnvironmentRequest& request, const DeleteEnvironmentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteEnvironmentOutcomeCallable DeleteEnvironmentCallable(const Model::DeleteEnvironmentRequest& request);

                /**
                 *批量删除站点下的事件订阅，单次最多 100 个，重复 ID 自动去重。任一订阅不存在或不属于该站点时整批不删除并返回错误。
                 * @param req DeleteEventSubscriptionsRequest
                 * @return DeleteEventSubscriptionsOutcome
                 */
                DeleteEventSubscriptionsOutcome DeleteEventSubscriptions(const Model::DeleteEventSubscriptionsRequest &request);
                void DeleteEventSubscriptionsAsync(const Model::DeleteEventSubscriptionsRequest& request, const DeleteEventSubscriptionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteEventSubscriptionsOutcomeCallable DeleteEventSubscriptionsCallable(const Model::DeleteEventSubscriptionsRequest& request);

                /**
                 *删除指定站点内已无项目绑定的新 KV 命名空间。仍被任何项目绑定时返回 ResourceInUse.KVNamespaceBound，须先解除全部绑定；不支持 Force 参数，不级联解绑。命名空间不存在时返回错误，不按删除成功处理。成功时无业务返回字段。
                 * @param req DeleteKVNamespaceRequest
                 * @return DeleteKVNamespaceOutcome
                 */
                DeleteKVNamespaceOutcome DeleteKVNamespace(const Model::DeleteKVNamespaceRequest &request);
                void DeleteKVNamespaceAsync(const Model::DeleteKVNamespaceRequest& request, const DeleteKVNamespaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteKVNamespaceOutcomeCallable DeleteKVNamespaceCallable(const Model::DeleteKVNamespaceRequest& request);

                /**
                 *按完整键名删除单条记录，成功时无业务返回字段。已确认键不存在也视为成功；命名空间不存在、无权限或服务出错不视为成功。
                 * @param req DeleteKVRecordRequest
                 * @return DeleteKVRecordOutcome
                 */
                DeleteKVRecordOutcome DeleteKVRecord(const Model::DeleteKVRecordRequest &request);
                void DeleteKVRecordAsync(const Model::DeleteKVRecordRequest& request, const DeleteKVRecordAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteKVRecordOutcomeCallable DeleteKVRecordCallable(const Model::DeleteKVRecordRequest& request);

                /**
                 *删除项目。进行中的构建会阻止删除。
                 * @param req DeleteProjectRequest
                 * @return DeleteProjectOutcome
                 */
                DeleteProjectOutcome DeleteProject(const Model::DeleteProjectRequest &request);
                void DeleteProjectAsync(const Model::DeleteProjectRequest& request, const DeleteProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteProjectOutcomeCallable DeleteProjectCallable(const Model::DeleteProjectRequest& request);

                /**
                 *按域名解绑项目的自定义域名。
                 * @param req DeleteProjectCustomDomainsRequest
                 * @return DeleteProjectCustomDomainsOutcome
                 */
                DeleteProjectCustomDomainsOutcome DeleteProjectCustomDomains(const Model::DeleteProjectCustomDomainsRequest &request);
                void DeleteProjectCustomDomainsAsync(const Model::DeleteProjectCustomDomainsRequest& request, const DeleteProjectCustomDomainsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteProjectCustomDomainsOutcomeCallable DeleteProjectCustomDomainsCallable(const Model::DeleteProjectCustomDomainsRequest& request);

                /**
                 *按 EnvVars 删除环境变量。按 Id 或 Key 匹配。Value 必填但不参与匹配，可传任意值。
                 * @param req DeleteProjectEnvsRequest
                 * @return DeleteProjectEnvsOutcome
                 */
                DeleteProjectEnvsOutcome DeleteProjectEnvs(const Model::DeleteProjectEnvsRequest &request);
                void DeleteProjectEnvsAsync(const Model::DeleteProjectEnvsRequest& request, const DeleteProjectEnvsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteProjectEnvsOutcomeCallable DeleteProjectEnvsCallable(const Model::DeleteProjectEnvsRequest& request);

                /**
                 *按 TokenId 删除 API Token，或按 TenantId 作废该租户下的全部子 Token。TokenIds、TenantId 至少传一个。没有匹配的 Token 时返回 FailedOperation。
                 * @param req DeleteTokensRequest
                 * @return DeleteTokensOutcome
                 */
                DeleteTokensOutcome DeleteTokens(const Model::DeleteTokensRequest &request);
                void DeleteTokensAsync(const Model::DeleteTokensRequest& request, const DeleteTokensAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteTokensOutcomeCallable DeleteTokensCallable(const Model::DeleteTokensRequest& request);

                /**
                 *查询站点维度 Agent 调用、模型调用、错误率、平均耗时、Token 消耗 KPI 概览、时序图表及按项目分页明细。
                 * @param req DescribeAgentMetricsByZoneRequest
                 * @return DescribeAgentMetricsByZoneOutcome
                 */
                DescribeAgentMetricsByZoneOutcome DescribeAgentMetricsByZone(const Model::DescribeAgentMetricsByZoneRequest &request);
                void DescribeAgentMetricsByZoneAsync(const Model::DescribeAgentMetricsByZoneRequest& request, const DescribeAgentMetricsByZoneAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAgentMetricsByZoneOutcomeCallable DescribeAgentMetricsByZoneCallable(const Model::DescribeAgentMetricsByZoneRequest& request);

                /**
                 *查询站点或指定项目下 Blob 的读写请求次数、上下行流量时序以及存储容量快照曲线。
                 * @param req DescribeBlobStatsRequest
                 * @return DescribeBlobStatsOutcome
                 */
                DescribeBlobStatsOutcome DescribeBlobStats(const Model::DescribeBlobStatsRequest &request);
                void DescribeBlobStatsAsync(const Model::DescribeBlobStatsRequest& request, const DescribeBlobStatsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBlobStatsOutcomeCallable DescribeBlobStatsCallable(const Model::DescribeBlobStatsRequest& request);

                /**
                 *查询云函数或 Agent 的调用次数、执行时长、内存占用、资源使用量、状态码分布、错误率与路径 Top 时序数据。
                 * @param req DescribeCloudFunctionMetricsRequest
                 * @return DescribeCloudFunctionMetricsOutcome
                 */
                DescribeCloudFunctionMetricsOutcome DescribeCloudFunctionMetrics(const Model::DescribeCloudFunctionMetricsRequest &request);
                void DescribeCloudFunctionMetricsAsync(const Model::DescribeCloudFunctionMetricsRequest& request, const DescribeCloudFunctionMetricsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudFunctionMetricsOutcomeCallable DescribeCloudFunctionMetricsCallable(const Model::DescribeCloudFunctionMetricsRequest& request);

                /**
                 *查询指定时间范围内站点下各项目的云函数或 Agent 请求总数，按请求数倒序返回最多 1000 个项目。
                 * @param req DescribeCloudFunctionProjectRequestCountRequest
                 * @return DescribeCloudFunctionProjectRequestCountOutcome
                 */
                DescribeCloudFunctionProjectRequestCountOutcome DescribeCloudFunctionProjectRequestCount(const Model::DescribeCloudFunctionProjectRequestCountRequest &request);
                void DescribeCloudFunctionProjectRequestCountAsync(const Model::DescribeCloudFunctionProjectRequestCountRequest& request, const DescribeCloudFunctionProjectRequestCountAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCloudFunctionProjectRequestCountOutcomeCallable DescribeCloudFunctionProjectRequestCountCallable(const Model::DescribeCloudFunctionProjectRequestCountRequest& request);

                /**
                 *获取上传制品用的 COS 桶、地域、目标路径和临时密钥。
                 * @param req DescribeCosTempTokenRequest
                 * @return DescribeCosTempTokenOutcome
                 */
                DescribeCosTempTokenOutcome DescribeCosTempToken(const Model::DescribeCosTempTokenRequest &request);
                void DescribeCosTempTokenAsync(const Model::DescribeCosTempTokenRequest& request, const DescribeCosTempTokenAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCosTempTokenOutcomeCallable DescribeCosTempTokenCallable(const Model::DescribeCosTempTokenRequest& request);

                /**
                 *列出某库已绑定的项目，按绑定时间降序。
                 * @param req DescribeDatabaseBindingsRequest
                 * @return DescribeDatabaseBindingsOutcome
                 */
                DescribeDatabaseBindingsOutcome DescribeDatabaseBindings(const Model::DescribeDatabaseBindingsRequest &request);
                void DescribeDatabaseBindingsAsync(const Model::DescribeDatabaseBindingsRequest& request, const DescribeDatabaseBindingsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDatabaseBindingsOutcomeCallable DescribeDatabaseBindingsCallable(const Model::DescribeDatabaseBindingsRequest& request);

                /**
                 *查询单个平台托管 PostgreSQL。不存在或不属于当前账号时返回 InvalidParameter。
                 * @param req DescribeDatabaseDetailRequest
                 * @return DescribeDatabaseDetailOutcome
                 */
                DescribeDatabaseDetailOutcome DescribeDatabaseDetail(const Model::DescribeDatabaseDetailRequest &request);
                void DescribeDatabaseDetailAsync(const Model::DescribeDatabaseDetailRequest& request, const DescribeDatabaseDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDatabaseDetailOutcomeCallable DescribeDatabaseDetailCallable(const Model::DescribeDatabaseDetailRequest& request);

                /**
                 *列出 public 下的表和视图。库必须 READY。
                 * @param req DescribeDatabaseObjectsRequest
                 * @return DescribeDatabaseObjectsOutcome
                 */
                DescribeDatabaseObjectsOutcome DescribeDatabaseObjects(const Model::DescribeDatabaseObjectsRequest &request);
                void DescribeDatabaseObjectsAsync(const Model::DescribeDatabaseObjectsRequest& request, const DescribeDatabaseObjectsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDatabaseObjectsOutcomeCallable DescribeDatabaseObjectsCallable(const Model::DescribeDatabaseObjectsRequest& request);

                /**
                 *查询账号库数配额。Used 按 AppId 统计未删除的库。Limit 由入参 Plan 决定，缺省 plan-free。
                 * @param req DescribeDatabaseQuotaRequest
                 * @return DescribeDatabaseQuotaOutcome
                 */
                DescribeDatabaseQuotaOutcome DescribeDatabaseQuota(const Model::DescribeDatabaseQuotaRequest &request);
                void DescribeDatabaseQuotaAsync(const Model::DescribeDatabaseQuotaRequest& request, const DescribeDatabaseQuotaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDatabaseQuotaOutcomeCallable DescribeDatabaseQuotaCallable(const Model::DescribeDatabaseQuotaRequest& request);

                /**
                 *列出该 AppId 下未删除的库，按创建时间降序。不传 PageSize 时返回全部。
                 * @param req DescribeDatabasesRequest
                 * @return DescribeDatabasesOutcome
                 */
                DescribeDatabasesOutcome DescribeDatabases(const Model::DescribeDatabasesRequest &request);
                void DescribeDatabasesAsync(const Model::DescribeDatabasesRequest& request, const DescribeDatabasesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDatabasesOutcomeCallable DescribeDatabasesCallable(const Model::DescribeDatabasesRequest& request);

                /**
                 *返回构建日志的访问地址。
                 * @param req DescribeDeploymentLogRequest
                 * @return DescribeDeploymentLogOutcome
                 */
                DescribeDeploymentLogOutcome DescribeDeploymentLog(const Model::DescribeDeploymentLogRequest &request);
                void DescribeDeploymentLogAsync(const Model::DescribeDeploymentLogRequest& request, const DescribeDeploymentLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDeploymentLogOutcomeCallable DescribeDeploymentLogCallable(const Model::DescribeDeploymentLogRequest& request);

                /**
                 *查询项目的部署记录。
                 * @param req DescribeDeploymentsRequest
                 * @return DescribeDeploymentsOutcome
                 */
                DescribeDeploymentsOutcome DescribeDeployments(const Model::DescribeDeploymentsRequest &request);
                void DescribeDeploymentsAsync(const Model::DescribeDeploymentsRequest& request, const DescribeDeploymentsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDeploymentsOutcomeCallable DescribeDeploymentsCallable(const Model::DescribeDeploymentsRequest& request);

                /**
                 *查询项目下的环境，含内置 Production、Preview 和自定义环境。
                 * @param req DescribeEnvironmentsRequest
                 * @return DescribeEnvironmentsOutcome
                 */
                DescribeEnvironmentsOutcome DescribeEnvironments(const Model::DescribeEnvironmentsRequest &request);
                void DescribeEnvironmentsAsync(const Model::DescribeEnvironmentsRequest& request, const DescribeEnvironmentsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEnvironmentsOutcomeCallable DescribeEnvironmentsCallable(const Model::DescribeEnvironmentsRequest& request);

                /**
                 *分页查询站点下的事件订阅，支持按项目、事件类型、通知方式和启用状态筛选，按订阅 ID 升序返回。
                 * @param req DescribeEventSubscriptionsRequest
                 * @return DescribeEventSubscriptionsOutcome
                 */
                DescribeEventSubscriptionsOutcome DescribeEventSubscriptions(const Model::DescribeEventSubscriptionsRequest &request);
                void DescribeEventSubscriptionsAsync(const Model::DescribeEventSubscriptionsRequest& request, const DescribeEventSubscriptionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEventSubscriptionsOutcomeCallable DescribeEventSubscriptionsCallable(const Model::DescribeEventSubscriptionsRequest& request);

                /**
                 *查询当前账号在指定站点的新 KV 项目绑定。省略所有过滤条件时列出本站新 KV 的绑定；同时传入 NamespaceId 和 ProjectId 时取交集。按 ProjectId 查询时，项目校验可能返回 ResourceNotFound。
                 * @param req DescribeKVBindingsRequest
                 * @return DescribeKVBindingsOutcome
                 */
                DescribeKVBindingsOutcome DescribeKVBindings(const Model::DescribeKVBindingsRequest &request);
                void DescribeKVBindingsAsync(const Model::DescribeKVBindingsRequest& request, const DescribeKVBindingsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeKVBindingsOutcomeCallable DescribeKVBindingsCallable(const Model::DescribeKVBindingsRequest& request);

                /**
                 *在指定命名空间内分页列出键名，可按前缀过滤；不返回值。NextCursor 为空字符串时停止翻页。
                 * @param req DescribeKVKeysRequest
                 * @return DescribeKVKeysOutcome
                 */
                DescribeKVKeysOutcome DescribeKVKeys(const Model::DescribeKVKeysRequest &request);
                void DescribeKVKeysAsync(const Model::DescribeKVKeysRequest& request, const DescribeKVKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeKVKeysOutcomeCallable DescribeKVKeysCallable(const Model::DescribeKVKeysRequest& request);

                /**
                 *查询当前账号在指定站点的新 KV 命名空间。省略所有过滤条件时列出本站新 KV；同时传入 NamespaceId 和 Name 时取交集，Name 精确相等，不支持 LIKE 模糊匹配。
                 * @param req DescribeKVNamespacesRequest
                 * @return DescribeKVNamespacesOutcome
                 */
                DescribeKVNamespacesOutcome DescribeKVNamespaces(const Model::DescribeKVNamespacesRequest &request);
                void DescribeKVNamespacesAsync(const Model::DescribeKVNamespacesRequest& request, const DescribeKVNamespacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeKVNamespacesOutcomeCallable DescribeKVNamespacesCallable(const Model::DescribeKVNamespacesRequest& request);

                /**
                 *按完整键名读取单条记录。仅确认键不存在时返回 Found=false、Value=null；无权限、命名空间不存在或服务出错均不算缺键。
                 * @param req DescribeKVRecordRequest
                 * @return DescribeKVRecordOutcome
                 */
                DescribeKVRecordOutcome DescribeKVRecord(const Model::DescribeKVRecordRequest &request);
                void DescribeKVRecordAsync(const Model::DescribeKVRecordRequest& request, const DescribeKVRecordAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeKVRecordOutcomeCallable DescribeKVRecordCallable(const Model::DescribeKVRecordRequest& request);

                /**
                 *列出某项目已绑定的库，按绑定时间降序。已删除的库不出现。
                 * @param req DescribeProjectDatabasesRequest
                 * @return DescribeProjectDatabasesOutcome
                 */
                DescribeProjectDatabasesOutcome DescribeProjectDatabases(const Model::DescribeProjectDatabasesRequest &request);
                void DescribeProjectDatabasesAsync(const Model::DescribeProjectDatabasesRequest& request, const DescribeProjectDatabasesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeProjectDatabasesOutcomeCallable DescribeProjectDatabasesCallable(const Model::DescribeProjectDatabasesRequest& request);

                /**
                 *查询项目环境变量。不传 Env 时返回全部作用域。
                 * @param req DescribeProjectEnvsRequest
                 * @return DescribeProjectEnvsOutcome
                 */
                DescribeProjectEnvsOutcome DescribeProjectEnvs(const Model::DescribeProjectEnvsRequest &request);
                void DescribeProjectEnvsAsync(const Model::DescribeProjectEnvsRequest& request, const DescribeProjectEnvsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeProjectEnvsOutcomeCallable DescribeProjectEnvsCallable(const Model::DescribeProjectEnvsRequest& request);

                /**
                 *分页查询站点下的项目。Offset 是页码偏移，后端按 Offset * Limit 跳过。
                 * @param req DescribeProjectsRequest
                 * @return DescribeProjectsOutcome
                 */
                DescribeProjectsOutcome DescribeProjects(const Model::DescribeProjectsRequest &request);
                void DescribeProjectsAsync(const Model::DescribeProjectsRequest& request, const DescribeProjectsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeProjectsOutcomeCallable DescribeProjectsCallable(const Model::DescribeProjectsRequest& request);

                /**
                 *查询站点或项目下边缘函数的执行次数、CPU 耗时、挂钟耗时及分位时序数据。
                 * @param req DescribeTimingFunctionAnalysisDataRequest
                 * @return DescribeTimingFunctionAnalysisDataOutcome
                 */
                DescribeTimingFunctionAnalysisDataOutcome DescribeTimingFunctionAnalysisData(const Model::DescribeTimingFunctionAnalysisDataRequest &request);
                void DescribeTimingFunctionAnalysisDataAsync(const Model::DescribeTimingFunctionAnalysisDataRequest& request, const DescribeTimingFunctionAnalysisDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTimingFunctionAnalysisDataOutcomeCallable DescribeTimingFunctionAnalysisDataCallable(const Model::DescribeTimingFunctionAnalysisDataRequest& request);

                /**
                 *查询站点或项目下边缘函数总请求数、执行成功数与执行异常数三条时序曲线。
                 * @param req DescribeTimingFunctionRequestCountDataRequest
                 * @return DescribeTimingFunctionRequestCountDataOutcome
                 */
                DescribeTimingFunctionRequestCountDataOutcome DescribeTimingFunctionRequestCountData(const Model::DescribeTimingFunctionRequestCountDataRequest &request);
                void DescribeTimingFunctionRequestCountDataAsync(const Model::DescribeTimingFunctionRequestCountDataRequest& request, const DescribeTimingFunctionRequestCountDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTimingFunctionRequestCountDataOutcomeCallable DescribeTimingFunctionRequestCountDataCallable(const Model::DescribeTimingFunctionRequestCountDataRequest& request);

                /**
                 *查询站点或指定项目下 1XX、2XX、3XX、4XX、5XX 五类 L7 状态码请求数时序曲线。
                 * @param req DescribeTimingL7StatusCategoryDataRequest
                 * @return DescribeTimingL7StatusCategoryDataOutcome
                 */
                DescribeTimingL7StatusCategoryDataOutcome DescribeTimingL7StatusCategoryData(const Model::DescribeTimingL7StatusCategoryDataRequest &request);
                void DescribeTimingL7StatusCategoryDataAsync(const Model::DescribeTimingL7StatusCategoryDataRequest& request, const DescribeTimingL7StatusCategoryDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTimingL7StatusCategoryDataOutcomeCallable DescribeTimingL7StatusCategoryDataCallable(const Model::DescribeTimingL7StatusCategoryDataRequest& request);

                /**
                 *查询项目在站点下的自定义域名和预设域名。
                 * @param req DescribeZoneCustomDomainsRequest
                 * @return DescribeZoneCustomDomainsOutcome
                 */
                DescribeZoneCustomDomainsOutcome DescribeZoneCustomDomains(const Model::DescribeZoneCustomDomainsRequest &request);
                void DescribeZoneCustomDomainsAsync(const Model::DescribeZoneCustomDomainsRequest& request, const DescribeZoneCustomDomainsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeZoneCustomDomainsOutcomeCallable DescribeZoneCustomDomainsCallable(const Model::DescribeZoneCustomDomainsRequest& request);

                /**
                 *查询 Makers 站点级 L7 访问时序数据（流量、请求数、带宽），后台自动合并泛域名与非泛域名用量。
                 * @param req DescribeZoneL7AnalysisDataRequest
                 * @return DescribeZoneL7AnalysisDataOutcome
                 */
                DescribeZoneL7AnalysisDataOutcome DescribeZoneL7AnalysisData(const Model::DescribeZoneL7AnalysisDataRequest &request);
                void DescribeZoneL7AnalysisDataAsync(const Model::DescribeZoneL7AnalysisDataRequest& request, const DescribeZoneL7AnalysisDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeZoneL7AnalysisDataOutcomeCallable DescribeZoneL7AnalysisDataCallable(const Model::DescribeZoneL7AnalysisDataRequest& request);

                /**
                 *通过客户本身的 admin 账号来执行 PostgreSQL 数据库的管理操作。
                 * @param req ExecuteDatabaseStatementRequest
                 * @return ExecuteDatabaseStatementOutcome
                 */
                ExecuteDatabaseStatementOutcome ExecuteDatabaseStatement(const Model::ExecuteDatabaseStatementRequest &request);
                void ExecuteDatabaseStatementAsync(const Model::ExecuteDatabaseStatementRequest& request, const ExecuteDatabaseStatementAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ExecuteDatabaseStatementOutcomeCallable ExecuteDatabaseStatementCallable(const Model::ExecuteDatabaseStatementRequest& request);

                /**
                 *修改已有绑定的别名。别名不变时直接成功。没有这条绑定返回 ResourceNotFound。
                 * @param req ModifyDatabaseBindingRequest
                 * @return ModifyDatabaseBindingOutcome
                 */
                ModifyDatabaseBindingOutcome ModifyDatabaseBinding(const Model::ModifyDatabaseBindingRequest &request);
                void ModifyDatabaseBindingAsync(const Model::ModifyDatabaseBindingRequest& request, const ModifyDatabaseBindingAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyDatabaseBindingOutcomeCallable ModifyDatabaseBindingCallable(const Model::ModifyDatabaseBindingRequest& request);

                /**
                 *修改项目环境的名称、关联分支、自动部署开关或环境专属环境变量，通过 ProjectId + Slug 定位环境，Slug 不可修改。内置环境（Production、Preview）不允许修改名称；Production 始终自动部署，AutoDeploy 对其不生效。传入 EnvVars 时全量替换该环境下可见的环境变量。
                 * @param req ModifyEnvironmentRequest
                 * @return ModifyEnvironmentOutcome
                 */
                ModifyEnvironmentOutcome ModifyEnvironment(const Model::ModifyEnvironmentRequest &request);
                void ModifyEnvironmentAsync(const Model::ModifyEnvironmentRequest& request, const ModifyEnvironmentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyEnvironmentOutcomeCallable ModifyEnvironmentCallable(const Model::ModifyEnvironmentRequest& request);

                /**
                 *修改站点下已有事件订阅的项目范围、事件类型、推送地址、鉴权 Token 或启用状态，通过 SubscriptionId 定位订阅，通知方式不可修改。未传入的字段保持不变，ProjectIds、EventTypes 传入即整体替换；至少需要传入一个可修改字段。
                 * @param req ModifyEventSubscriptionsRequest
                 * @return ModifyEventSubscriptionsOutcome
                 */
                ModifyEventSubscriptionsOutcome ModifyEventSubscriptions(const Model::ModifyEventSubscriptionsRequest &request);
                void ModifyEventSubscriptionsAsync(const Model::ModifyEventSubscriptionsRequest& request, const ModifyEventSubscriptionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyEventSubscriptionsOutcomeCallable ModifyEventSubscriptionsCallable(const Model::ModifyEventSubscriptionsRequest& request);

                /**
                 *修改项目名称和构建配置。未传的字段保持原值。
                 * @param req ModifyProjectRequest
                 * @return ModifyProjectOutcome
                 */
                ModifyProjectOutcome ModifyProject(const Model::ModifyProjectRequest &request);
                void ModifyProjectAsync(const Model::ModifyProjectRequest& request, const ModifyProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyProjectOutcomeCallable ModifyProjectCallable(const Model::ModifyProjectRequest& request);

                /**
                 *按传入的 EnvVars 写入环境变量。
                 * @param req ModifyProjectEnvsRequest
                 * @return ModifyProjectEnvsOutcome
                 */
                ModifyProjectEnvsOutcome ModifyProjectEnvs(const Model::ModifyProjectEnvsRequest &request);
                void ModifyProjectEnvsAsync(const Model::ModifyProjectEnvsRequest& request, const ModifyProjectEnvsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyProjectEnvsOutcomeCallable ModifyProjectEnvsCallable(const Model::ModifyProjectEnvsRequest& request);

                /**
                 *把已绑定的自定义域名切到另一个环境。
                 * @param req ModifyZoneCustomDomainEnvRequest
                 * @return ModifyZoneCustomDomainEnvOutcome
                 */
                ModifyZoneCustomDomainEnvOutcome ModifyZoneCustomDomainEnv(const Model::ModifyZoneCustomDomainEnvRequest &request);
                void ModifyZoneCustomDomainEnvAsync(const Model::ModifyZoneCustomDomainEnvRequest& request, const ModifyZoneCustomDomainEnvAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyZoneCustomDomainEnvOutcomeCallable ModifyZoneCustomDomainEnvCallable(const Model::ModifyZoneCustomDomainEnvRequest& request);

                /**
                 *写入单条文本记录；键已存在时覆盖其值。不支持设置过期时间。存储容量限制只阻止写入；同时达到写操作配额时优先返回 LimitExceeded.CreateKvStorageQuotaExceeded。成功时无业务返回字段。
                 * @param req PutKVRecordRequest
                 * @return PutKVRecordOutcome
                 */
                PutKVRecordOutcome PutKVRecord(const Model::PutKVRecordRequest &request);
                void PutKVRecordAsync(const Model::PutKVRecordRequest& request, const PutKVRecordAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                PutKVRecordOutcomeCallable PutKVRecordCallable(const Model::PutKVRecordRequest& request);

                /**
                 *下发 Data API 的 pk_、sk_ 和地址。库必须 READY。Scope 只接受 authenticator。不返回数据库密码。
                 * @param req RevealDatabaseCredentialRequest
                 * @return RevealDatabaseCredentialOutcome
                 */
                RevealDatabaseCredentialOutcome RevealDatabaseCredential(const Model::RevealDatabaseCredentialRequest &request);
                void RevealDatabaseCredentialAsync(const Model::RevealDatabaseCredentialRequest& request, const RevealDatabaseCredentialAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RevealDatabaseCredentialOutcomeCallable RevealDatabaseCredentialCallable(const Model::RevealDatabaseCredentialRequest& request);

                /**
                 *把生产环境切到指定的历史部署：预设域名和 Production 自定义域名指向它，并设为当前生产版本。只能切到 Env 为 Production 且 Status 为 Success 的部署，否则返回 ResourceNotFound。
                 * @param req RevertDeploymentRequest
                 * @return RevertDeploymentOutcome
                 */
                RevertDeploymentOutcome RevertDeployment(const Model::RevertDeploymentRequest &request);
                void RevertDeploymentAsync(const Model::RevertDeploymentRequest& request, const RevertDeploymentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RevertDeploymentOutcomeCallable RevertDeploymentCallable(const Model::RevertDeploymentRequest& request);

                /**
                 *更新密钥信息 PUBLISHABLE_KEY ，SECRET_KEY，更新后旧密钥立即失效。项目需要重新部署才能更新到新的密钥，过程中访问会中断。
                 * @param req RotateDatabaseCredentialRequest
                 * @return RotateDatabaseCredentialOutcome
                 */
                RotateDatabaseCredentialOutcome RotateDatabaseCredential(const Model::RotateDatabaseCredentialRequest &request);
                void RotateDatabaseCredentialAsync(const Model::RotateDatabaseCredentialRequest& request, const RotateDatabaseCredentialAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RotateDatabaseCredentialOutcomeCallable RotateDatabaseCredentialCallable(const Model::RotateDatabaseCredentialRequest& request);

                /**
                 *删除一条数据库和项目的绑定。不删库、不删项目。没有这条绑定返回 ResourceNotFound。
                 * @param req UnbindDatabaseRequest
                 * @return UnbindDatabaseOutcome
                 */
                UnbindDatabaseOutcome UnbindDatabase(const Model::UnbindDatabaseRequest &request);
                void UnbindDatabaseAsync(const Model::UnbindDatabaseRequest& request, const UnbindDatabaseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UnbindDatabaseOutcomeCallable UnbindDatabaseCallable(const Model::UnbindDatabaseRequest& request);

                /**
                 *解除指定站点内新 KV 命名空间与项目的绑定。两者均仍有效时，即使绑定已不存在，重复解绑也成功；项目校验可能返回 ResourceNotFound。解绑只修改管理面配置，不会实时撤销已部署版本的访问权；原部署需重新部署或刷新相关配置后才生效。成功时无业务返回字段。
                 * @param req UnbindKVNamespaceFromProjectRequest
                 * @return UnbindKVNamespaceFromProjectOutcome
                 */
                UnbindKVNamespaceFromProjectOutcome UnbindKVNamespaceFromProject(const Model::UnbindKVNamespaceFromProjectRequest &request);
                void UnbindKVNamespaceFromProjectAsync(const Model::UnbindKVNamespaceFromProjectRequest& request, const UnbindKVNamespaceFromProjectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UnbindKVNamespaceFromProjectOutcomeCallable UnbindKVNamespaceFromProjectCallable(const Model::UnbindKVNamespaceFromProjectRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MAKERSCLIENT_H_
