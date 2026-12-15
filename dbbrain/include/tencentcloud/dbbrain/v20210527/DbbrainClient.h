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

#ifndef TENCENTCLOUD_DBBRAIN_V20210527_DBBRAINCLIENT_H_
#define TENCENTCLOUD_DBBRAIN_V20210527_DBBRAINCLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/dbbrain/v20210527/model/AddUserContactRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/AddUserContactResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/CancelDBAutonomyActionRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/CancelDBAutonomyActionResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/CancelDBAutonomyEventRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/CancelDBAutonomyEventResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/CancelKillTaskRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/CancelKillTaskResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/CancelRedisBigKeyAnalysisTasksRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/CancelRedisBigKeyAnalysisTasksResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/CloseAuditServiceRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/CloseAuditServiceResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateAuditLogFileRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateAuditLogFileResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateDBDiagReportTaskRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateDBDiagReportTaskResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateDBDiagReportUrlRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateDBDiagReportUrlResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateDBDiagReportUrlsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateDBDiagReportUrlsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateIgnoreDiagRecordRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateIgnoreDiagRecordResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateKillTaskRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateKillTaskResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateMailProfileRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateMailProfileResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateMongoDBKillTaskRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateMongoDBKillTaskResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateProxySessionKillTaskRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateProxySessionKillTaskResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateRedisBigKeyAnalysisTaskRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateRedisBigKeyAnalysisTaskResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateSchedulerMailProfileRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateSchedulerMailProfileResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateSecurityAuditLogExportTaskRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateSecurityAuditLogExportTaskResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateSqlFilterRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateSqlFilterResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateTableSpaceDataRefreshTaskV2Request.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateTableSpaceDataRefreshTaskV2Response.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateUserAutonomyProfileRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/CreateUserAutonomyProfileResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DeleteAuditLogFileRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DeleteAuditLogFileResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DeleteDBDiagReportTasksRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DeleteDBDiagReportTasksResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DeleteRedisBigKeyAnalysisTasksRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DeleteRedisBigKeyAnalysisTasksResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DeleteSecurityAuditLogExportTasksRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DeleteSecurityAuditLogExportTasksResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DeleteSqlFiltersRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DeleteSqlFiltersResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeAlarmTemplateRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeAlarmTemplateResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeAllUserContactRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeAllUserContactResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeAllUserGroupRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeAllUserGroupResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeAuditInstanceListRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeAuditInstanceListResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeAuditLogFilesRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeAuditLogFilesResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeBlockingLockTreeRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeBlockingLockTreeResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeBlockingLogsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeBlockingLogsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeBlockingTrendRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeBlockingTrendResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBAuditLogTopSqlsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBAuditLogTopSqlsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBAuditLogsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBAuditLogsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBAutonomyActionRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBAutonomyActionResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBAutonomyActionsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBAutonomyActionsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBAutonomyEventsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBAutonomyEventsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBDiagEventRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBDiagEventResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBDiagEventsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBDiagEventsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBDiagHistoryRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBDiagHistoryResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBDiagReportContentRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBDiagReportContentResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBDiagReportTasksRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBDiagReportTasksResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBInstancesRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBInstancesResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBPerfTimeSeriesRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBPerfTimeSeriesResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBSpaceStatusRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDBSpaceStatusResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDatabaseAutonomyStatusRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDatabaseAutonomyStatusResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDatabaseObjectV2Request.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDatabaseObjectV2Response.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDeadLockLogsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDeadLockLogsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDiagDBInstancesRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeDiagDBInstancesResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeHealthScoreRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeHealthScoreResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeHealthScoreTimeSeriesRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeHealthScoreTimeSeriesResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeIndexRecommendAggregationSlowLogsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeIndexRecommendAggregationSlowLogsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeIndexRecommendInfoRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeIndexRecommendInfoResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeInterfaceEncryptKeyV2Request.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeInterfaceEncryptKeyV2Response.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeMailProfileRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeMailProfileResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeMetricTopProxiesRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeMetricTopProxiesResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeMongoDBProcessListRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeMongoDBProcessListResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeMySqlProcessListRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeMySqlProcessListResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeNoPrimaryKeyTablesRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeNoPrimaryKeyTablesResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeProcessListV2Request.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeProcessListV2Response.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeProxyProcessStatisticsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeProxyProcessStatisticsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeProxySessionKillTasksRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeProxySessionKillTasksResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisBigKeyAnalysisTasksRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisBigKeyAnalysisTasksResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisCmdPerfTimeSeriesRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisCmdPerfTimeSeriesResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisCommandCostStatisticsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisCommandCostStatisticsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisCommandOverviewRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisCommandOverviewResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisProcessListRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisProcessListResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisSlowLogTopSqlsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisSlowLogTopSqlsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisTopBigKeysRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisTopBigKeysResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisTopCostCommandsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisTopCostCommandsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisTopHotKeysRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisTopHotKeysResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisTopKeyPrefixListRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisTopKeyPrefixListResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisUnExpiredKeyStatisticsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeRedisUnExpiredKeyStatisticsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSecurityAuditLogDownloadUrlsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSecurityAuditLogDownloadUrlsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSecurityAuditLogExportTasksRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSecurityAuditLogExportTasksResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSlowLogQueryTimeStatsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSlowLogQueryTimeStatsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSlowLogTimeSeriesStatsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSlowLogTimeSeriesStatsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSlowLogTopSqlsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSlowLogTopSqlsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSlowLogUserHostStatsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSlowLogUserHostStatsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSlowLogsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSlowLogsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSqlExplainV2Request.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSqlExplainV2Response.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSqlFiltersRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSqlFiltersResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSqlTemplateRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeSqlTemplateResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeTableSpaceDataRefreshTasksV2Request.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeTableSpaceDataRefreshTasksV2Response.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeTableSpaceDataV2Request.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeTableSpaceDataV2Response.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeTopSpaceSchemaTimeSeriesRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeTopSpaceSchemaTimeSeriesResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeTopSpaceSchemasRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeTopSpaceSchemasResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeTopSpaceSchemasV2Request.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeTopSpaceSchemasV2Response.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeTopSpaceTableTimeSeriesRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeTopSpaceTableTimeSeriesResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeTopSpaceTablesRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeTopSpaceTablesResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeTopSpaceTablesV2Request.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeTopSpaceTablesV2Response.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeUserAutonomyProfileRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeUserAutonomyProfileResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeUserSqlAdviceRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/DescribeUserSqlAdviceResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/KillMySqlThreadsRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/KillMySqlThreadsResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/ModifyAlarmPolicyRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/ModifyAlarmPolicyResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/ModifyAuditServiceRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/ModifyAuditServiceResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/ModifyDiagDBInstanceConfRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/ModifyDiagDBInstanceConfResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/ModifySqlFiltersRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/ModifySqlFiltersResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/ModifyUserAutonomyProfileRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/ModifyUserAutonomyProfileResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/OpenAuditServiceRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/OpenAuditServiceResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/UpdateAgentSwitchRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/UpdateAgentSwitchResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/UpdateDatabaseAutonomyStatusRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/UpdateDatabaseAutonomyStatusResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/UpdateMonitorSwitchRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/UpdateMonitorSwitchResponse.h>
#include <tencentcloud/dbbrain/v20210527/model/VerifyUserAccountRequest.h>
#include <tencentcloud/dbbrain/v20210527/model/VerifyUserAccountResponse.h>


namespace TencentCloud
{
    namespace Dbbrain
    {
        namespace V20210527
        {
            class DbbrainClient : public AbstractClient
            {
            public:
                DbbrainClient(const Credential &credential, const std::string &region);
                DbbrainClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::AddUserContactResponse> AddUserContactOutcome;
                typedef std::future<AddUserContactOutcome> AddUserContactOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::AddUserContactRequest&, AddUserContactOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AddUserContactAsyncHandler;
                typedef Outcome<Core::Error, Model::CancelDBAutonomyActionResponse> CancelDBAutonomyActionOutcome;
                typedef std::future<CancelDBAutonomyActionOutcome> CancelDBAutonomyActionOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CancelDBAutonomyActionRequest&, CancelDBAutonomyActionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CancelDBAutonomyActionAsyncHandler;
                typedef Outcome<Core::Error, Model::CancelDBAutonomyEventResponse> CancelDBAutonomyEventOutcome;
                typedef std::future<CancelDBAutonomyEventOutcome> CancelDBAutonomyEventOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CancelDBAutonomyEventRequest&, CancelDBAutonomyEventOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CancelDBAutonomyEventAsyncHandler;
                typedef Outcome<Core::Error, Model::CancelKillTaskResponse> CancelKillTaskOutcome;
                typedef std::future<CancelKillTaskOutcome> CancelKillTaskOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CancelKillTaskRequest&, CancelKillTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CancelKillTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CancelRedisBigKeyAnalysisTasksResponse> CancelRedisBigKeyAnalysisTasksOutcome;
                typedef std::future<CancelRedisBigKeyAnalysisTasksOutcome> CancelRedisBigKeyAnalysisTasksOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CancelRedisBigKeyAnalysisTasksRequest&, CancelRedisBigKeyAnalysisTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CancelRedisBigKeyAnalysisTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::CloseAuditServiceResponse> CloseAuditServiceOutcome;
                typedef std::future<CloseAuditServiceOutcome> CloseAuditServiceOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CloseAuditServiceRequest&, CloseAuditServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CloseAuditServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAuditLogFileResponse> CreateAuditLogFileOutcome;
                typedef std::future<CreateAuditLogFileOutcome> CreateAuditLogFileOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CreateAuditLogFileRequest&, CreateAuditLogFileOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAuditLogFileAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDBDiagReportTaskResponse> CreateDBDiagReportTaskOutcome;
                typedef std::future<CreateDBDiagReportTaskOutcome> CreateDBDiagReportTaskOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CreateDBDiagReportTaskRequest&, CreateDBDiagReportTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDBDiagReportTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDBDiagReportUrlResponse> CreateDBDiagReportUrlOutcome;
                typedef std::future<CreateDBDiagReportUrlOutcome> CreateDBDiagReportUrlOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CreateDBDiagReportUrlRequest&, CreateDBDiagReportUrlOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDBDiagReportUrlAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDBDiagReportUrlsResponse> CreateDBDiagReportUrlsOutcome;
                typedef std::future<CreateDBDiagReportUrlsOutcome> CreateDBDiagReportUrlsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CreateDBDiagReportUrlsRequest&, CreateDBDiagReportUrlsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDBDiagReportUrlsAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateIgnoreDiagRecordResponse> CreateIgnoreDiagRecordOutcome;
                typedef std::future<CreateIgnoreDiagRecordOutcome> CreateIgnoreDiagRecordOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CreateIgnoreDiagRecordRequest&, CreateIgnoreDiagRecordOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateIgnoreDiagRecordAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateKillTaskResponse> CreateKillTaskOutcome;
                typedef std::future<CreateKillTaskOutcome> CreateKillTaskOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CreateKillTaskRequest&, CreateKillTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateKillTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateMailProfileResponse> CreateMailProfileOutcome;
                typedef std::future<CreateMailProfileOutcome> CreateMailProfileOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CreateMailProfileRequest&, CreateMailProfileOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateMailProfileAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateMongoDBKillTaskResponse> CreateMongoDBKillTaskOutcome;
                typedef std::future<CreateMongoDBKillTaskOutcome> CreateMongoDBKillTaskOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CreateMongoDBKillTaskRequest&, CreateMongoDBKillTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateMongoDBKillTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateProxySessionKillTaskResponse> CreateProxySessionKillTaskOutcome;
                typedef std::future<CreateProxySessionKillTaskOutcome> CreateProxySessionKillTaskOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CreateProxySessionKillTaskRequest&, CreateProxySessionKillTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateProxySessionKillTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateRedisBigKeyAnalysisTaskResponse> CreateRedisBigKeyAnalysisTaskOutcome;
                typedef std::future<CreateRedisBigKeyAnalysisTaskOutcome> CreateRedisBigKeyAnalysisTaskOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CreateRedisBigKeyAnalysisTaskRequest&, CreateRedisBigKeyAnalysisTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateRedisBigKeyAnalysisTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateSchedulerMailProfileResponse> CreateSchedulerMailProfileOutcome;
                typedef std::future<CreateSchedulerMailProfileOutcome> CreateSchedulerMailProfileOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CreateSchedulerMailProfileRequest&, CreateSchedulerMailProfileOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateSchedulerMailProfileAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateSecurityAuditLogExportTaskResponse> CreateSecurityAuditLogExportTaskOutcome;
                typedef std::future<CreateSecurityAuditLogExportTaskOutcome> CreateSecurityAuditLogExportTaskOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CreateSecurityAuditLogExportTaskRequest&, CreateSecurityAuditLogExportTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateSecurityAuditLogExportTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateSqlFilterResponse> CreateSqlFilterOutcome;
                typedef std::future<CreateSqlFilterOutcome> CreateSqlFilterOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CreateSqlFilterRequest&, CreateSqlFilterOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateSqlFilterAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateTableSpaceDataRefreshTaskV2Response> CreateTableSpaceDataRefreshTaskV2Outcome;
                typedef std::future<CreateTableSpaceDataRefreshTaskV2Outcome> CreateTableSpaceDataRefreshTaskV2OutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CreateTableSpaceDataRefreshTaskV2Request&, CreateTableSpaceDataRefreshTaskV2Outcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateTableSpaceDataRefreshTaskV2AsyncHandler;
                typedef Outcome<Core::Error, Model::CreateUserAutonomyProfileResponse> CreateUserAutonomyProfileOutcome;
                typedef std::future<CreateUserAutonomyProfileOutcome> CreateUserAutonomyProfileOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::CreateUserAutonomyProfileRequest&, CreateUserAutonomyProfileOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateUserAutonomyProfileAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAuditLogFileResponse> DeleteAuditLogFileOutcome;
                typedef std::future<DeleteAuditLogFileOutcome> DeleteAuditLogFileOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DeleteAuditLogFileRequest&, DeleteAuditLogFileOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAuditLogFileAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteDBDiagReportTasksResponse> DeleteDBDiagReportTasksOutcome;
                typedef std::future<DeleteDBDiagReportTasksOutcome> DeleteDBDiagReportTasksOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DeleteDBDiagReportTasksRequest&, DeleteDBDiagReportTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteDBDiagReportTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteRedisBigKeyAnalysisTasksResponse> DeleteRedisBigKeyAnalysisTasksOutcome;
                typedef std::future<DeleteRedisBigKeyAnalysisTasksOutcome> DeleteRedisBigKeyAnalysisTasksOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DeleteRedisBigKeyAnalysisTasksRequest&, DeleteRedisBigKeyAnalysisTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteRedisBigKeyAnalysisTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteSecurityAuditLogExportTasksResponse> DeleteSecurityAuditLogExportTasksOutcome;
                typedef std::future<DeleteSecurityAuditLogExportTasksOutcome> DeleteSecurityAuditLogExportTasksOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DeleteSecurityAuditLogExportTasksRequest&, DeleteSecurityAuditLogExportTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteSecurityAuditLogExportTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteSqlFiltersResponse> DeleteSqlFiltersOutcome;
                typedef std::future<DeleteSqlFiltersOutcome> DeleteSqlFiltersOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DeleteSqlFiltersRequest&, DeleteSqlFiltersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteSqlFiltersAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAlarmTemplateResponse> DescribeAlarmTemplateOutcome;
                typedef std::future<DescribeAlarmTemplateOutcome> DescribeAlarmTemplateOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeAlarmTemplateRequest&, DescribeAlarmTemplateOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAlarmTemplateAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAllUserContactResponse> DescribeAllUserContactOutcome;
                typedef std::future<DescribeAllUserContactOutcome> DescribeAllUserContactOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeAllUserContactRequest&, DescribeAllUserContactOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAllUserContactAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAllUserGroupResponse> DescribeAllUserGroupOutcome;
                typedef std::future<DescribeAllUserGroupOutcome> DescribeAllUserGroupOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeAllUserGroupRequest&, DescribeAllUserGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAllUserGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAuditInstanceListResponse> DescribeAuditInstanceListOutcome;
                typedef std::future<DescribeAuditInstanceListOutcome> DescribeAuditInstanceListOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeAuditInstanceListRequest&, DescribeAuditInstanceListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAuditInstanceListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAuditLogFilesResponse> DescribeAuditLogFilesOutcome;
                typedef std::future<DescribeAuditLogFilesOutcome> DescribeAuditLogFilesOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeAuditLogFilesRequest&, DescribeAuditLogFilesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAuditLogFilesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBlockingLockTreeResponse> DescribeBlockingLockTreeOutcome;
                typedef std::future<DescribeBlockingLockTreeOutcome> DescribeBlockingLockTreeOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeBlockingLockTreeRequest&, DescribeBlockingLockTreeOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBlockingLockTreeAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBlockingLogsResponse> DescribeBlockingLogsOutcome;
                typedef std::future<DescribeBlockingLogsOutcome> DescribeBlockingLogsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeBlockingLogsRequest&, DescribeBlockingLogsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBlockingLogsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBlockingTrendResponse> DescribeBlockingTrendOutcome;
                typedef std::future<DescribeBlockingTrendOutcome> DescribeBlockingTrendOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeBlockingTrendRequest&, DescribeBlockingTrendOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBlockingTrendAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDBAuditLogTopSqlsResponse> DescribeDBAuditLogTopSqlsOutcome;
                typedef std::future<DescribeDBAuditLogTopSqlsOutcome> DescribeDBAuditLogTopSqlsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeDBAuditLogTopSqlsRequest&, DescribeDBAuditLogTopSqlsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDBAuditLogTopSqlsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDBAuditLogsResponse> DescribeDBAuditLogsOutcome;
                typedef std::future<DescribeDBAuditLogsOutcome> DescribeDBAuditLogsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeDBAuditLogsRequest&, DescribeDBAuditLogsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDBAuditLogsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDBAutonomyActionResponse> DescribeDBAutonomyActionOutcome;
                typedef std::future<DescribeDBAutonomyActionOutcome> DescribeDBAutonomyActionOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeDBAutonomyActionRequest&, DescribeDBAutonomyActionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDBAutonomyActionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDBAutonomyActionsResponse> DescribeDBAutonomyActionsOutcome;
                typedef std::future<DescribeDBAutonomyActionsOutcome> DescribeDBAutonomyActionsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeDBAutonomyActionsRequest&, DescribeDBAutonomyActionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDBAutonomyActionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDBAutonomyEventsResponse> DescribeDBAutonomyEventsOutcome;
                typedef std::future<DescribeDBAutonomyEventsOutcome> DescribeDBAutonomyEventsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeDBAutonomyEventsRequest&, DescribeDBAutonomyEventsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDBAutonomyEventsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDBDiagEventResponse> DescribeDBDiagEventOutcome;
                typedef std::future<DescribeDBDiagEventOutcome> DescribeDBDiagEventOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeDBDiagEventRequest&, DescribeDBDiagEventOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDBDiagEventAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDBDiagEventsResponse> DescribeDBDiagEventsOutcome;
                typedef std::future<DescribeDBDiagEventsOutcome> DescribeDBDiagEventsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeDBDiagEventsRequest&, DescribeDBDiagEventsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDBDiagEventsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDBDiagHistoryResponse> DescribeDBDiagHistoryOutcome;
                typedef std::future<DescribeDBDiagHistoryOutcome> DescribeDBDiagHistoryOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeDBDiagHistoryRequest&, DescribeDBDiagHistoryOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDBDiagHistoryAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDBDiagReportContentResponse> DescribeDBDiagReportContentOutcome;
                typedef std::future<DescribeDBDiagReportContentOutcome> DescribeDBDiagReportContentOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeDBDiagReportContentRequest&, DescribeDBDiagReportContentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDBDiagReportContentAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDBDiagReportTasksResponse> DescribeDBDiagReportTasksOutcome;
                typedef std::future<DescribeDBDiagReportTasksOutcome> DescribeDBDiagReportTasksOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeDBDiagReportTasksRequest&, DescribeDBDiagReportTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDBDiagReportTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDBInstancesResponse> DescribeDBInstancesOutcome;
                typedef std::future<DescribeDBInstancesOutcome> DescribeDBInstancesOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeDBInstancesRequest&, DescribeDBInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDBInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDBPerfTimeSeriesResponse> DescribeDBPerfTimeSeriesOutcome;
                typedef std::future<DescribeDBPerfTimeSeriesOutcome> DescribeDBPerfTimeSeriesOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeDBPerfTimeSeriesRequest&, DescribeDBPerfTimeSeriesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDBPerfTimeSeriesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDBSpaceStatusResponse> DescribeDBSpaceStatusOutcome;
                typedef std::future<DescribeDBSpaceStatusOutcome> DescribeDBSpaceStatusOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeDBSpaceStatusRequest&, DescribeDBSpaceStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDBSpaceStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDatabaseAutonomyStatusResponse> DescribeDatabaseAutonomyStatusOutcome;
                typedef std::future<DescribeDatabaseAutonomyStatusOutcome> DescribeDatabaseAutonomyStatusOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeDatabaseAutonomyStatusRequest&, DescribeDatabaseAutonomyStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDatabaseAutonomyStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDatabaseObjectV2Response> DescribeDatabaseObjectV2Outcome;
                typedef std::future<DescribeDatabaseObjectV2Outcome> DescribeDatabaseObjectV2OutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeDatabaseObjectV2Request&, DescribeDatabaseObjectV2Outcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDatabaseObjectV2AsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDeadLockLogsResponse> DescribeDeadLockLogsOutcome;
                typedef std::future<DescribeDeadLockLogsOutcome> DescribeDeadLockLogsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeDeadLockLogsRequest&, DescribeDeadLockLogsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDeadLockLogsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDiagDBInstancesResponse> DescribeDiagDBInstancesOutcome;
                typedef std::future<DescribeDiagDBInstancesOutcome> DescribeDiagDBInstancesOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeDiagDBInstancesRequest&, DescribeDiagDBInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDiagDBInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeHealthScoreResponse> DescribeHealthScoreOutcome;
                typedef std::future<DescribeHealthScoreOutcome> DescribeHealthScoreOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeHealthScoreRequest&, DescribeHealthScoreOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeHealthScoreAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeHealthScoreTimeSeriesResponse> DescribeHealthScoreTimeSeriesOutcome;
                typedef std::future<DescribeHealthScoreTimeSeriesOutcome> DescribeHealthScoreTimeSeriesOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeHealthScoreTimeSeriesRequest&, DescribeHealthScoreTimeSeriesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeHealthScoreTimeSeriesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeIndexRecommendAggregationSlowLogsResponse> DescribeIndexRecommendAggregationSlowLogsOutcome;
                typedef std::future<DescribeIndexRecommendAggregationSlowLogsOutcome> DescribeIndexRecommendAggregationSlowLogsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeIndexRecommendAggregationSlowLogsRequest&, DescribeIndexRecommendAggregationSlowLogsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeIndexRecommendAggregationSlowLogsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeIndexRecommendInfoResponse> DescribeIndexRecommendInfoOutcome;
                typedef std::future<DescribeIndexRecommendInfoOutcome> DescribeIndexRecommendInfoOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeIndexRecommendInfoRequest&, DescribeIndexRecommendInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeIndexRecommendInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInterfaceEncryptKeyV2Response> DescribeInterfaceEncryptKeyV2Outcome;
                typedef std::future<DescribeInterfaceEncryptKeyV2Outcome> DescribeInterfaceEncryptKeyV2OutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeInterfaceEncryptKeyV2Request&, DescribeInterfaceEncryptKeyV2Outcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInterfaceEncryptKeyV2AsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMailProfileResponse> DescribeMailProfileOutcome;
                typedef std::future<DescribeMailProfileOutcome> DescribeMailProfileOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeMailProfileRequest&, DescribeMailProfileOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMailProfileAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMetricTopProxiesResponse> DescribeMetricTopProxiesOutcome;
                typedef std::future<DescribeMetricTopProxiesOutcome> DescribeMetricTopProxiesOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeMetricTopProxiesRequest&, DescribeMetricTopProxiesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMetricTopProxiesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMongoDBProcessListResponse> DescribeMongoDBProcessListOutcome;
                typedef std::future<DescribeMongoDBProcessListOutcome> DescribeMongoDBProcessListOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeMongoDBProcessListRequest&, DescribeMongoDBProcessListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMongoDBProcessListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMySqlProcessListResponse> DescribeMySqlProcessListOutcome;
                typedef std::future<DescribeMySqlProcessListOutcome> DescribeMySqlProcessListOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeMySqlProcessListRequest&, DescribeMySqlProcessListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMySqlProcessListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNoPrimaryKeyTablesResponse> DescribeNoPrimaryKeyTablesOutcome;
                typedef std::future<DescribeNoPrimaryKeyTablesOutcome> DescribeNoPrimaryKeyTablesOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeNoPrimaryKeyTablesRequest&, DescribeNoPrimaryKeyTablesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNoPrimaryKeyTablesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeProcessListV2Response> DescribeProcessListV2Outcome;
                typedef std::future<DescribeProcessListV2Outcome> DescribeProcessListV2OutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeProcessListV2Request&, DescribeProcessListV2Outcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeProcessListV2AsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeProxyProcessStatisticsResponse> DescribeProxyProcessStatisticsOutcome;
                typedef std::future<DescribeProxyProcessStatisticsOutcome> DescribeProxyProcessStatisticsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeProxyProcessStatisticsRequest&, DescribeProxyProcessStatisticsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeProxyProcessStatisticsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeProxySessionKillTasksResponse> DescribeProxySessionKillTasksOutcome;
                typedef std::future<DescribeProxySessionKillTasksOutcome> DescribeProxySessionKillTasksOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeProxySessionKillTasksRequest&, DescribeProxySessionKillTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeProxySessionKillTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRedisBigKeyAnalysisTasksResponse> DescribeRedisBigKeyAnalysisTasksOutcome;
                typedef std::future<DescribeRedisBigKeyAnalysisTasksOutcome> DescribeRedisBigKeyAnalysisTasksOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeRedisBigKeyAnalysisTasksRequest&, DescribeRedisBigKeyAnalysisTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRedisBigKeyAnalysisTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRedisCmdPerfTimeSeriesResponse> DescribeRedisCmdPerfTimeSeriesOutcome;
                typedef std::future<DescribeRedisCmdPerfTimeSeriesOutcome> DescribeRedisCmdPerfTimeSeriesOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeRedisCmdPerfTimeSeriesRequest&, DescribeRedisCmdPerfTimeSeriesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRedisCmdPerfTimeSeriesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRedisCommandCostStatisticsResponse> DescribeRedisCommandCostStatisticsOutcome;
                typedef std::future<DescribeRedisCommandCostStatisticsOutcome> DescribeRedisCommandCostStatisticsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeRedisCommandCostStatisticsRequest&, DescribeRedisCommandCostStatisticsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRedisCommandCostStatisticsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRedisCommandOverviewResponse> DescribeRedisCommandOverviewOutcome;
                typedef std::future<DescribeRedisCommandOverviewOutcome> DescribeRedisCommandOverviewOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeRedisCommandOverviewRequest&, DescribeRedisCommandOverviewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRedisCommandOverviewAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRedisProcessListResponse> DescribeRedisProcessListOutcome;
                typedef std::future<DescribeRedisProcessListOutcome> DescribeRedisProcessListOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeRedisProcessListRequest&, DescribeRedisProcessListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRedisProcessListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRedisSlowLogTopSqlsResponse> DescribeRedisSlowLogTopSqlsOutcome;
                typedef std::future<DescribeRedisSlowLogTopSqlsOutcome> DescribeRedisSlowLogTopSqlsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeRedisSlowLogTopSqlsRequest&, DescribeRedisSlowLogTopSqlsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRedisSlowLogTopSqlsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRedisTopBigKeysResponse> DescribeRedisTopBigKeysOutcome;
                typedef std::future<DescribeRedisTopBigKeysOutcome> DescribeRedisTopBigKeysOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeRedisTopBigKeysRequest&, DescribeRedisTopBigKeysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRedisTopBigKeysAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRedisTopCostCommandsResponse> DescribeRedisTopCostCommandsOutcome;
                typedef std::future<DescribeRedisTopCostCommandsOutcome> DescribeRedisTopCostCommandsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeRedisTopCostCommandsRequest&, DescribeRedisTopCostCommandsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRedisTopCostCommandsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRedisTopHotKeysResponse> DescribeRedisTopHotKeysOutcome;
                typedef std::future<DescribeRedisTopHotKeysOutcome> DescribeRedisTopHotKeysOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeRedisTopHotKeysRequest&, DescribeRedisTopHotKeysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRedisTopHotKeysAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRedisTopKeyPrefixListResponse> DescribeRedisTopKeyPrefixListOutcome;
                typedef std::future<DescribeRedisTopKeyPrefixListOutcome> DescribeRedisTopKeyPrefixListOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeRedisTopKeyPrefixListRequest&, DescribeRedisTopKeyPrefixListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRedisTopKeyPrefixListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRedisUnExpiredKeyStatisticsResponse> DescribeRedisUnExpiredKeyStatisticsOutcome;
                typedef std::future<DescribeRedisUnExpiredKeyStatisticsOutcome> DescribeRedisUnExpiredKeyStatisticsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeRedisUnExpiredKeyStatisticsRequest&, DescribeRedisUnExpiredKeyStatisticsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRedisUnExpiredKeyStatisticsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSecurityAuditLogDownloadUrlsResponse> DescribeSecurityAuditLogDownloadUrlsOutcome;
                typedef std::future<DescribeSecurityAuditLogDownloadUrlsOutcome> DescribeSecurityAuditLogDownloadUrlsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeSecurityAuditLogDownloadUrlsRequest&, DescribeSecurityAuditLogDownloadUrlsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSecurityAuditLogDownloadUrlsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSecurityAuditLogExportTasksResponse> DescribeSecurityAuditLogExportTasksOutcome;
                typedef std::future<DescribeSecurityAuditLogExportTasksOutcome> DescribeSecurityAuditLogExportTasksOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeSecurityAuditLogExportTasksRequest&, DescribeSecurityAuditLogExportTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSecurityAuditLogExportTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSlowLogQueryTimeStatsResponse> DescribeSlowLogQueryTimeStatsOutcome;
                typedef std::future<DescribeSlowLogQueryTimeStatsOutcome> DescribeSlowLogQueryTimeStatsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeSlowLogQueryTimeStatsRequest&, DescribeSlowLogQueryTimeStatsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSlowLogQueryTimeStatsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSlowLogTimeSeriesStatsResponse> DescribeSlowLogTimeSeriesStatsOutcome;
                typedef std::future<DescribeSlowLogTimeSeriesStatsOutcome> DescribeSlowLogTimeSeriesStatsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeSlowLogTimeSeriesStatsRequest&, DescribeSlowLogTimeSeriesStatsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSlowLogTimeSeriesStatsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSlowLogTopSqlsResponse> DescribeSlowLogTopSqlsOutcome;
                typedef std::future<DescribeSlowLogTopSqlsOutcome> DescribeSlowLogTopSqlsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeSlowLogTopSqlsRequest&, DescribeSlowLogTopSqlsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSlowLogTopSqlsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSlowLogUserHostStatsResponse> DescribeSlowLogUserHostStatsOutcome;
                typedef std::future<DescribeSlowLogUserHostStatsOutcome> DescribeSlowLogUserHostStatsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeSlowLogUserHostStatsRequest&, DescribeSlowLogUserHostStatsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSlowLogUserHostStatsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSlowLogsResponse> DescribeSlowLogsOutcome;
                typedef std::future<DescribeSlowLogsOutcome> DescribeSlowLogsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeSlowLogsRequest&, DescribeSlowLogsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSlowLogsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSqlExplainV2Response> DescribeSqlExplainV2Outcome;
                typedef std::future<DescribeSqlExplainV2Outcome> DescribeSqlExplainV2OutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeSqlExplainV2Request&, DescribeSqlExplainV2Outcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSqlExplainV2AsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSqlFiltersResponse> DescribeSqlFiltersOutcome;
                typedef std::future<DescribeSqlFiltersOutcome> DescribeSqlFiltersOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeSqlFiltersRequest&, DescribeSqlFiltersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSqlFiltersAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSqlTemplateResponse> DescribeSqlTemplateOutcome;
                typedef std::future<DescribeSqlTemplateOutcome> DescribeSqlTemplateOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeSqlTemplateRequest&, DescribeSqlTemplateOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSqlTemplateAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTableSpaceDataRefreshTasksV2Response> DescribeTableSpaceDataRefreshTasksV2Outcome;
                typedef std::future<DescribeTableSpaceDataRefreshTasksV2Outcome> DescribeTableSpaceDataRefreshTasksV2OutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeTableSpaceDataRefreshTasksV2Request&, DescribeTableSpaceDataRefreshTasksV2Outcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTableSpaceDataRefreshTasksV2AsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTableSpaceDataV2Response> DescribeTableSpaceDataV2Outcome;
                typedef std::future<DescribeTableSpaceDataV2Outcome> DescribeTableSpaceDataV2OutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeTableSpaceDataV2Request&, DescribeTableSpaceDataV2Outcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTableSpaceDataV2AsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTopSpaceSchemaTimeSeriesResponse> DescribeTopSpaceSchemaTimeSeriesOutcome;
                typedef std::future<DescribeTopSpaceSchemaTimeSeriesOutcome> DescribeTopSpaceSchemaTimeSeriesOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeTopSpaceSchemaTimeSeriesRequest&, DescribeTopSpaceSchemaTimeSeriesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTopSpaceSchemaTimeSeriesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTopSpaceSchemasResponse> DescribeTopSpaceSchemasOutcome;
                typedef std::future<DescribeTopSpaceSchemasOutcome> DescribeTopSpaceSchemasOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeTopSpaceSchemasRequest&, DescribeTopSpaceSchemasOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTopSpaceSchemasAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTopSpaceSchemasV2Response> DescribeTopSpaceSchemasV2Outcome;
                typedef std::future<DescribeTopSpaceSchemasV2Outcome> DescribeTopSpaceSchemasV2OutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeTopSpaceSchemasV2Request&, DescribeTopSpaceSchemasV2Outcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTopSpaceSchemasV2AsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTopSpaceTableTimeSeriesResponse> DescribeTopSpaceTableTimeSeriesOutcome;
                typedef std::future<DescribeTopSpaceTableTimeSeriesOutcome> DescribeTopSpaceTableTimeSeriesOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeTopSpaceTableTimeSeriesRequest&, DescribeTopSpaceTableTimeSeriesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTopSpaceTableTimeSeriesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTopSpaceTablesResponse> DescribeTopSpaceTablesOutcome;
                typedef std::future<DescribeTopSpaceTablesOutcome> DescribeTopSpaceTablesOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeTopSpaceTablesRequest&, DescribeTopSpaceTablesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTopSpaceTablesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTopSpaceTablesV2Response> DescribeTopSpaceTablesV2Outcome;
                typedef std::future<DescribeTopSpaceTablesV2Outcome> DescribeTopSpaceTablesV2OutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeTopSpaceTablesV2Request&, DescribeTopSpaceTablesV2Outcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTopSpaceTablesV2AsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUserAutonomyProfileResponse> DescribeUserAutonomyProfileOutcome;
                typedef std::future<DescribeUserAutonomyProfileOutcome> DescribeUserAutonomyProfileOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeUserAutonomyProfileRequest&, DescribeUserAutonomyProfileOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUserAutonomyProfileAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUserSqlAdviceResponse> DescribeUserSqlAdviceOutcome;
                typedef std::future<DescribeUserSqlAdviceOutcome> DescribeUserSqlAdviceOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::DescribeUserSqlAdviceRequest&, DescribeUserSqlAdviceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUserSqlAdviceAsyncHandler;
                typedef Outcome<Core::Error, Model::KillMySqlThreadsResponse> KillMySqlThreadsOutcome;
                typedef std::future<KillMySqlThreadsOutcome> KillMySqlThreadsOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::KillMySqlThreadsRequest&, KillMySqlThreadsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> KillMySqlThreadsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAlarmPolicyResponse> ModifyAlarmPolicyOutcome;
                typedef std::future<ModifyAlarmPolicyOutcome> ModifyAlarmPolicyOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::ModifyAlarmPolicyRequest&, ModifyAlarmPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAlarmPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyAuditServiceResponse> ModifyAuditServiceOutcome;
                typedef std::future<ModifyAuditServiceOutcome> ModifyAuditServiceOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::ModifyAuditServiceRequest&, ModifyAuditServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyAuditServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyDiagDBInstanceConfResponse> ModifyDiagDBInstanceConfOutcome;
                typedef std::future<ModifyDiagDBInstanceConfOutcome> ModifyDiagDBInstanceConfOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::ModifyDiagDBInstanceConfRequest&, ModifyDiagDBInstanceConfOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyDiagDBInstanceConfAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifySqlFiltersResponse> ModifySqlFiltersOutcome;
                typedef std::future<ModifySqlFiltersOutcome> ModifySqlFiltersOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::ModifySqlFiltersRequest&, ModifySqlFiltersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifySqlFiltersAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyUserAutonomyProfileResponse> ModifyUserAutonomyProfileOutcome;
                typedef std::future<ModifyUserAutonomyProfileOutcome> ModifyUserAutonomyProfileOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::ModifyUserAutonomyProfileRequest&, ModifyUserAutonomyProfileOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyUserAutonomyProfileAsyncHandler;
                typedef Outcome<Core::Error, Model::OpenAuditServiceResponse> OpenAuditServiceOutcome;
                typedef std::future<OpenAuditServiceOutcome> OpenAuditServiceOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::OpenAuditServiceRequest&, OpenAuditServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> OpenAuditServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateAgentSwitchResponse> UpdateAgentSwitchOutcome;
                typedef std::future<UpdateAgentSwitchOutcome> UpdateAgentSwitchOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::UpdateAgentSwitchRequest&, UpdateAgentSwitchOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateAgentSwitchAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateDatabaseAutonomyStatusResponse> UpdateDatabaseAutonomyStatusOutcome;
                typedef std::future<UpdateDatabaseAutonomyStatusOutcome> UpdateDatabaseAutonomyStatusOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::UpdateDatabaseAutonomyStatusRequest&, UpdateDatabaseAutonomyStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateDatabaseAutonomyStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateMonitorSwitchResponse> UpdateMonitorSwitchOutcome;
                typedef std::future<UpdateMonitorSwitchOutcome> UpdateMonitorSwitchOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::UpdateMonitorSwitchRequest&, UpdateMonitorSwitchOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateMonitorSwitchAsyncHandler;
                typedef Outcome<Core::Error, Model::VerifyUserAccountResponse> VerifyUserAccountOutcome;
                typedef std::future<VerifyUserAccountOutcome> VerifyUserAccountOutcomeCallable;
                typedef std::function<void(const DbbrainClient*, const Model::VerifyUserAccountRequest&, VerifyUserAccountOutcome, const std::shared_ptr<const AsyncCallerContext>&)> VerifyUserAccountAsyncHandler;



                /**
                 *添加邮件接收联系人的姓名， 邮件地址，返回值为添加成功的联系人id。
                 * @param req AddUserContactRequest
                 * @return AddUserContactOutcome
                 */
                AddUserContactOutcome AddUserContact(const Model::AddUserContactRequest &request);
                void AddUserContactAsync(const Model::AddUserContactRequest& request, const AddUserContactAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AddUserContactOutcomeCallable AddUserContactCallable(const Model::AddUserContactRequest& request);

                /**
                 *自治中心-终止自治任务（单次）
                 * @param req CancelDBAutonomyActionRequest
                 * @return CancelDBAutonomyActionOutcome
                 */
                CancelDBAutonomyActionOutcome CancelDBAutonomyAction(const Model::CancelDBAutonomyActionRequest &request);
                void CancelDBAutonomyActionAsync(const Model::CancelDBAutonomyActionRequest& request, const CancelDBAutonomyActionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CancelDBAutonomyActionOutcomeCallable CancelDBAutonomyActionCallable(const Model::CancelDBAutonomyActionRequest& request);

                /**
                 *自治中心-终止自治事件
                 * @param req CancelDBAutonomyEventRequest
                 * @return CancelDBAutonomyEventOutcome
                 */
                CancelDBAutonomyEventOutcome CancelDBAutonomyEvent(const Model::CancelDBAutonomyEventRequest &request);
                void CancelDBAutonomyEventAsync(const Model::CancelDBAutonomyEventRequest& request, const CancelDBAutonomyEventAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CancelDBAutonomyEventOutcomeCallable CancelDBAutonomyEventCallable(const Model::CancelDBAutonomyEventRequest& request);

                /**
                 *终止中断会话任务。
                 * @param req CancelKillTaskRequest
                 * @return CancelKillTaskOutcome
                 */
                CancelKillTaskOutcome CancelKillTask(const Model::CancelKillTaskRequest &request);
                void CancelKillTaskAsync(const Model::CancelKillTaskRequest& request, const CancelKillTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CancelKillTaskOutcomeCallable CancelKillTaskCallable(const Model::CancelKillTaskRequest& request);

                /**
                 *自治中心-终止自治任务（单次）
                 * @param req CancelRedisBigKeyAnalysisTasksRequest
                 * @return CancelRedisBigKeyAnalysisTasksOutcome
                 */
                CancelRedisBigKeyAnalysisTasksOutcome CancelRedisBigKeyAnalysisTasks(const Model::CancelRedisBigKeyAnalysisTasksRequest &request);
                void CancelRedisBigKeyAnalysisTasksAsync(const Model::CancelRedisBigKeyAnalysisTasksRequest& request, const CancelRedisBigKeyAnalysisTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CancelRedisBigKeyAnalysisTasksOutcomeCallable CancelRedisBigKeyAnalysisTasksCallable(const Model::CancelRedisBigKeyAnalysisTasksRequest& request);

                /**
                 *不用审计日志时，关闭数据库审计
                 * @param req CloseAuditServiceRequest
                 * @return CloseAuditServiceOutcome
                 */
                CloseAuditServiceOutcome CloseAuditService(const Model::CloseAuditServiceRequest &request);
                void CloseAuditServiceAsync(const Model::CloseAuditServiceRequest& request, const CloseAuditServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CloseAuditServiceOutcomeCallable CloseAuditServiceCallable(const Model::CloseAuditServiceRequest& request);

                /**
                 *用于创建云数据库实例的审计日志文件，最多下载600w审计日志。
                 * @param req CreateAuditLogFileRequest
                 * @return CreateAuditLogFileOutcome
                 */
                CreateAuditLogFileOutcome CreateAuditLogFile(const Model::CreateAuditLogFileRequest &request);
                void CreateAuditLogFileAsync(const Model::CreateAuditLogFileRequest& request, const CreateAuditLogFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAuditLogFileOutcomeCallable CreateAuditLogFileCallable(const Model::CreateAuditLogFileRequest& request);

                /**
                 *创建健康报告，并可以选择是否发送邮件。
                 * @param req CreateDBDiagReportTaskRequest
                 * @return CreateDBDiagReportTaskOutcome
                 */
                CreateDBDiagReportTaskOutcome CreateDBDiagReportTask(const Model::CreateDBDiagReportTaskRequest &request);
                void CreateDBDiagReportTaskAsync(const Model::CreateDBDiagReportTaskRequest& request, const CreateDBDiagReportTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDBDiagReportTaskOutcomeCallable CreateDBDiagReportTaskCallable(const Model::CreateDBDiagReportTaskRequest& request);

                /**
                 *创建健康报告的浏览地址。
                 * @param req CreateDBDiagReportUrlRequest
                 * @return CreateDBDiagReportUrlOutcome
                 */
                CreateDBDiagReportUrlOutcome CreateDBDiagReportUrl(const Model::CreateDBDiagReportUrlRequest &request);
                void CreateDBDiagReportUrlAsync(const Model::CreateDBDiagReportUrlRequest& request, const CreateDBDiagReportUrlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDBDiagReportUrlOutcomeCallable CreateDBDiagReportUrlCallable(const Model::CreateDBDiagReportUrlRequest& request);

                /**
                 *批量创建健康报告的PDF下载链接，支持一次获取多个报告的下载地址。
                 * @param req CreateDBDiagReportUrlsRequest
                 * @return CreateDBDiagReportUrlsOutcome
                 */
                CreateDBDiagReportUrlsOutcome CreateDBDiagReportUrls(const Model::CreateDBDiagReportUrlsRequest &request);
                void CreateDBDiagReportUrlsAsync(const Model::CreateDBDiagReportUrlsRequest& request, const CreateDBDiagReportUrlsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDBDiagReportUrlsOutcomeCallable CreateDBDiagReportUrlsCallable(const Model::CreateDBDiagReportUrlsRequest& request);

                /**
                 *对实例的某个诊断项设置忽略或取消忽略状态。
                 * @param req CreateIgnoreDiagRecordRequest
                 * @return CreateIgnoreDiagRecordOutcome
                 */
                CreateIgnoreDiagRecordOutcome CreateIgnoreDiagRecord(const Model::CreateIgnoreDiagRecordRequest &request);
                void CreateIgnoreDiagRecordAsync(const Model::CreateIgnoreDiagRecordRequest& request, const CreateIgnoreDiagRecordAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateIgnoreDiagRecordOutcomeCallable CreateIgnoreDiagRecordCallable(const Model::CreateIgnoreDiagRecordRequest& request);

                /**
                 *创建中断会话的任务。
                 * @param req CreateKillTaskRequest
                 * @return CreateKillTaskOutcome
                 */
                CreateKillTaskOutcome CreateKillTask(const Model::CreateKillTaskRequest &request);
                void CreateKillTaskAsync(const Model::CreateKillTaskRequest& request, const CreateKillTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateKillTaskOutcomeCallable CreateKillTaskCallable(const Model::CreateKillTaskRequest& request);

                /**
                 *创建邮件配置。其中入参ProfileType表示所创建配置的类型，ProfileType 取值包括：dbScan_mail_configuration（数据库巡检邮件配置）、scheduler_mail_configuration（定期生成健康报告的邮件发送配置）。Region统一选择广州，和实例所属地域无关。
                 * @param req CreateMailProfileRequest
                 * @return CreateMailProfileOutcome
                 */
                CreateMailProfileOutcome CreateMailProfile(const Model::CreateMailProfileRequest &request);
                void CreateMailProfileAsync(const Model::CreateMailProfileRequest& request, const CreateMailProfileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateMailProfileOutcomeCallable CreateMailProfileCallable(const Model::CreateMailProfileRequest& request);

                /**
                 *创建中断会话的任务。
                 * @param req CreateMongoDBKillTaskRequest
                 * @return CreateMongoDBKillTaskOutcome
                 */
                CreateMongoDBKillTaskOutcome CreateMongoDBKillTask(const Model::CreateMongoDBKillTaskRequest &request);
                void CreateMongoDBKillTaskAsync(const Model::CreateMongoDBKillTaskRequest& request, const CreateMongoDBKillTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateMongoDBKillTaskOutcomeCallable CreateMongoDBKillTaskCallable(const Model::CreateMongoDBKillTaskRequest& request);

                /**
                 *创建中止所有代理节点连接会话的异步任务。当前仅支持 Redis。得到的返回值为异步任务 id，可以作为参数传入接口 DescribeProxySessionKillTasks 查询kill会话任务执行状态。
                 * @param req CreateProxySessionKillTaskRequest
                 * @return CreateProxySessionKillTaskOutcome
                 */
                CreateProxySessionKillTaskOutcome CreateProxySessionKillTask(const Model::CreateProxySessionKillTaskRequest &request);
                void CreateProxySessionKillTaskAsync(const Model::CreateProxySessionKillTaskRequest& request, const CreateProxySessionKillTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateProxySessionKillTaskOutcomeCallable CreateProxySessionKillTaskCallable(const Model::CreateProxySessionKillTaskRequest& request);

                /**
                 *即时创建redis实例大key分析任务，限制正在运行的即时分析任务数量默认为5。
                 * @param req CreateRedisBigKeyAnalysisTaskRequest
                 * @return CreateRedisBigKeyAnalysisTaskOutcome
                 */
                CreateRedisBigKeyAnalysisTaskOutcome CreateRedisBigKeyAnalysisTask(const Model::CreateRedisBigKeyAnalysisTaskRequest &request);
                void CreateRedisBigKeyAnalysisTaskAsync(const Model::CreateRedisBigKeyAnalysisTaskRequest& request, const CreateRedisBigKeyAnalysisTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateRedisBigKeyAnalysisTaskOutcomeCallable CreateRedisBigKeyAnalysisTaskCallable(const Model::CreateRedisBigKeyAnalysisTaskRequest& request);

                /**
                 *该接口用于创建定期生成健康报告并邮件发送的配置，将健康报告的定期生成时间作为参数传入（周一至周日），用于设置健康报告的定期生成时间，同时保存相应的定期邮件发送的配置。
                 * @param req CreateSchedulerMailProfileRequest
                 * @return CreateSchedulerMailProfileOutcome
                 */
                CreateSchedulerMailProfileOutcome CreateSchedulerMailProfile(const Model::CreateSchedulerMailProfileRequest &request);
                void CreateSchedulerMailProfileAsync(const Model::CreateSchedulerMailProfileRequest& request, const CreateSchedulerMailProfileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateSchedulerMailProfileOutcomeCallable CreateSchedulerMailProfileCallable(const Model::CreateSchedulerMailProfileRequest& request);

                /**
                 *创建安全审计日志导出任务。
                 * @param req CreateSecurityAuditLogExportTaskRequest
                 * @return CreateSecurityAuditLogExportTaskOutcome
                 */
                CreateSecurityAuditLogExportTaskOutcome CreateSecurityAuditLogExportTask(const Model::CreateSecurityAuditLogExportTaskRequest &request);
                void CreateSecurityAuditLogExportTaskAsync(const Model::CreateSecurityAuditLogExportTaskRequest& request, const CreateSecurityAuditLogExportTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateSecurityAuditLogExportTaskOutcomeCallable CreateSecurityAuditLogExportTaskCallable(const Model::CreateSecurityAuditLogExportTaskRequest& request);

                /**
                 *创建实例SQL限流任务。
                 * @param req CreateSqlFilterRequest
                 * @return CreateSqlFilterOutcome
                 */
                CreateSqlFilterOutcome CreateSqlFilter(const Model::CreateSqlFilterRequest &request);
                void CreateSqlFilterAsync(const Model::CreateSqlFilterRequest& request, const CreateSqlFilterAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateSqlFilterOutcomeCallable CreateSqlFilterCallable(const Model::CreateSqlFilterRequest& request);

                /**
                 *创建一个表空间数据刷新任务（扫描实例所有表空间信息，支持 MySQL 系列/MongoDB 等）。
                 * @param req CreateTableSpaceDataRefreshTaskV2Request
                 * @return CreateTableSpaceDataRefreshTaskV2Outcome
                 */
                CreateTableSpaceDataRefreshTaskV2Outcome CreateTableSpaceDataRefreshTaskV2(const Model::CreateTableSpaceDataRefreshTaskV2Request &request);
                void CreateTableSpaceDataRefreshTaskV2Async(const Model::CreateTableSpaceDataRefreshTaskV2Request& request, const CreateTableSpaceDataRefreshTaskV2AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateTableSpaceDataRefreshTaskV2OutcomeCallable CreateTableSpaceDataRefreshTaskV2Callable(const Model::CreateTableSpaceDataRefreshTaskV2Request& request);

                /**
                 *自治中心-终止自治任务（单次）；注意：接口需要加白名单。
                 * @param req CreateUserAutonomyProfileRequest
                 * @return CreateUserAutonomyProfileOutcome
                 */
                CreateUserAutonomyProfileOutcome CreateUserAutonomyProfile(const Model::CreateUserAutonomyProfileRequest &request);
                void CreateUserAutonomyProfileAsync(const Model::CreateUserAutonomyProfileRequest& request, const CreateUserAutonomyProfileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateUserAutonomyProfileOutcomeCallable CreateUserAutonomyProfileCallable(const Model::CreateUserAutonomyProfileRequest& request);

                /**
                 *用于删除云数据库实例的审计日志文件。
                 * @param req DeleteAuditLogFileRequest
                 * @return DeleteAuditLogFileOutcome
                 */
                DeleteAuditLogFileOutcome DeleteAuditLogFile(const Model::DeleteAuditLogFileRequest &request);
                void DeleteAuditLogFileAsync(const Model::DeleteAuditLogFileRequest& request, const DeleteAuditLogFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAuditLogFileOutcomeCallable DeleteAuditLogFileCallable(const Model::DeleteAuditLogFileRequest& request);

                /**
                 *根据任务id删除健康报告生成任务
                 * @param req DeleteDBDiagReportTasksRequest
                 * @return DeleteDBDiagReportTasksOutcome
                 */
                DeleteDBDiagReportTasksOutcome DeleteDBDiagReportTasks(const Model::DeleteDBDiagReportTasksRequest &request);
                void DeleteDBDiagReportTasksAsync(const Model::DeleteDBDiagReportTasksRequest& request, const DeleteDBDiagReportTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteDBDiagReportTasksOutcomeCallable DeleteDBDiagReportTasksCallable(const Model::DeleteDBDiagReportTasksRequest& request);

                /**
                 *删除Redis实例的大key分析任务。
                 * @param req DeleteRedisBigKeyAnalysisTasksRequest
                 * @return DeleteRedisBigKeyAnalysisTasksOutcome
                 */
                DeleteRedisBigKeyAnalysisTasksOutcome DeleteRedisBigKeyAnalysisTasks(const Model::DeleteRedisBigKeyAnalysisTasksRequest &request);
                void DeleteRedisBigKeyAnalysisTasksAsync(const Model::DeleteRedisBigKeyAnalysisTasksRequest& request, const DeleteRedisBigKeyAnalysisTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteRedisBigKeyAnalysisTasksOutcomeCallable DeleteRedisBigKeyAnalysisTasksCallable(const Model::DeleteRedisBigKeyAnalysisTasksRequest& request);

                /**
                 *删除安全审计日志导出任务。
                 * @param req DeleteSecurityAuditLogExportTasksRequest
                 * @return DeleteSecurityAuditLogExportTasksOutcome
                 */
                DeleteSecurityAuditLogExportTasksOutcome DeleteSecurityAuditLogExportTasks(const Model::DeleteSecurityAuditLogExportTasksRequest &request);
                void DeleteSecurityAuditLogExportTasksAsync(const Model::DeleteSecurityAuditLogExportTasksRequest& request, const DeleteSecurityAuditLogExportTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteSecurityAuditLogExportTasksOutcomeCallable DeleteSecurityAuditLogExportTasksCallable(const Model::DeleteSecurityAuditLogExportTasksRequest& request);

                /**
                 *删除实例SQL限流任务。
                 * @param req DeleteSqlFiltersRequest
                 * @return DeleteSqlFiltersOutcome
                 */
                DeleteSqlFiltersOutcome DeleteSqlFilters(const Model::DeleteSqlFiltersRequest &request);
                void DeleteSqlFiltersAsync(const Model::DeleteSqlFiltersRequest& request, const DeleteSqlFiltersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteSqlFiltersOutcomeCallable DeleteSqlFiltersCallable(const Model::DeleteSqlFiltersRequest& request);

                /**
                 *通知模板查询
                 * @param req DescribeAlarmTemplateRequest
                 * @return DescribeAlarmTemplateOutcome
                 */
                DescribeAlarmTemplateOutcome DescribeAlarmTemplate(const Model::DescribeAlarmTemplateRequest &request);
                void DescribeAlarmTemplateAsync(const Model::DescribeAlarmTemplateRequest& request, const DescribeAlarmTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAlarmTemplateOutcomeCallable DescribeAlarmTemplateCallable(const Model::DescribeAlarmTemplateRequest& request);

                /**
                 *获取邮件发送中联系人的相关信息。
                 * @param req DescribeAllUserContactRequest
                 * @return DescribeAllUserContactOutcome
                 */
                DescribeAllUserContactOutcome DescribeAllUserContact(const Model::DescribeAllUserContactRequest &request);
                void DescribeAllUserContactAsync(const Model::DescribeAllUserContactRequest& request, const DescribeAllUserContactAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAllUserContactOutcomeCallable DescribeAllUserContactCallable(const Model::DescribeAllUserContactRequest& request);

                /**
                 *获取邮件发送联系组的相关信息。
                 * @param req DescribeAllUserGroupRequest
                 * @return DescribeAllUserGroupOutcome
                 */
                DescribeAllUserGroupOutcome DescribeAllUserGroup(const Model::DescribeAllUserGroupRequest &request);
                void DescribeAllUserGroupAsync(const Model::DescribeAllUserGroupRequest& request, const DescribeAllUserGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAllUserGroupOutcomeCallable DescribeAllUserGroupCallable(const Model::DescribeAllUserGroupRequest& request);

                /**
                 *查询实例列表
                 * @param req DescribeAuditInstanceListRequest
                 * @return DescribeAuditInstanceListOutcome
                 */
                DescribeAuditInstanceListOutcome DescribeAuditInstanceList(const Model::DescribeAuditInstanceListRequest &request);
                void DescribeAuditInstanceListAsync(const Model::DescribeAuditInstanceListRequest& request, const DescribeAuditInstanceListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAuditInstanceListOutcomeCallable DescribeAuditInstanceListCallable(const Model::DescribeAuditInstanceListRequest& request);

                /**
                 *用于创建云数据库实例的审计日志文件
                 * @param req DescribeAuditLogFilesRequest
                 * @return DescribeAuditLogFilesOutcome
                 */
                DescribeAuditLogFilesOutcome DescribeAuditLogFiles(const Model::DescribeAuditLogFilesRequest &request);
                void DescribeAuditLogFilesAsync(const Model::DescribeAuditLogFilesRequest& request, const DescribeAuditLogFilesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAuditLogFilesOutcomeCallable DescribeAuditLogFilesCallable(const Model::DescribeAuditLogFilesRequest& request);

                /**
                 *根据指定快照 token 查询该快照时刻的完整阻塞树（多层嵌套，根节点为头 blocker，支持多叉/多层展开）。支持两种定位方式，任选其一：(1) 优先 MonitorLoop（精确，lock monitor 一次扫描快照的唯一标识），可从 DescribeBlockingTimeRange / DescribeBlockingLogs / DescribeBlockingTrend 返回获取；(2) 兑底 BlockingTime（近似，任意阻塞时间点），后端会在该时间点±1分钟范围内找到最接近的 MonitorLoop 再下钻其阻塞树。当 MonitorLoop 不为空时优先采用；为空时回退使用 BlockingTime；两者都为空则返回参数错误。一个 MonitorLoop 可包含多棵独立阻塞树（若该快照内存在多组互不相干的阻塞链路）。对标 dbaas-pfs 的 DescribeLockTree。
                 * @param req DescribeBlockingLockTreeRequest
                 * @return DescribeBlockingLockTreeOutcome
                 */
                DescribeBlockingLockTreeOutcome DescribeBlockingLockTree(const Model::DescribeBlockingLockTreeRequest &request);
                void DescribeBlockingLockTreeAsync(const Model::DescribeBlockingLockTreeRequest& request, const DescribeBlockingLockTreeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBlockingLockTreeOutcomeCallable DescribeBlockingLockTreeCallable(const Model::DescribeBlockingLockTreeRequest& request);

                /**
                 *查询指定实例在时间窗口内的阻塞日志扁平明细列表，不建阻塞树。每一条Item对应一次blocked_process_report（一条blocker→blocked边）在某一次monitorLoop内被lock monitor捕获的瞬时数据。支持按ReportTime / DurationMs / BlockedWaitTimeMs / BlockingWaitTimeMs升降序排序，并支持根因、数据库名、头SQL / 被阻塞SQL MD5、会话ID、登录名、客户端主机 / 应用、被阻塞锁模式、等待时长范围过滤与分页。适合普通表格展示与二次过滤；若需查看某个采集点的完整链路拓扑，请透传返回的MonitorLoop调用DescribeBlockingLockTree。注意：同一blocker→blocked会话对跨monitorLoop连续采集场景下会产生多条明细行，若需统计发生多少次阻塞请按(BlockingSessionId, BlockedSessionId, BlockedWaitResource)自行去重。时间字段按服务端时区UTC+8解析，建议单次查询跨度≤7天。
                 * @param req DescribeBlockingLogsRequest
                 * @return DescribeBlockingLogsOutcome
                 */
                DescribeBlockingLogsOutcome DescribeBlockingLogs(const Model::DescribeBlockingLogsRequest &request);
                void DescribeBlockingLogsAsync(const Model::DescribeBlockingLogsRequest& request, const DescribeBlockingLogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBlockingLogsOutcomeCallable DescribeBlockingLogsCallable(const Model::DescribeBlockingLogsRequest& request);

                /**
                 *查询指定实例在时间窗口内按时间粒度聚合的阻塞计数时序，用于前端绘制阻塞趋势图。返回每个粒度 bucket 的 (StartTime, EndTime, LockCount, MonitorLoopCount)，实际聚合区间为前闭后开 [StartTime, EndTime)。为稠密时序：时间窗口内每个粒度 bucket 都返回一个点，无数据的 bucket 补零（LockCount=0, MonitorLoopCount=0），前端可直接绘制连续趋势图。粒度自动按时间跨度 deltaMs = EndTime - StartTime 决定（右开上界判定）：deltaMs≤5min→SECONDS(1s)，deltaMs≤1h→MINUTES(1min)，deltaMs≤3h→FIVE_MINUTES(5min)，deltaMs≤6h→TEN_MINUTES(10min)，deltaMs≤12h→FIFTEEN_MINUTES(15min)，deltaMs≤24h→THIRTY_MINUTES(30min)，deltaMs>24h→HOUR(1h)。底层走 Druid timeseries 原生聚合，服务端完成聚合，适合高频前端刷新。
                 * @param req DescribeBlockingTrendRequest
                 * @return DescribeBlockingTrendOutcome
                 */
                DescribeBlockingTrendOutcome DescribeBlockingTrend(const Model::DescribeBlockingTrendRequest &request);
                void DescribeBlockingTrendAsync(const Model::DescribeBlockingTrendRequest& request, const DescribeBlockingTrendAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBlockingTrendOutcomeCallable DescribeBlockingTrendCallable(const Model::DescribeBlockingTrendRequest& request);

                /**
                 *按照Sql模板+schema的聚合方式，统计排序指定时间段内的top慢sql。
                 * @param req DescribeDBAuditLogTopSqlsRequest
                 * @return DescribeDBAuditLogTopSqlsOutcome
                 */
                DescribeDBAuditLogTopSqlsOutcome DescribeDBAuditLogTopSqls(const Model::DescribeDBAuditLogTopSqlsRequest &request);
                void DescribeDBAuditLogTopSqlsAsync(const Model::DescribeDBAuditLogTopSqlsRequest& request, const DescribeDBAuditLogTopSqlsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDBAuditLogTopSqlsOutcomeCallable DescribeDBAuditLogTopSqlsCallable(const Model::DescribeDBAuditLogTopSqlsRequest& request);

                /**
                 *查询指定实例在时间窗口内的审计日志明细，支持按 SQL 类型、执行耗时、错误码、关键词等多条件过滤。当前仅支持 dcdb、mariadb 产品（cdb、cynosdb 已切至中台）。注意 Filter.MultiSql 与 Filter.ExcludeMultiSql 需以 JSON 字符串形式传递二维数组内容，例如 [["a","b"]] 表示 (a OR b)，服务端会自动解析。
                 * @param req DescribeDBAuditLogsRequest
                 * @return DescribeDBAuditLogsOutcome
                 */
                DescribeDBAuditLogsOutcome DescribeDBAuditLogs(const Model::DescribeDBAuditLogsRequest &request);
                void DescribeDBAuditLogsAsync(const Model::DescribeDBAuditLogsRequest& request, const DescribeDBAuditLogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDBAuditLogsOutcomeCallable DescribeDBAuditLogsCallable(const Model::DescribeDBAuditLogsRequest& request);

                /**
                 *自治中心-查询自治事件任务详情。
                 * @param req DescribeDBAutonomyActionRequest
                 * @return DescribeDBAutonomyActionOutcome
                 */
                DescribeDBAutonomyActionOutcome DescribeDBAutonomyAction(const Model::DescribeDBAutonomyActionRequest &request);
                void DescribeDBAutonomyActionAsync(const Model::DescribeDBAutonomyActionRequest& request, const DescribeDBAutonomyActionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDBAutonomyActionOutcomeCallable DescribeDBAutonomyActionCallable(const Model::DescribeDBAutonomyActionRequest& request);

                /**
                 *自治中心-终止自治任务（单次）
                 * @param req DescribeDBAutonomyActionsRequest
                 * @return DescribeDBAutonomyActionsOutcome
                 */
                DescribeDBAutonomyActionsOutcome DescribeDBAutonomyActions(const Model::DescribeDBAutonomyActionsRequest &request);
                void DescribeDBAutonomyActionsAsync(const Model::DescribeDBAutonomyActionsRequest& request, const DescribeDBAutonomyActionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDBAutonomyActionsOutcomeCallable DescribeDBAutonomyActionsCallable(const Model::DescribeDBAutonomyActionsRequest& request);

                /**
                 *自治中心-终止自治任务（单次）
                 * @param req DescribeDBAutonomyEventsRequest
                 * @return DescribeDBAutonomyEventsOutcome
                 */
                DescribeDBAutonomyEventsOutcome DescribeDBAutonomyEvents(const Model::DescribeDBAutonomyEventsRequest &request);
                void DescribeDBAutonomyEventsAsync(const Model::DescribeDBAutonomyEventsRequest& request, const DescribeDBAutonomyEventsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDBAutonomyEventsOutcomeCallable DescribeDBAutonomyEventsCallable(const Model::DescribeDBAutonomyEventsRequest& request);

                /**
                 *获取实例异常诊断事件的详情信息。
                 * @param req DescribeDBDiagEventRequest
                 * @return DescribeDBDiagEventOutcome
                 */
                DescribeDBDiagEventOutcome DescribeDBDiagEvent(const Model::DescribeDBDiagEventRequest &request);
                void DescribeDBDiagEventAsync(const Model::DescribeDBDiagEventRequest& request, const DescribeDBDiagEventAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDBDiagEventOutcomeCallable DescribeDBDiagEventCallable(const Model::DescribeDBDiagEventRequest& request);

                /**
                 *获取指定时间段内的诊断事件列表，支持依据风险等级、实例ID等条件过滤。
                 * @param req DescribeDBDiagEventsRequest
                 * @return DescribeDBDiagEventsOutcome
                 */
                DescribeDBDiagEventsOutcome DescribeDBDiagEvents(const Model::DescribeDBDiagEventsRequest &request);
                void DescribeDBDiagEventsAsync(const Model::DescribeDBDiagEventsRequest& request, const DescribeDBDiagEventsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDBDiagEventsOutcomeCallable DescribeDBDiagEventsCallable(const Model::DescribeDBDiagEventsRequest& request);

                /**
                 *获取实例诊断事件的列表。
                 * @param req DescribeDBDiagHistoryRequest
                 * @return DescribeDBDiagHistoryOutcome
                 */
                DescribeDBDiagHistoryOutcome DescribeDBDiagHistory(const Model::DescribeDBDiagHistoryRequest &request);
                void DescribeDBDiagHistoryAsync(const Model::DescribeDBDiagHistoryRequest& request, const DescribeDBDiagHistoryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDBDiagHistoryOutcomeCallable DescribeDBDiagHistoryCallable(const Model::DescribeDBDiagHistoryRequest& request);

                /**
                 *健康报告内容。
                 * @param req DescribeDBDiagReportContentRequest
                 * @return DescribeDBDiagReportContentOutcome
                 */
                DescribeDBDiagReportContentOutcome DescribeDBDiagReportContent(const Model::DescribeDBDiagReportContentRequest &request);
                void DescribeDBDiagReportContentAsync(const Model::DescribeDBDiagReportContentRequest& request, const DescribeDBDiagReportContentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDBDiagReportContentOutcomeCallable DescribeDBDiagReportContentCallable(const Model::DescribeDBDiagReportContentRequest& request);

                /**
                 *查询健康报告生成任务列表。
                 * @param req DescribeDBDiagReportTasksRequest
                 * @return DescribeDBDiagReportTasksOutcome
                 */
                DescribeDBDiagReportTasksOutcome DescribeDBDiagReportTasks(const Model::DescribeDBDiagReportTasksRequest &request);
                void DescribeDBDiagReportTasksAsync(const Model::DescribeDBDiagReportTasksRequest& request, const DescribeDBDiagReportTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDBDiagReportTasksOutcomeCallable DescribeDBDiagReportTasksCallable(const Model::DescribeDBDiagReportTasksRequest& request);

                /**
                 *根据实例ID列表查询数据库实例基本信息，支持跨产品查询（MySQL、CynosDB、MariaDB、DCDB、MongoDB、PostgreSQL、Redis、TDStore等）。不支持分页，通过InstanceIds限制查询数量（最多100条）。
                 * @param req DescribeDBInstancesRequest
                 * @return DescribeDBInstancesOutcome
                 */
                DescribeDBInstancesOutcome DescribeDBInstances(const Model::DescribeDBInstancesRequest &request);
                void DescribeDBInstancesAsync(const Model::DescribeDBInstancesRequest& request, const DescribeDBInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDBInstancesOutcomeCallable DescribeDBInstancesCallable(const Model::DescribeDBInstancesRequest& request);

                /**
                 *根据实例ID获取指定时间段的性能趋势。
                 * @param req DescribeDBPerfTimeSeriesRequest
                 * @return DescribeDBPerfTimeSeriesOutcome
                 */
                DescribeDBPerfTimeSeriesOutcome DescribeDBPerfTimeSeries(const Model::DescribeDBPerfTimeSeriesRequest &request);
                void DescribeDBPerfTimeSeriesAsync(const Model::DescribeDBPerfTimeSeriesRequest& request, const DescribeDBPerfTimeSeriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDBPerfTimeSeriesOutcomeCallable DescribeDBPerfTimeSeriesCallable(const Model::DescribeDBPerfTimeSeriesRequest& request);

                /**
                 *获取指定时间段内的实例空间使用概览，包括磁盘增长量(MB)、磁盘剩余(MB)、磁盘总量(MB)及预计可用天数。
                 * @param req DescribeDBSpaceStatusRequest
                 * @return DescribeDBSpaceStatusOutcome
                 */
                DescribeDBSpaceStatusOutcome DescribeDBSpaceStatus(const Model::DescribeDBSpaceStatusRequest &request);
                void DescribeDBSpaceStatusAsync(const Model::DescribeDBSpaceStatusRequest& request, const DescribeDBSpaceStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDBSpaceStatusOutcomeCallable DescribeDBSpaceStatusCallable(const Model::DescribeDBSpaceStatusRequest& request);

                /**
                 *查询数据库自治功能的开关状态。当前支持 MongoDB 的索引推荐（AutoIndexAdvice）功能状态查询。
                 * @param req DescribeDatabaseAutonomyStatusRequest
                 * @return DescribeDatabaseAutonomyStatusOutcome
                 */
                DescribeDatabaseAutonomyStatusOutcome DescribeDatabaseAutonomyStatus(const Model::DescribeDatabaseAutonomyStatusRequest &request);
                void DescribeDatabaseAutonomyStatusAsync(const Model::DescribeDatabaseAutonomyStatusRequest& request, const DescribeDatabaseAutonomyStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDatabaseAutonomyStatusOutcomeCallable DescribeDatabaseAutonomyStatusCallable(const Model::DescribeDatabaseAutonomyStatusRequest& request);

                /**
                 *查询指定 SELECT SQL 在实例上的执行计划，常用于慢 SQL 分析、SQL 优化等场景。仅支持 SELECT 类语句
                 * @param req DescribeDatabaseObjectV2Request
                 * @return DescribeDatabaseObjectV2Outcome
                 */
                DescribeDatabaseObjectV2Outcome DescribeDatabaseObjectV2(const Model::DescribeDatabaseObjectV2Request &request);
                void DescribeDatabaseObjectV2Async(const Model::DescribeDatabaseObjectV2Request& request, const DescribeDatabaseObjectV2AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDatabaseObjectV2OutcomeCallable DescribeDatabaseObjectV2Callable(const Model::DescribeDatabaseObjectV2Request& request);

                /**
                 *查询实例的死锁事件列表
                 * @param req DescribeDeadLockLogsRequest
                 * @return DescribeDeadLockLogsOutcome
                 */
                DescribeDeadLockLogsOutcome DescribeDeadLockLogs(const Model::DescribeDeadLockLogsRequest &request);
                void DescribeDeadLockLogsAsync(const Model::DescribeDeadLockLogsRequest& request, const DescribeDeadLockLogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDeadLockLogsOutcomeCallable DescribeDeadLockLogsCallable(const Model::DescribeDeadLockLogsRequest& request);

                /**
                 *获取实例信息列表。Region统一选择广州。
                 * @param req DescribeDiagDBInstancesRequest
                 * @return DescribeDiagDBInstancesOutcome
                 */
                DescribeDiagDBInstancesOutcome DescribeDiagDBInstances(const Model::DescribeDiagDBInstancesRequest &request);
                void DescribeDiagDBInstancesAsync(const Model::DescribeDiagDBInstancesRequest& request, const DescribeDiagDBInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDiagDBInstancesOutcomeCallable DescribeDiagDBInstancesCallable(const Model::DescribeDiagDBInstancesRequest& request);

                /**
                 *根据实例ID获取指定时间段（30分钟）的健康得分，以及异常扣分项。
                 * @param req DescribeHealthScoreRequest
                 * @return DescribeHealthScoreOutcome
                 */
                DescribeHealthScoreOutcome DescribeHealthScore(const Model::DescribeHealthScoreRequest &request);
                void DescribeHealthScoreAsync(const Model::DescribeHealthScoreRequest& request, const DescribeHealthScoreAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeHealthScoreOutcomeCallable DescribeHealthScoreCallable(const Model::DescribeHealthScoreRequest& request);

                /**
                 *获取指定时间段内的健康得分趋势
                 * @param req DescribeHealthScoreTimeSeriesRequest
                 * @return DescribeHealthScoreTimeSeriesOutcome
                 */
                DescribeHealthScoreTimeSeriesOutcome DescribeHealthScoreTimeSeries(const Model::DescribeHealthScoreTimeSeriesRequest &request);
                void DescribeHealthScoreTimeSeriesAsync(const Model::DescribeHealthScoreTimeSeriesRequest& request, const DescribeHealthScoreTimeSeriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeHealthScoreTimeSeriesOutcomeCallable DescribeHealthScoreTimeSeriesCallable(const Model::DescribeHealthScoreTimeSeriesRequest& request);

                /**
                 *查询某张表的慢查模板概览，这个接口是对用户点击对应的推荐索引后，展示慢日志用的
                 * @param req DescribeIndexRecommendAggregationSlowLogsRequest
                 * @return DescribeIndexRecommendAggregationSlowLogsOutcome
                 */
                DescribeIndexRecommendAggregationSlowLogsOutcome DescribeIndexRecommendAggregationSlowLogs(const Model::DescribeIndexRecommendAggregationSlowLogsRequest &request);
                void DescribeIndexRecommendAggregationSlowLogsAsync(const Model::DescribeIndexRecommendAggregationSlowLogsRequest& request, const DescribeIndexRecommendAggregationSlowLogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeIndexRecommendAggregationSlowLogsOutcomeCallable DescribeIndexRecommendAggregationSlowLogsCallable(const Model::DescribeIndexRecommendAggregationSlowLogsRequest& request);

                /**
                 *查询实例的索引推荐信息，包括索引统计相关信息，推荐索引列表，无效索引列表等。
                 * @param req DescribeIndexRecommendInfoRequest
                 * @return DescribeIndexRecommendInfoOutcome
                 */
                DescribeIndexRecommendInfoOutcome DescribeIndexRecommendInfo(const Model::DescribeIndexRecommendInfoRequest &request);
                void DescribeIndexRecommendInfoAsync(const Model::DescribeIndexRecommendInfoRequest& request, const DescribeIndexRecommendInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeIndexRecommendInfoOutcomeCallable DescribeIndexRecommendInfoCallable(const Model::DescribeIndexRecommendInfoRequest& request);

                /**
                 *查询接口加密 RSA 公钥，前端用于加密敏感数据。
                 * @param req DescribeInterfaceEncryptKeyV2Request
                 * @return DescribeInterfaceEncryptKeyV2Outcome
                 */
                DescribeInterfaceEncryptKeyV2Outcome DescribeInterfaceEncryptKeyV2(const Model::DescribeInterfaceEncryptKeyV2Request &request);
                void DescribeInterfaceEncryptKeyV2Async(const Model::DescribeInterfaceEncryptKeyV2Request& request, const DescribeInterfaceEncryptKeyV2AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInterfaceEncryptKeyV2OutcomeCallable DescribeInterfaceEncryptKeyV2Callable(const Model::DescribeInterfaceEncryptKeyV2Request& request);

                /**
                 *获取发送邮件的配置， 包括数据库巡检的邮件配置以及定期生成健康报告的邮件发送配置。
                 * @param req DescribeMailProfileRequest
                 * @return DescribeMailProfileOutcome
                 */
                DescribeMailProfileOutcome DescribeMailProfile(const Model::DescribeMailProfileRequest &request);
                void DescribeMailProfileAsync(const Model::DescribeMailProfileRequest& request, const DescribeMailProfileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMailProfileOutcomeCallable DescribeMailProfileCallable(const Model::DescribeMailProfileRequest& request);

                /**
                 *获取指定时间段内Redis Proxy 指标
                 * @param req DescribeMetricTopProxiesRequest
                 * @return DescribeMetricTopProxiesOutcome
                 */
                DescribeMetricTopProxiesOutcome DescribeMetricTopProxies(const Model::DescribeMetricTopProxiesRequest &request);
                void DescribeMetricTopProxiesAsync(const Model::DescribeMetricTopProxiesRequest& request, const DescribeMetricTopProxiesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMetricTopProxiesOutcomeCallable DescribeMetricTopProxiesCallable(const Model::DescribeMetricTopProxiesRequest& request);

                /**
                 *查询MongoDB实时会话列表
                 * @param req DescribeMongoDBProcessListRequest
                 * @return DescribeMongoDBProcessListOutcome
                 */
                DescribeMongoDBProcessListOutcome DescribeMongoDBProcessList(const Model::DescribeMongoDBProcessListRequest &request);
                void DescribeMongoDBProcessListAsync(const Model::DescribeMongoDBProcessListRequest& request, const DescribeMongoDBProcessListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMongoDBProcessListOutcomeCallable DescribeMongoDBProcessListCallable(const Model::DescribeMongoDBProcessListRequest& request);

                /**
                 *查询关系型数据库的实时线程列表。
                 * @param req DescribeMySqlProcessListRequest
                 * @return DescribeMySqlProcessListOutcome
                 */
                DescribeMySqlProcessListOutcome DescribeMySqlProcessList(const Model::DescribeMySqlProcessListRequest &request);
                void DescribeMySqlProcessListAsync(const Model::DescribeMySqlProcessListRequest& request, const DescribeMySqlProcessListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMySqlProcessListOutcomeCallable DescribeMySqlProcessListCallable(const Model::DescribeMySqlProcessListRequest& request);

                /**
                 *查询实例无主键表。
                 * @param req DescribeNoPrimaryKeyTablesRequest
                 * @return DescribeNoPrimaryKeyTablesOutcome
                 */
                DescribeNoPrimaryKeyTablesOutcome DescribeNoPrimaryKeyTables(const Model::DescribeNoPrimaryKeyTablesRequest &request);
                void DescribeNoPrimaryKeyTablesAsync(const Model::DescribeNoPrimaryKeyTablesRequest& request, const DescribeNoPrimaryKeyTablesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNoPrimaryKeyTablesOutcomeCallable DescribeNoPrimaryKeyTablesCallable(const Model::DescribeNoPrimaryKeyTablesRequest& request);

                /**
                 *实时会话查询（融合接口，多产品统一入口）。支持产品：mysql（云数据库 MySQL）、cynosdb（云原生数据库 CynosDB）、tdstore（TDSQL TDStore）、postgres（云数据库 PostgreSQL）、mongodb（云数据库 MongoDB）、redis（云数据库 Redis）、sqlserver（云数据库 SQL Server）。各产品特有参数通过产品隔离的嵌套结构（Mysql/Mongodb/Postgres/Redis/Sqlserver）传递；返回值根据产品类型只填充对应结果字段（MysqlResult/MongodbResult/PostgresResult/RedisResult/SqlserverResult）。
                 * @param req DescribeProcessListV2Request
                 * @return DescribeProcessListV2Outcome
                 */
                DescribeProcessListV2Outcome DescribeProcessListV2(const Model::DescribeProcessListV2Request &request);
                void DescribeProcessListV2Async(const Model::DescribeProcessListV2Request& request, const DescribeProcessListV2AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeProcessListV2OutcomeCallable DescribeProcessListV2Callable(const Model::DescribeProcessListV2Request& request);

                /**
                 *获取当前实例下的单个proxy的会话统计详情信息， 返回数据为单个 proxy 的会话统计信息。【注意】该接口仅限部分环境调用。
                 * @param req DescribeProxyProcessStatisticsRequest
                 * @return DescribeProxyProcessStatisticsOutcome
                 */
                DescribeProxyProcessStatisticsOutcome DescribeProxyProcessStatistics(const Model::DescribeProxyProcessStatisticsRequest &request);
                void DescribeProxyProcessStatisticsAsync(const Model::DescribeProxyProcessStatisticsRequest& request, const DescribeProxyProcessStatisticsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeProxyProcessStatisticsOutcomeCallable DescribeProxyProcessStatisticsCallable(const Model::DescribeProxyProcessStatisticsRequest& request);

                /**
                 *用于查询 redis 执行 kill 会话任务后代理节点的执行结果，入参异步任务 ID 从接口 CreateProxySessionKillTask 调用成功后取得。当前 product 只支持：redis。
                 * @param req DescribeProxySessionKillTasksRequest
                 * @return DescribeProxySessionKillTasksOutcome
                 */
                DescribeProxySessionKillTasksOutcome DescribeProxySessionKillTasks(const Model::DescribeProxySessionKillTasksRequest &request);
                void DescribeProxySessionKillTasksAsync(const Model::DescribeProxySessionKillTasksRequest& request, const DescribeProxySessionKillTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeProxySessionKillTasksOutcomeCallable DescribeProxySessionKillTasksCallable(const Model::DescribeProxySessionKillTasksRequest& request);

                /**
                 *查询redis大key分析任务列表。
                 * @param req DescribeRedisBigKeyAnalysisTasksRequest
                 * @return DescribeRedisBigKeyAnalysisTasksOutcome
                 */
                DescribeRedisBigKeyAnalysisTasksOutcome DescribeRedisBigKeyAnalysisTasks(const Model::DescribeRedisBigKeyAnalysisTasksRequest &request);
                void DescribeRedisBigKeyAnalysisTasksAsync(const Model::DescribeRedisBigKeyAnalysisTasksRequest& request, const DescribeRedisBigKeyAnalysisTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRedisBigKeyAnalysisTasksOutcomeCallable DescribeRedisBigKeyAnalysisTasksCallable(const Model::DescribeRedisBigKeyAnalysisTasksRequest& request);

                /**
                 *延迟分析-命令字分析-查询命令延迟趋势
                 * @param req DescribeRedisCmdPerfTimeSeriesRequest
                 * @return DescribeRedisCmdPerfTimeSeriesOutcome
                 */
                DescribeRedisCmdPerfTimeSeriesOutcome DescribeRedisCmdPerfTimeSeries(const Model::DescribeRedisCmdPerfTimeSeriesRequest &request);
                void DescribeRedisCmdPerfTimeSeriesAsync(const Model::DescribeRedisCmdPerfTimeSeriesRequest& request, const DescribeRedisCmdPerfTimeSeriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRedisCmdPerfTimeSeriesOutcomeCallable DescribeRedisCmdPerfTimeSeriesCallable(const Model::DescribeRedisCmdPerfTimeSeriesRequest& request);

                /**
                 *延迟分析-查询命令延迟分布
                 * @param req DescribeRedisCommandCostStatisticsRequest
                 * @return DescribeRedisCommandCostStatisticsOutcome
                 */
                DescribeRedisCommandCostStatisticsOutcome DescribeRedisCommandCostStatistics(const Model::DescribeRedisCommandCostStatisticsRequest &request);
                void DescribeRedisCommandCostStatisticsAsync(const Model::DescribeRedisCommandCostStatisticsRequest& request, const DescribeRedisCommandCostStatisticsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRedisCommandCostStatisticsOutcomeCallable DescribeRedisCommandCostStatisticsCallable(const Model::DescribeRedisCommandCostStatisticsRequest& request);

                /**
                 *延迟分析-查询实例访问命令统计
                 * @param req DescribeRedisCommandOverviewRequest
                 * @return DescribeRedisCommandOverviewOutcome
                 */
                DescribeRedisCommandOverviewOutcome DescribeRedisCommandOverview(const Model::DescribeRedisCommandOverviewRequest &request);
                void DescribeRedisCommandOverviewAsync(const Model::DescribeRedisCommandOverviewRequest& request, const DescribeRedisCommandOverviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRedisCommandOverviewOutcomeCallable DescribeRedisCommandOverviewCallable(const Model::DescribeRedisCommandOverviewRequest& request);

                /**
                 *获取 Redis 实例所有 proxy 节点的实时会话详情列表。
                 * @param req DescribeRedisProcessListRequest
                 * @return DescribeRedisProcessListOutcome
                 */
                DescribeRedisProcessListOutcome DescribeRedisProcessList(const Model::DescribeRedisProcessListRequest &request);
                void DescribeRedisProcessListAsync(const Model::DescribeRedisProcessListRequest& request, const DescribeRedisProcessListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRedisProcessListOutcomeCallable DescribeRedisProcessListCallable(const Model::DescribeRedisProcessListRequest& request);

                /**
                 *统计排序指定时间段内的top慢sql。
                 * @param req DescribeRedisSlowLogTopSqlsRequest
                 * @return DescribeRedisSlowLogTopSqlsOutcome
                 */
                DescribeRedisSlowLogTopSqlsOutcome DescribeRedisSlowLogTopSqls(const Model::DescribeRedisSlowLogTopSqlsRequest &request);
                void DescribeRedisSlowLogTopSqlsAsync(const Model::DescribeRedisSlowLogTopSqlsRequest& request, const DescribeRedisSlowLogTopSqlsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRedisSlowLogTopSqlsOutcomeCallable DescribeRedisSlowLogTopSqlsCallable(const Model::DescribeRedisSlowLogTopSqlsRequest& request);

                /**
                 *查询redis实例大key列表。
                 * @param req DescribeRedisTopBigKeysRequest
                 * @return DescribeRedisTopBigKeysOutcome
                 */
                DescribeRedisTopBigKeysOutcome DescribeRedisTopBigKeys(const Model::DescribeRedisTopBigKeysRequest &request);
                void DescribeRedisTopBigKeysAsync(const Model::DescribeRedisTopBigKeysRequest& request, const DescribeRedisTopBigKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRedisTopBigKeysOutcomeCallable DescribeRedisTopBigKeysCallable(const Model::DescribeRedisTopBigKeysRequest& request);

                /**
                 *获取指定时间段内Redis 访问命令 cost top N
                 * @param req DescribeRedisTopCostCommandsRequest
                 * @return DescribeRedisTopCostCommandsOutcome
                 */
                DescribeRedisTopCostCommandsOutcome DescribeRedisTopCostCommands(const Model::DescribeRedisTopCostCommandsRequest &request);
                void DescribeRedisTopCostCommandsAsync(const Model::DescribeRedisTopCostCommandsRequest& request, const DescribeRedisTopCostCommandsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRedisTopCostCommandsOutcomeCallable DescribeRedisTopCostCommandsCallable(const Model::DescribeRedisTopCostCommandsRequest& request);

                /**
                 *热Key分析
                 * @param req DescribeRedisTopHotKeysRequest
                 * @return DescribeRedisTopHotKeysOutcome
                 */
                DescribeRedisTopHotKeysOutcome DescribeRedisTopHotKeys(const Model::DescribeRedisTopHotKeysRequest &request);
                void DescribeRedisTopHotKeysAsync(const Model::DescribeRedisTopHotKeysRequest& request, const DescribeRedisTopHotKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRedisTopHotKeysOutcomeCallable DescribeRedisTopHotKeysCallable(const Model::DescribeRedisTopHotKeysRequest& request);

                /**
                 *查询redis实例top key前缀列表。
                 * @param req DescribeRedisTopKeyPrefixListRequest
                 * @return DescribeRedisTopKeyPrefixListOutcome
                 */
                DescribeRedisTopKeyPrefixListOutcome DescribeRedisTopKeyPrefixList(const Model::DescribeRedisTopKeyPrefixListRequest &request);
                void DescribeRedisTopKeyPrefixListAsync(const Model::DescribeRedisTopKeyPrefixListRequest& request, const DescribeRedisTopKeyPrefixListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRedisTopKeyPrefixListOutcomeCallable DescribeRedisTopKeyPrefixListCallable(const Model::DescribeRedisTopKeyPrefixListRequest& request);

                /**
                 *查询Redis全量Key的内存分布情况。
                 * @param req DescribeRedisUnExpiredKeyStatisticsRequest
                 * @return DescribeRedisUnExpiredKeyStatisticsOutcome
                 */
                DescribeRedisUnExpiredKeyStatisticsOutcome DescribeRedisUnExpiredKeyStatistics(const Model::DescribeRedisUnExpiredKeyStatisticsRequest &request);
                void DescribeRedisUnExpiredKeyStatisticsAsync(const Model::DescribeRedisUnExpiredKeyStatisticsRequest& request, const DescribeRedisUnExpiredKeyStatisticsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRedisUnExpiredKeyStatisticsOutcomeCallable DescribeRedisUnExpiredKeyStatisticsCallable(const Model::DescribeRedisUnExpiredKeyStatisticsRequest& request);

                /**
                 *查询安全审计日志导出文件下载链接。目前日志文件下载仅提供腾讯云内网地址，请通过广州地域的腾讯云服务器进行下载。
                 * @param req DescribeSecurityAuditLogDownloadUrlsRequest
                 * @return DescribeSecurityAuditLogDownloadUrlsOutcome
                 */
                DescribeSecurityAuditLogDownloadUrlsOutcome DescribeSecurityAuditLogDownloadUrls(const Model::DescribeSecurityAuditLogDownloadUrlsRequest &request);
                void DescribeSecurityAuditLogDownloadUrlsAsync(const Model::DescribeSecurityAuditLogDownloadUrlsRequest& request, const DescribeSecurityAuditLogDownloadUrlsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSecurityAuditLogDownloadUrlsOutcomeCallable DescribeSecurityAuditLogDownloadUrlsCallable(const Model::DescribeSecurityAuditLogDownloadUrlsRequest& request);

                /**
                 *查询安全审计日志导出任务列表。
                 * @param req DescribeSecurityAuditLogExportTasksRequest
                 * @return DescribeSecurityAuditLogExportTasksOutcome
                 */
                DescribeSecurityAuditLogExportTasksOutcome DescribeSecurityAuditLogExportTasks(const Model::DescribeSecurityAuditLogExportTasksRequest &request);
                void DescribeSecurityAuditLogExportTasksAsync(const Model::DescribeSecurityAuditLogExportTasksRequest& request, const DescribeSecurityAuditLogExportTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSecurityAuditLogExportTasksOutcomeCallable DescribeSecurityAuditLogExportTasksCallable(const Model::DescribeSecurityAuditLogExportTasksRequest& request);

                /**
                 *统计排序指定时间段内的top慢sql。
                 * @param req DescribeSlowLogQueryTimeStatsRequest
                 * @return DescribeSlowLogQueryTimeStatsOutcome
                 */
                DescribeSlowLogQueryTimeStatsOutcome DescribeSlowLogQueryTimeStats(const Model::DescribeSlowLogQueryTimeStatsRequest &request);
                void DescribeSlowLogQueryTimeStatsAsync(const Model::DescribeSlowLogQueryTimeStatsRequest& request, const DescribeSlowLogQueryTimeStatsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSlowLogQueryTimeStatsOutcomeCallable DescribeSlowLogQueryTimeStatsCallable(const Model::DescribeSlowLogQueryTimeStatsRequest& request);

                /**
                 *获取慢日志统计柱状图。
                 * @param req DescribeSlowLogTimeSeriesStatsRequest
                 * @return DescribeSlowLogTimeSeriesStatsOutcome
                 */
                DescribeSlowLogTimeSeriesStatsOutcome DescribeSlowLogTimeSeriesStats(const Model::DescribeSlowLogTimeSeriesStatsRequest &request);
                void DescribeSlowLogTimeSeriesStatsAsync(const Model::DescribeSlowLogTimeSeriesStatsRequest& request, const DescribeSlowLogTimeSeriesStatsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSlowLogTimeSeriesStatsOutcomeCallable DescribeSlowLogTimeSeriesStatsCallable(const Model::DescribeSlowLogTimeSeriesStatsRequest& request);

                /**
                 *按照Sql模板+schema的聚合方式，统计排序指定时间段内的top慢sql。
                 * @param req DescribeSlowLogTopSqlsRequest
                 * @return DescribeSlowLogTopSqlsOutcome
                 */
                DescribeSlowLogTopSqlsOutcome DescribeSlowLogTopSqls(const Model::DescribeSlowLogTopSqlsRequest &request);
                void DescribeSlowLogTopSqlsAsync(const Model::DescribeSlowLogTopSqlsRequest& request, const DescribeSlowLogTopSqlsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSlowLogTopSqlsOutcomeCallable DescribeSlowLogTopSqlsCallable(const Model::DescribeSlowLogTopSqlsRequest& request);

                /**
                 *获取慢日志来源地址统计分布图。
                 * @param req DescribeSlowLogUserHostStatsRequest
                 * @return DescribeSlowLogUserHostStatsOutcome
                 */
                DescribeSlowLogUserHostStatsOutcome DescribeSlowLogUserHostStats(const Model::DescribeSlowLogUserHostStatsRequest &request);
                void DescribeSlowLogUserHostStatsAsync(const Model::DescribeSlowLogUserHostStatsRequest& request, const DescribeSlowLogUserHostStatsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSlowLogUserHostStatsOutcomeCallable DescribeSlowLogUserHostStatsCallable(const Model::DescribeSlowLogUserHostStatsRequest& request);

                /**
                 *获取指定时间内某个sql模板的慢日志明细
                 * @param req DescribeSlowLogsRequest
                 * @return DescribeSlowLogsOutcome
                 */
                DescribeSlowLogsOutcome DescribeSlowLogs(const Model::DescribeSlowLogsRequest &request);
                void DescribeSlowLogsAsync(const Model::DescribeSlowLogsRequest& request, const DescribeSlowLogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSlowLogsOutcomeCallable DescribeSlowLogsCallable(const Model::DescribeSlowLogsRequest& request);

                /**
                 *查询指定 SELECT SQL 在实例上的执行计划，常用于慢 SQL 分析、SQL 优化等场景。仅支持 SELECT 类语句
                 * @param req DescribeSqlExplainV2Request
                 * @return DescribeSqlExplainV2Outcome
                 */
                DescribeSqlExplainV2Outcome DescribeSqlExplainV2(const Model::DescribeSqlExplainV2Request &request);
                void DescribeSqlExplainV2Async(const Model::DescribeSqlExplainV2Request& request, const DescribeSqlExplainV2AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSqlExplainV2OutcomeCallable DescribeSqlExplainV2Callable(const Model::DescribeSqlExplainV2Request& request);

                /**
                 *查询实例SQL限流任务列表。
                 * @param req DescribeSqlFiltersRequest
                 * @return DescribeSqlFiltersOutcome
                 */
                DescribeSqlFiltersOutcome DescribeSqlFilters(const Model::DescribeSqlFiltersRequest &request);
                void DescribeSqlFiltersAsync(const Model::DescribeSqlFiltersRequest& request, const DescribeSqlFiltersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSqlFiltersOutcomeCallable DescribeSqlFiltersCallable(const Model::DescribeSqlFiltersRequest& request);

                /**
                 *查询SQL模板。
                 * @param req DescribeSqlTemplateRequest
                 * @return DescribeSqlTemplateOutcome
                 */
                DescribeSqlTemplateOutcome DescribeSqlTemplate(const Model::DescribeSqlTemplateRequest &request);
                void DescribeSqlTemplateAsync(const Model::DescribeSqlTemplateRequest& request, const DescribeSqlTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSqlTemplateOutcomeCallable DescribeSqlTemplateCallable(const Model::DescribeSqlTemplateRequest& request);

                /**
                 *查询表空间数据刷新任务列表及状态。
                 * @param req DescribeTableSpaceDataRefreshTasksV2Request
                 * @return DescribeTableSpaceDataRefreshTasksV2Outcome
                 */
                DescribeTableSpaceDataRefreshTasksV2Outcome DescribeTableSpaceDataRefreshTasksV2(const Model::DescribeTableSpaceDataRefreshTasksV2Request &request);
                void DescribeTableSpaceDataRefreshTasksV2Async(const Model::DescribeTableSpaceDataRefreshTasksV2Request& request, const DescribeTableSpaceDataRefreshTasksV2AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTableSpaceDataRefreshTasksV2OutcomeCallable DescribeTableSpaceDataRefreshTasksV2Callable(const Model::DescribeTableSpaceDataRefreshTasksV2Request& request);

                /**
                 *表空间数据查询（融合接口，多产品统一入口）。按入参 TableSchema + TableName（PG 系额外需 TableCatalog）定位单张表/集合，返回该表的空间使用明细。支持产品：mysql（云数据库 MySQL）、cynosdb（TDSQL-C MySQL 版）、mongodb（云数据库 MongoDB）、postgres（云数据库 PostgreSQL）、sqlserver（SQL Server）、dcdb（TDSQL MySQL 版）、tdsql（TDSQL）、mariadb（云数据库 MariaDB）。返回值按产品隔离：MySQL 系列返回 MysqlTableSpaceData；PostgreSQL 返回 PostgresTableSpaceData；MongoDB 返回 MongodbTableSpaceData（含集合明细列表 SpaceSchemas 和外层 Timestamp）；SQL Server 返回 SqlServerTableSpaceData。注意：只读实例（CDB RO / RO 组 / CynosDB RO / TDSQL-C 集群 RO）不支持空间分析，调用将直接报错。
                 * @param req DescribeTableSpaceDataV2Request
                 * @return DescribeTableSpaceDataV2Outcome
                 */
                DescribeTableSpaceDataV2Outcome DescribeTableSpaceDataV2(const Model::DescribeTableSpaceDataV2Request &request);
                void DescribeTableSpaceDataV2Async(const Model::DescribeTableSpaceDataV2Request& request, const DescribeTableSpaceDataV2AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTableSpaceDataV2OutcomeCallable DescribeTableSpaceDataV2Callable(const Model::DescribeTableSpaceDataV2Request& request);

                /**
                 *获取实例占用空间最大的前几个库在指定时间段内的每日由DBbrain定时采集的空间数据，默认返回按大小排序。
                 * @param req DescribeTopSpaceSchemaTimeSeriesRequest
                 * @return DescribeTopSpaceSchemaTimeSeriesOutcome
                 */
                DescribeTopSpaceSchemaTimeSeriesOutcome DescribeTopSpaceSchemaTimeSeries(const Model::DescribeTopSpaceSchemaTimeSeriesRequest &request);
                void DescribeTopSpaceSchemaTimeSeriesAsync(const Model::DescribeTopSpaceSchemaTimeSeriesRequest& request, const DescribeTopSpaceSchemaTimeSeriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTopSpaceSchemaTimeSeriesOutcomeCallable DescribeTopSpaceSchemaTimeSeriesCallable(const Model::DescribeTopSpaceSchemaTimeSeriesRequest& request);

                /**
                 *获取实例Top库的实时空间统计信息，默认返回按大小排序。
                 * @param req DescribeTopSpaceSchemasRequest
                 * @return DescribeTopSpaceSchemasOutcome
                 */
                DescribeTopSpaceSchemasOutcome DescribeTopSpaceSchemas(const Model::DescribeTopSpaceSchemasRequest &request);
                void DescribeTopSpaceSchemasAsync(const Model::DescribeTopSpaceSchemasRequest& request, const DescribeTopSpaceSchemasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTopSpaceSchemasOutcomeCallable DescribeTopSpaceSchemasCallable(const Model::DescribeTopSpaceSchemasRequest& request);

                /**
                 *库级空间 Top 对象查询（融合接口，多产品统一入口），按 SortBy 指定的排序字段返回实例内空间占用 Top N 的数据库。支持产品：mysql（云数据库 MySQL）、cynosdb（TDSQL-C MySQL 版）、mongodb（云数据库 MongoDB）、postgres（云数据库 PostgreSQL）、dcdb（TDSQL MySQL 版）、tdsql（TDSQL）、mariadb（云数据库 MariaDB）、sqlserver（云数据库 SQL Server）。返回值根据产品类型返回对应字段：MySQL 系列返回 MysqlObjects（库级返回项中不包含 TableName/Engine 字段），PostgreSQL 返回 PostgresObjects（PG 的 relation/bloat 字段与 MySQL 语义不同），MongoDB 返回 MongodbObjects，SQL Server 返回 SqlServerObjects（库级额外返回 LogLength 日志空间）。
                 * @param req DescribeTopSpaceSchemasV2Request
                 * @return DescribeTopSpaceSchemasV2Outcome
                 */
                DescribeTopSpaceSchemasV2Outcome DescribeTopSpaceSchemasV2(const Model::DescribeTopSpaceSchemasV2Request &request);
                void DescribeTopSpaceSchemasV2Async(const Model::DescribeTopSpaceSchemasV2Request& request, const DescribeTopSpaceSchemasV2AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTopSpaceSchemasV2OutcomeCallable DescribeTopSpaceSchemasV2Callable(const Model::DescribeTopSpaceSchemasV2Request& request);

                /**
                 *获取实例占用空间最大的前几张表在指定时间段内的每日由DBbrain定时采集的空间数据，默认返回按大小排序。
                 * @param req DescribeTopSpaceTableTimeSeriesRequest
                 * @return DescribeTopSpaceTableTimeSeriesOutcome
                 */
                DescribeTopSpaceTableTimeSeriesOutcome DescribeTopSpaceTableTimeSeries(const Model::DescribeTopSpaceTableTimeSeriesRequest &request);
                void DescribeTopSpaceTableTimeSeriesAsync(const Model::DescribeTopSpaceTableTimeSeriesRequest& request, const DescribeTopSpaceTableTimeSeriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTopSpaceTableTimeSeriesOutcomeCallable DescribeTopSpaceTableTimeSeriesCallable(const Model::DescribeTopSpaceTableTimeSeriesRequest& request);

                /**
                 *获取实例Top表的实时空间统计信息，默认返回按大小排序。
                 * @param req DescribeTopSpaceTablesRequest
                 * @return DescribeTopSpaceTablesOutcome
                 */
                DescribeTopSpaceTablesOutcome DescribeTopSpaceTables(const Model::DescribeTopSpaceTablesRequest &request);
                void DescribeTopSpaceTablesAsync(const Model::DescribeTopSpaceTablesRequest& request, const DescribeTopSpaceTablesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTopSpaceTablesOutcomeCallable DescribeTopSpaceTablesCallable(const Model::DescribeTopSpaceTablesRequest& request);

                /**
                 *表级空间 Top 对象查询（融合接口，多产品统一入口），按 SortBy 指定的排序字段返回实例内空间占用 Top N 的表/集合。支持产品：mysql（云数据库 MySQL）、cynosdb（TDSQL-C MySQL 版）、mongodb（云数据库 MongoDB）、postgres（云数据库 PostgreSQL）、dcdb（TDSQL MySQL 版）、tdsql（TDSQL）、mariadb（云数据库 MariaDB）、sqlserver（云数据库 SQL Server）。返回值根据产品类型返回对应字段：MySQL 系列返回 MysqlObjects，PostgreSQL 返回 PostgresObjects（PG 的 relation/bloat 字段与 MySQL 语义不同），MongoDB 返回 MongodbObjects，SQL Server 返回 SqlServerObjects（TableName 为库内限定名 schema.table）。
                 * @param req DescribeTopSpaceTablesV2Request
                 * @return DescribeTopSpaceTablesV2Outcome
                 */
                DescribeTopSpaceTablesV2Outcome DescribeTopSpaceTablesV2(const Model::DescribeTopSpaceTablesV2Request &request);
                void DescribeTopSpaceTablesV2Async(const Model::DescribeTopSpaceTablesV2Request& request, const DescribeTopSpaceTablesV2AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTopSpaceTablesV2OutcomeCallable DescribeTopSpaceTablesV2Callable(const Model::DescribeTopSpaceTablesV2Request& request);

                /**
                 *自治中心-终止自治任务（单次）；注意： 接口调用需要加白名单。
                 * @param req DescribeUserAutonomyProfileRequest
                 * @return DescribeUserAutonomyProfileOutcome
                 */
                DescribeUserAutonomyProfileOutcome DescribeUserAutonomyProfile(const Model::DescribeUserAutonomyProfileRequest &request);
                void DescribeUserAutonomyProfileAsync(const Model::DescribeUserAutonomyProfileRequest& request, const DescribeUserAutonomyProfileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUserAutonomyProfileOutcomeCallable DescribeUserAutonomyProfileCallable(const Model::DescribeUserAutonomyProfileRequest& request);

                /**
                 *获取SQL优化建议。【产品用户回馈，此接口限免开放，后续将并入dbbrain专业版】
                 * @param req DescribeUserSqlAdviceRequest
                 * @return DescribeUserSqlAdviceOutcome
                 */
                DescribeUserSqlAdviceOutcome DescribeUserSqlAdvice(const Model::DescribeUserSqlAdviceRequest &request);
                void DescribeUserSqlAdviceAsync(const Model::DescribeUserSqlAdviceRequest& request, const DescribeUserSqlAdviceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUserSqlAdviceOutcomeCallable DescribeUserSqlAdviceCallable(const Model::DescribeUserSqlAdviceRequest& request);

                /**
                 *根据会话ID中断当前会话，该接口分为两次提交：第一次为预提交阶段，Stage为"Prepare"，得到的返回值包含SqlExecId；第二次为确认提交， Stage为"Commit"， 将SqlExecId的值作为参数传入，最终终止会话进程。注意：Prepare请求与Commit请求的间隔不能超过10秒，否则Prepare阶段生成的执行凭证（SqlExecId）将过期失效，Commit操作不会执行任何kill动作。
                 * @param req KillMySqlThreadsRequest
                 * @return KillMySqlThreadsOutcome
                 */
                KillMySqlThreadsOutcome KillMySqlThreads(const Model::KillMySqlThreadsRequest &request);
                void KillMySqlThreadsAsync(const Model::KillMySqlThreadsRequest& request, const KillMySqlThreadsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                KillMySqlThreadsOutcomeCallable KillMySqlThreadsCallable(const Model::KillMySqlThreadsRequest& request);

                /**
                 *修改告警策略
                 * @param req ModifyAlarmPolicyRequest
                 * @return ModifyAlarmPolicyOutcome
                 */
                ModifyAlarmPolicyOutcome ModifyAlarmPolicy(const Model::ModifyAlarmPolicyRequest &request);
                void ModifyAlarmPolicyAsync(const Model::ModifyAlarmPolicyRequest& request, const ModifyAlarmPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAlarmPolicyOutcomeCallable ModifyAlarmPolicyCallable(const Model::ModifyAlarmPolicyRequest& request);

                /**
                 *修改审计配置相关信息，如高频存储时长等
                 * @param req ModifyAuditServiceRequest
                 * @return ModifyAuditServiceOutcome
                 */
                ModifyAuditServiceOutcome ModifyAuditService(const Model::ModifyAuditServiceRequest &request);
                void ModifyAuditServiceAsync(const Model::ModifyAuditServiceRequest& request, const ModifyAuditServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyAuditServiceOutcomeCallable ModifyAuditServiceCallable(const Model::ModifyAuditServiceRequest& request);

                /**
                 *修改实例的配置信息。
                 * @param req ModifyDiagDBInstanceConfRequest
                 * @return ModifyDiagDBInstanceConfOutcome
                 */
                ModifyDiagDBInstanceConfOutcome ModifyDiagDBInstanceConf(const Model::ModifyDiagDBInstanceConfRequest &request);
                void ModifyDiagDBInstanceConfAsync(const Model::ModifyDiagDBInstanceConfRequest& request, const ModifyDiagDBInstanceConfAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyDiagDBInstanceConfOutcomeCallable ModifyDiagDBInstanceConfCallable(const Model::ModifyDiagDBInstanceConfRequest& request);

                /**
                 *更改实例限流任务状态，目前仅用于终止限流。
                 * @param req ModifySqlFiltersRequest
                 * @return ModifySqlFiltersOutcome
                 */
                ModifySqlFiltersOutcome ModifySqlFilters(const Model::ModifySqlFiltersRequest &request);
                void ModifySqlFiltersAsync(const Model::ModifySqlFiltersRequest& request, const ModifySqlFiltersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifySqlFiltersOutcomeCallable ModifySqlFiltersCallable(const Model::ModifySqlFiltersRequest& request);

                /**
                 *自治中心-终止自治任务（单次）；注意：接口需要加白名单。
                 * @param req ModifyUserAutonomyProfileRequest
                 * @return ModifyUserAutonomyProfileOutcome
                 */
                ModifyUserAutonomyProfileOutcome ModifyUserAutonomyProfile(const Model::ModifyUserAutonomyProfileRequest &request);
                void ModifyUserAutonomyProfileAsync(const Model::ModifyUserAutonomyProfileRequest& request, const ModifyUserAutonomyProfileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyUserAutonomyProfileOutcomeCallable ModifyUserAutonomyProfileCallable(const Model::ModifyUserAutonomyProfileRequest& request);

                /**
                 *开启数据库审计服务
                 * @param req OpenAuditServiceRequest
                 * @return OpenAuditServiceOutcome
                 */
                OpenAuditServiceOutcome OpenAuditService(const Model::OpenAuditServiceRequest &request);
                void OpenAuditServiceAsync(const Model::OpenAuditServiceRequest& request, const OpenAuditServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                OpenAuditServiceOutcomeCallable OpenAuditServiceCallable(const Model::OpenAuditServiceRequest& request);

                /**
                 *更新agent状态（停止或重连Agent）
                 * @param req UpdateAgentSwitchRequest
                 * @return UpdateAgentSwitchOutcome
                 */
                UpdateAgentSwitchOutcome UpdateAgentSwitch(const Model::UpdateAgentSwitchRequest &request);
                void UpdateAgentSwitchAsync(const Model::UpdateAgentSwitchRequest& request, const UpdateAgentSwitchAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateAgentSwitchOutcomeCallable UpdateAgentSwitchCallable(const Model::UpdateAgentSwitchRequest& request);

                /**
                 *设置数据库自治功能的开关状态。当前支持 MongoDB 的索引推荐（AutoIndexAdvice）功能的开启或关闭。
                 * @param req UpdateDatabaseAutonomyStatusRequest
                 * @return UpdateDatabaseAutonomyStatusOutcome
                 */
                UpdateDatabaseAutonomyStatusOutcome UpdateDatabaseAutonomyStatus(const Model::UpdateDatabaseAutonomyStatusRequest &request);
                void UpdateDatabaseAutonomyStatusAsync(const Model::UpdateDatabaseAutonomyStatusRequest& request, const UpdateDatabaseAutonomyStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateDatabaseAutonomyStatusOutcomeCallable UpdateDatabaseAutonomyStatusCallable(const Model::UpdateDatabaseAutonomyStatusRequest& request);

                /**
                 *更新Agent实例状态（停止或重连实例）
                 * @param req UpdateMonitorSwitchRequest
                 * @return UpdateMonitorSwitchOutcome
                 */
                UpdateMonitorSwitchOutcome UpdateMonitorSwitch(const Model::UpdateMonitorSwitchRequest &request);
                void UpdateMonitorSwitchAsync(const Model::UpdateMonitorSwitchRequest& request, const UpdateMonitorSwitchAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateMonitorSwitchOutcomeCallable UpdateMonitorSwitchCallable(const Model::UpdateMonitorSwitchRequest& request);

                /**
                 *验证用户数据库账号权限，获取会话token。
                 * @param req VerifyUserAccountRequest
                 * @return VerifyUserAccountOutcome
                 */
                VerifyUserAccountOutcome VerifyUserAccount(const Model::VerifyUserAccountRequest &request);
                void VerifyUserAccountAsync(const Model::VerifyUserAccountRequest& request, const VerifyUserAccountAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                VerifyUserAccountOutcomeCallable VerifyUserAccountCallable(const Model::VerifyUserAccountRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_DBBRAIN_V20210527_DBBRAINCLIENT_H_
