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

#include <tencentcloud/databuddy/v20260715/DatabuddyClient.h>
#include <tencentcloud/core/Executor.h>
#include <tencentcloud/core/Runnable.h>

using namespace TencentCloud;
using namespace TencentCloud::Databuddy::V20260715;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

namespace
{
    const string VERSION = "2026-07-15";
    const string ENDPOINT = "databuddy.tencentcloudapi.com";
}

DatabuddyClient::DatabuddyClient(const Credential &credential, const string &region) :
    DatabuddyClient(credential, region, ClientProfile())
{
}

DatabuddyClient::DatabuddyClient(const Credential &credential, const string &region, const ClientProfile &profile) :
    AbstractClient(ENDPOINT, VERSION, credential, region, profile)
{
}


DatabuddyClient::AddConsoleUsersOutcome DatabuddyClient::AddConsoleUsers(const AddConsoleUsersRequest &request)
{
    auto outcome = MakeRequest(request, "AddConsoleUsers");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddConsoleUsersResponse rsp = AddConsoleUsersResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddConsoleUsersOutcome(rsp);
        else
            return AddConsoleUsersOutcome(o.GetError());
    }
    else
    {
        return AddConsoleUsersOutcome(outcome.GetError());
    }
}

void DatabuddyClient::AddConsoleUsersAsync(const AddConsoleUsersRequest& request, const AddConsoleUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddConsoleUsersRequest&;
    using Resp = AddConsoleUsersResponse;

    DoRequestAsync<Req, Resp>(
        "AddConsoleUsers", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::AddConsoleUsersOutcomeCallable DatabuddyClient::AddConsoleUsersCallable(const AddConsoleUsersRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddConsoleUsersOutcome>>();
    AddConsoleUsersAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const AddConsoleUsersRequest&,
        AddConsoleUsersOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::AddWorkspaceGroupsOutcome DatabuddyClient::AddWorkspaceGroups(const AddWorkspaceGroupsRequest &request)
{
    auto outcome = MakeRequest(request, "AddWorkspaceGroups");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddWorkspaceGroupsResponse rsp = AddWorkspaceGroupsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddWorkspaceGroupsOutcome(rsp);
        else
            return AddWorkspaceGroupsOutcome(o.GetError());
    }
    else
    {
        return AddWorkspaceGroupsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::AddWorkspaceGroupsAsync(const AddWorkspaceGroupsRequest& request, const AddWorkspaceGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddWorkspaceGroupsRequest&;
    using Resp = AddWorkspaceGroupsResponse;

    DoRequestAsync<Req, Resp>(
        "AddWorkspaceGroups", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::AddWorkspaceGroupsOutcomeCallable DatabuddyClient::AddWorkspaceGroupsCallable(const AddWorkspaceGroupsRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddWorkspaceGroupsOutcome>>();
    AddWorkspaceGroupsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const AddWorkspaceGroupsRequest&,
        AddWorkspaceGroupsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::AddWorkspaceUsersOutcome DatabuddyClient::AddWorkspaceUsers(const AddWorkspaceUsersRequest &request)
{
    auto outcome = MakeRequest(request, "AddWorkspaceUsers");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddWorkspaceUsersResponse rsp = AddWorkspaceUsersResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddWorkspaceUsersOutcome(rsp);
        else
            return AddWorkspaceUsersOutcome(o.GetError());
    }
    else
    {
        return AddWorkspaceUsersOutcome(outcome.GetError());
    }
}

void DatabuddyClient::AddWorkspaceUsersAsync(const AddWorkspaceUsersRequest& request, const AddWorkspaceUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddWorkspaceUsersRequest&;
    using Resp = AddWorkspaceUsersResponse;

    DoRequestAsync<Req, Resp>(
        "AddWorkspaceUsers", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::AddWorkspaceUsersOutcomeCallable DatabuddyClient::AddWorkspaceUsersCallable(const AddWorkspaceUsersRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddWorkspaceUsersOutcome>>();
    AddWorkspaceUsersAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const AddWorkspaceUsersRequest&,
        AddWorkspaceUsersOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::BatchAttachAssetTagOutcome DatabuddyClient::BatchAttachAssetTag(const BatchAttachAssetTagRequest &request)
{
    auto outcome = MakeRequest(request, "BatchAttachAssetTag");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        BatchAttachAssetTagResponse rsp = BatchAttachAssetTagResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return BatchAttachAssetTagOutcome(rsp);
        else
            return BatchAttachAssetTagOutcome(o.GetError());
    }
    else
    {
        return BatchAttachAssetTagOutcome(outcome.GetError());
    }
}

void DatabuddyClient::BatchAttachAssetTagAsync(const BatchAttachAssetTagRequest& request, const BatchAttachAssetTagAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const BatchAttachAssetTagRequest&;
    using Resp = BatchAttachAssetTagResponse;

    DoRequestAsync<Req, Resp>(
        "BatchAttachAssetTag", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::BatchAttachAssetTagOutcomeCallable DatabuddyClient::BatchAttachAssetTagCallable(const BatchAttachAssetTagRequest &request)
{
    const auto prom = std::make_shared<std::promise<BatchAttachAssetTagOutcome>>();
    BatchAttachAssetTagAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const BatchAttachAssetTagRequest&,
        BatchAttachAssetTagOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::CreateAnalysisSpaceOutcome DatabuddyClient::CreateAnalysisSpace(const CreateAnalysisSpaceRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAnalysisSpace");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAnalysisSpaceResponse rsp = CreateAnalysisSpaceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAnalysisSpaceOutcome(rsp);
        else
            return CreateAnalysisSpaceOutcome(o.GetError());
    }
    else
    {
        return CreateAnalysisSpaceOutcome(outcome.GetError());
    }
}

void DatabuddyClient::CreateAnalysisSpaceAsync(const CreateAnalysisSpaceRequest& request, const CreateAnalysisSpaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAnalysisSpaceRequest&;
    using Resp = CreateAnalysisSpaceResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAnalysisSpace", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::CreateAnalysisSpaceOutcomeCallable DatabuddyClient::CreateAnalysisSpaceCallable(const CreateAnalysisSpaceRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAnalysisSpaceOutcome>>();
    CreateAnalysisSpaceAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const CreateAnalysisSpaceRequest&,
        CreateAnalysisSpaceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::CreateCatalogOutcome DatabuddyClient::CreateCatalog(const CreateCatalogRequest &request)
{
    auto outcome = MakeRequest(request, "CreateCatalog");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateCatalogResponse rsp = CreateCatalogResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateCatalogOutcome(rsp);
        else
            return CreateCatalogOutcome(o.GetError());
    }
    else
    {
        return CreateCatalogOutcome(outcome.GetError());
    }
}

void DatabuddyClient::CreateCatalogAsync(const CreateCatalogRequest& request, const CreateCatalogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateCatalogRequest&;
    using Resp = CreateCatalogResponse;

    DoRequestAsync<Req, Resp>(
        "CreateCatalog", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::CreateCatalogOutcomeCallable DatabuddyClient::CreateCatalogCallable(const CreateCatalogRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateCatalogOutcome>>();
    CreateCatalogAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const CreateCatalogRequest&,
        CreateCatalogOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::CreateComputeOutcome DatabuddyClient::CreateCompute(const CreateComputeRequest &request)
{
    auto outcome = MakeRequest(request, "CreateCompute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateComputeResponse rsp = CreateComputeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateComputeOutcome(rsp);
        else
            return CreateComputeOutcome(o.GetError());
    }
    else
    {
        return CreateComputeOutcome(outcome.GetError());
    }
}

void DatabuddyClient::CreateComputeAsync(const CreateComputeRequest& request, const CreateComputeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateComputeRequest&;
    using Resp = CreateComputeResponse;

    DoRequestAsync<Req, Resp>(
        "CreateCompute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::CreateComputeOutcomeCallable DatabuddyClient::CreateComputeCallable(const CreateComputeRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateComputeOutcome>>();
    CreateComputeAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const CreateComputeRequest&,
        CreateComputeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::CreateConsoleGroupOutcome DatabuddyClient::CreateConsoleGroup(const CreateConsoleGroupRequest &request)
{
    auto outcome = MakeRequest(request, "CreateConsoleGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateConsoleGroupResponse rsp = CreateConsoleGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateConsoleGroupOutcome(rsp);
        else
            return CreateConsoleGroupOutcome(o.GetError());
    }
    else
    {
        return CreateConsoleGroupOutcome(outcome.GetError());
    }
}

void DatabuddyClient::CreateConsoleGroupAsync(const CreateConsoleGroupRequest& request, const CreateConsoleGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateConsoleGroupRequest&;
    using Resp = CreateConsoleGroupResponse;

    DoRequestAsync<Req, Resp>(
        "CreateConsoleGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::CreateConsoleGroupOutcomeCallable DatabuddyClient::CreateConsoleGroupCallable(const CreateConsoleGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateConsoleGroupOutcome>>();
    CreateConsoleGroupAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const CreateConsoleGroupRequest&,
        CreateConsoleGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::CreateExperimentOutcome DatabuddyClient::CreateExperiment(const CreateExperimentRequest &request)
{
    auto outcome = MakeRequest(request, "CreateExperiment");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateExperimentResponse rsp = CreateExperimentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateExperimentOutcome(rsp);
        else
            return CreateExperimentOutcome(o.GetError());
    }
    else
    {
        return CreateExperimentOutcome(outcome.GetError());
    }
}

void DatabuddyClient::CreateExperimentAsync(const CreateExperimentRequest& request, const CreateExperimentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateExperimentRequest&;
    using Resp = CreateExperimentResponse;

    DoRequestAsync<Req, Resp>(
        "CreateExperiment", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::CreateExperimentOutcomeCallable DatabuddyClient::CreateExperimentCallable(const CreateExperimentRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateExperimentOutcome>>();
    CreateExperimentAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const CreateExperimentRequest&,
        CreateExperimentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::CreateFileOutcome DatabuddyClient::CreateFile(const CreateFileRequest &request)
{
    auto outcome = MakeRequest(request, "CreateFile");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateFileResponse rsp = CreateFileResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateFileOutcome(rsp);
        else
            return CreateFileOutcome(o.GetError());
    }
    else
    {
        return CreateFileOutcome(outcome.GetError());
    }
}

void DatabuddyClient::CreateFileAsync(const CreateFileRequest& request, const CreateFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateFileRequest&;
    using Resp = CreateFileResponse;

    DoRequestAsync<Req, Resp>(
        "CreateFile", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::CreateFileOutcomeCallable DatabuddyClient::CreateFileCallable(const CreateFileRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateFileOutcome>>();
    CreateFileAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const CreateFileRequest&,
        CreateFileOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::CreateFolderOutcome DatabuddyClient::CreateFolder(const CreateFolderRequest &request)
{
    auto outcome = MakeRequest(request, "CreateFolder");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateFolderResponse rsp = CreateFolderResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateFolderOutcome(rsp);
        else
            return CreateFolderOutcome(o.GetError());
    }
    else
    {
        return CreateFolderOutcome(outcome.GetError());
    }
}

void DatabuddyClient::CreateFolderAsync(const CreateFolderRequest& request, const CreateFolderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateFolderRequest&;
    using Resp = CreateFolderResponse;

    DoRequestAsync<Req, Resp>(
        "CreateFolder", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::CreateFolderOutcomeCallable DatabuddyClient::CreateFolderCallable(const CreateFolderRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateFolderOutcome>>();
    CreateFolderAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const CreateFolderRequest&,
        CreateFolderOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::CreateLocationOutcome DatabuddyClient::CreateLocation(const CreateLocationRequest &request)
{
    auto outcome = MakeRequest(request, "CreateLocation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateLocationResponse rsp = CreateLocationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateLocationOutcome(rsp);
        else
            return CreateLocationOutcome(o.GetError());
    }
    else
    {
        return CreateLocationOutcome(outcome.GetError());
    }
}

void DatabuddyClient::CreateLocationAsync(const CreateLocationRequest& request, const CreateLocationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateLocationRequest&;
    using Resp = CreateLocationResponse;

    DoRequestAsync<Req, Resp>(
        "CreateLocation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::CreateLocationOutcomeCallable DatabuddyClient::CreateLocationCallable(const CreateLocationRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateLocationOutcome>>();
    CreateLocationAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const CreateLocationRequest&,
        CreateLocationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::CreateModelOutcome DatabuddyClient::CreateModel(const CreateModelRequest &request)
{
    auto outcome = MakeRequest(request, "CreateModel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateModelResponse rsp = CreateModelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateModelOutcome(rsp);
        else
            return CreateModelOutcome(o.GetError());
    }
    else
    {
        return CreateModelOutcome(outcome.GetError());
    }
}

void DatabuddyClient::CreateModelAsync(const CreateModelRequest& request, const CreateModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateModelRequest&;
    using Resp = CreateModelResponse;

    DoRequestAsync<Req, Resp>(
        "CreateModel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::CreateModelOutcomeCallable DatabuddyClient::CreateModelCallable(const CreateModelRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateModelOutcome>>();
    CreateModelAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const CreateModelRequest&,
        CreateModelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::CreateModelVersionOutcome DatabuddyClient::CreateModelVersion(const CreateModelVersionRequest &request)
{
    auto outcome = MakeRequest(request, "CreateModelVersion");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateModelVersionResponse rsp = CreateModelVersionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateModelVersionOutcome(rsp);
        else
            return CreateModelVersionOutcome(o.GetError());
    }
    else
    {
        return CreateModelVersionOutcome(outcome.GetError());
    }
}

void DatabuddyClient::CreateModelVersionAsync(const CreateModelVersionRequest& request, const CreateModelVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateModelVersionRequest&;
    using Resp = CreateModelVersionResponse;

    DoRequestAsync<Req, Resp>(
        "CreateModelVersion", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::CreateModelVersionOutcomeCallable DatabuddyClient::CreateModelVersionCallable(const CreateModelVersionRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateModelVersionOutcome>>();
    CreateModelVersionAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const CreateModelVersionRequest&,
        CreateModelVersionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::CreateQueryOutcome DatabuddyClient::CreateQuery(const CreateQueryRequest &request)
{
    auto outcome = MakeRequest(request, "CreateQuery");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateQueryResponse rsp = CreateQueryResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateQueryOutcome(rsp);
        else
            return CreateQueryOutcome(o.GetError());
    }
    else
    {
        return CreateQueryOutcome(outcome.GetError());
    }
}

void DatabuddyClient::CreateQueryAsync(const CreateQueryRequest& request, const CreateQueryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateQueryRequest&;
    using Resp = CreateQueryResponse;

    DoRequestAsync<Req, Resp>(
        "CreateQuery", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::CreateQueryOutcomeCallable DatabuddyClient::CreateQueryCallable(const CreateQueryRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateQueryOutcome>>();
    CreateQueryAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const CreateQueryRequest&,
        CreateQueryOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::CreateScheduledTaskOutcome DatabuddyClient::CreateScheduledTask(const CreateScheduledTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateScheduledTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateScheduledTaskResponse rsp = CreateScheduledTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateScheduledTaskOutcome(rsp);
        else
            return CreateScheduledTaskOutcome(o.GetError());
    }
    else
    {
        return CreateScheduledTaskOutcome(outcome.GetError());
    }
}

void DatabuddyClient::CreateScheduledTaskAsync(const CreateScheduledTaskRequest& request, const CreateScheduledTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateScheduledTaskRequest&;
    using Resp = CreateScheduledTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateScheduledTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::CreateScheduledTaskOutcomeCallable DatabuddyClient::CreateScheduledTaskCallable(const CreateScheduledTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateScheduledTaskOutcome>>();
    CreateScheduledTaskAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const CreateScheduledTaskRequest&,
        CreateScheduledTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::CreateSchemaOutcome DatabuddyClient::CreateSchema(const CreateSchemaRequest &request)
{
    auto outcome = MakeRequest(request, "CreateSchema");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateSchemaResponse rsp = CreateSchemaResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateSchemaOutcome(rsp);
        else
            return CreateSchemaOutcome(o.GetError());
    }
    else
    {
        return CreateSchemaOutcome(outcome.GetError());
    }
}

void DatabuddyClient::CreateSchemaAsync(const CreateSchemaRequest& request, const CreateSchemaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateSchemaRequest&;
    using Resp = CreateSchemaResponse;

    DoRequestAsync<Req, Resp>(
        "CreateSchema", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::CreateSchemaOutcomeCallable DatabuddyClient::CreateSchemaCallable(const CreateSchemaRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateSchemaOutcome>>();
    CreateSchemaAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const CreateSchemaRequest&,
        CreateSchemaOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::CreateTagsOutcome DatabuddyClient::CreateTags(const CreateTagsRequest &request)
{
    auto outcome = MakeRequest(request, "CreateTags");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateTagsResponse rsp = CreateTagsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateTagsOutcome(rsp);
        else
            return CreateTagsOutcome(o.GetError());
    }
    else
    {
        return CreateTagsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::CreateTagsAsync(const CreateTagsRequest& request, const CreateTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateTagsRequest&;
    using Resp = CreateTagsResponse;

    DoRequestAsync<Req, Resp>(
        "CreateTags", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::CreateTagsOutcomeCallable DatabuddyClient::CreateTagsCallable(const CreateTagsRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateTagsOutcome>>();
    CreateTagsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const CreateTagsRequest&,
        CreateTagsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::CreateVolumeOutcome DatabuddyClient::CreateVolume(const CreateVolumeRequest &request)
{
    auto outcome = MakeRequest(request, "CreateVolume");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateVolumeResponse rsp = CreateVolumeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateVolumeOutcome(rsp);
        else
            return CreateVolumeOutcome(o.GetError());
    }
    else
    {
        return CreateVolumeOutcome(outcome.GetError());
    }
}

void DatabuddyClient::CreateVolumeAsync(const CreateVolumeRequest& request, const CreateVolumeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateVolumeRequest&;
    using Resp = CreateVolumeResponse;

    DoRequestAsync<Req, Resp>(
        "CreateVolume", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::CreateVolumeOutcomeCallable DatabuddyClient::CreateVolumeCallable(const CreateVolumeRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateVolumeOutcome>>();
    CreateVolumeAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const CreateVolumeRequest&,
        CreateVolumeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::CreateWorkflowOutcome DatabuddyClient::CreateWorkflow(const CreateWorkflowRequest &request)
{
    auto outcome = MakeRequest(request, "CreateWorkflow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateWorkflowResponse rsp = CreateWorkflowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateWorkflowOutcome(rsp);
        else
            return CreateWorkflowOutcome(o.GetError());
    }
    else
    {
        return CreateWorkflowOutcome(outcome.GetError());
    }
}

void DatabuddyClient::CreateWorkflowAsync(const CreateWorkflowRequest& request, const CreateWorkflowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateWorkflowRequest&;
    using Resp = CreateWorkflowResponse;

    DoRequestAsync<Req, Resp>(
        "CreateWorkflow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::CreateWorkflowOutcomeCallable DatabuddyClient::CreateWorkflowCallable(const CreateWorkflowRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateWorkflowOutcome>>();
    CreateWorkflowAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const CreateWorkflowRequest&,
        CreateWorkflowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::CreateWorkspaceOutcome DatabuddyClient::CreateWorkspace(const CreateWorkspaceRequest &request)
{
    auto outcome = MakeRequest(request, "CreateWorkspace");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateWorkspaceResponse rsp = CreateWorkspaceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateWorkspaceOutcome(rsp);
        else
            return CreateWorkspaceOutcome(o.GetError());
    }
    else
    {
        return CreateWorkspaceOutcome(outcome.GetError());
    }
}

void DatabuddyClient::CreateWorkspaceAsync(const CreateWorkspaceRequest& request, const CreateWorkspaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateWorkspaceRequest&;
    using Resp = CreateWorkspaceResponse;

    DoRequestAsync<Req, Resp>(
        "CreateWorkspace", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::CreateWorkspaceOutcomeCallable DatabuddyClient::CreateWorkspaceCallable(const CreateWorkspaceRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateWorkspaceOutcome>>();
    CreateWorkspaceAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const CreateWorkspaceRequest&,
        CreateWorkspaceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::CreateWorkspaceRoleOutcome DatabuddyClient::CreateWorkspaceRole(const CreateWorkspaceRoleRequest &request)
{
    auto outcome = MakeRequest(request, "CreateWorkspaceRole");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateWorkspaceRoleResponse rsp = CreateWorkspaceRoleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateWorkspaceRoleOutcome(rsp);
        else
            return CreateWorkspaceRoleOutcome(o.GetError());
    }
    else
    {
        return CreateWorkspaceRoleOutcome(outcome.GetError());
    }
}

void DatabuddyClient::CreateWorkspaceRoleAsync(const CreateWorkspaceRoleRequest& request, const CreateWorkspaceRoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateWorkspaceRoleRequest&;
    using Resp = CreateWorkspaceRoleResponse;

    DoRequestAsync<Req, Resp>(
        "CreateWorkspaceRole", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::CreateWorkspaceRoleOutcomeCallable DatabuddyClient::CreateWorkspaceRoleCallable(const CreateWorkspaceRoleRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateWorkspaceRoleOutcome>>();
    CreateWorkspaceRoleAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const CreateWorkspaceRoleRequest&,
        CreateWorkspaceRoleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DeleteAnalysisSpaceOutcome DatabuddyClient::DeleteAnalysisSpace(const DeleteAnalysisSpaceRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAnalysisSpace");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAnalysisSpaceResponse rsp = DeleteAnalysisSpaceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAnalysisSpaceOutcome(rsp);
        else
            return DeleteAnalysisSpaceOutcome(o.GetError());
    }
    else
    {
        return DeleteAnalysisSpaceOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DeleteAnalysisSpaceAsync(const DeleteAnalysisSpaceRequest& request, const DeleteAnalysisSpaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAnalysisSpaceRequest&;
    using Resp = DeleteAnalysisSpaceResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAnalysisSpace", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DeleteAnalysisSpaceOutcomeCallable DatabuddyClient::DeleteAnalysisSpaceCallable(const DeleteAnalysisSpaceRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAnalysisSpaceOutcome>>();
    DeleteAnalysisSpaceAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DeleteAnalysisSpaceRequest&,
        DeleteAnalysisSpaceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DeleteCatalogOutcome DatabuddyClient::DeleteCatalog(const DeleteCatalogRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCatalog");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCatalogResponse rsp = DeleteCatalogResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCatalogOutcome(rsp);
        else
            return DeleteCatalogOutcome(o.GetError());
    }
    else
    {
        return DeleteCatalogOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DeleteCatalogAsync(const DeleteCatalogRequest& request, const DeleteCatalogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCatalogRequest&;
    using Resp = DeleteCatalogResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCatalog", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DeleteCatalogOutcomeCallable DatabuddyClient::DeleteCatalogCallable(const DeleteCatalogRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCatalogOutcome>>();
    DeleteCatalogAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DeleteCatalogRequest&,
        DeleteCatalogOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DeleteComputeOutcome DatabuddyClient::DeleteCompute(const DeleteComputeRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCompute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteComputeResponse rsp = DeleteComputeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteComputeOutcome(rsp);
        else
            return DeleteComputeOutcome(o.GetError());
    }
    else
    {
        return DeleteComputeOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DeleteComputeAsync(const DeleteComputeRequest& request, const DeleteComputeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteComputeRequest&;
    using Resp = DeleteComputeResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCompute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DeleteComputeOutcomeCallable DatabuddyClient::DeleteComputeCallable(const DeleteComputeRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteComputeOutcome>>();
    DeleteComputeAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DeleteComputeRequest&,
        DeleteComputeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DeleteConsoleGroupsOutcome DatabuddyClient::DeleteConsoleGroups(const DeleteConsoleGroupsRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteConsoleGroups");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteConsoleGroupsResponse rsp = DeleteConsoleGroupsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteConsoleGroupsOutcome(rsp);
        else
            return DeleteConsoleGroupsOutcome(o.GetError());
    }
    else
    {
        return DeleteConsoleGroupsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DeleteConsoleGroupsAsync(const DeleteConsoleGroupsRequest& request, const DeleteConsoleGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteConsoleGroupsRequest&;
    using Resp = DeleteConsoleGroupsResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteConsoleGroups", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DeleteConsoleGroupsOutcomeCallable DatabuddyClient::DeleteConsoleGroupsCallable(const DeleteConsoleGroupsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteConsoleGroupsOutcome>>();
    DeleteConsoleGroupsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DeleteConsoleGroupsRequest&,
        DeleteConsoleGroupsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DeleteFileOutcome DatabuddyClient::DeleteFile(const DeleteFileRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteFile");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteFileResponse rsp = DeleteFileResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteFileOutcome(rsp);
        else
            return DeleteFileOutcome(o.GetError());
    }
    else
    {
        return DeleteFileOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DeleteFileAsync(const DeleteFileRequest& request, const DeleteFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteFileRequest&;
    using Resp = DeleteFileResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteFile", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DeleteFileOutcomeCallable DatabuddyClient::DeleteFileCallable(const DeleteFileRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteFileOutcome>>();
    DeleteFileAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DeleteFileRequest&,
        DeleteFileOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DeleteFolderOutcome DatabuddyClient::DeleteFolder(const DeleteFolderRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteFolder");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteFolderResponse rsp = DeleteFolderResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteFolderOutcome(rsp);
        else
            return DeleteFolderOutcome(o.GetError());
    }
    else
    {
        return DeleteFolderOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DeleteFolderAsync(const DeleteFolderRequest& request, const DeleteFolderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteFolderRequest&;
    using Resp = DeleteFolderResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteFolder", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DeleteFolderOutcomeCallable DatabuddyClient::DeleteFolderCallable(const DeleteFolderRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteFolderOutcome>>();
    DeleteFolderAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DeleteFolderRequest&,
        DeleteFolderOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DeleteLocationOutcome DatabuddyClient::DeleteLocation(const DeleteLocationRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteLocation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteLocationResponse rsp = DeleteLocationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteLocationOutcome(rsp);
        else
            return DeleteLocationOutcome(o.GetError());
    }
    else
    {
        return DeleteLocationOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DeleteLocationAsync(const DeleteLocationRequest& request, const DeleteLocationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteLocationRequest&;
    using Resp = DeleteLocationResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteLocation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DeleteLocationOutcomeCallable DatabuddyClient::DeleteLocationCallable(const DeleteLocationRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteLocationOutcome>>();
    DeleteLocationAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DeleteLocationRequest&,
        DeleteLocationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DeleteModelOutcome DatabuddyClient::DeleteModel(const DeleteModelRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteModel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteModelResponse rsp = DeleteModelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteModelOutcome(rsp);
        else
            return DeleteModelOutcome(o.GetError());
    }
    else
    {
        return DeleteModelOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DeleteModelAsync(const DeleteModelRequest& request, const DeleteModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteModelRequest&;
    using Resp = DeleteModelResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteModel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DeleteModelOutcomeCallable DatabuddyClient::DeleteModelCallable(const DeleteModelRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteModelOutcome>>();
    DeleteModelAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DeleteModelRequest&,
        DeleteModelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DeleteQueryOutcome DatabuddyClient::DeleteQuery(const DeleteQueryRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteQuery");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteQueryResponse rsp = DeleteQueryResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteQueryOutcome(rsp);
        else
            return DeleteQueryOutcome(o.GetError());
    }
    else
    {
        return DeleteQueryOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DeleteQueryAsync(const DeleteQueryRequest& request, const DeleteQueryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteQueryRequest&;
    using Resp = DeleteQueryResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteQuery", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DeleteQueryOutcomeCallable DatabuddyClient::DeleteQueryCallable(const DeleteQueryRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteQueryOutcome>>();
    DeleteQueryAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DeleteQueryRequest&,
        DeleteQueryOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DeleteScheduledTaskOutcome DatabuddyClient::DeleteScheduledTask(const DeleteScheduledTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteScheduledTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteScheduledTaskResponse rsp = DeleteScheduledTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteScheduledTaskOutcome(rsp);
        else
            return DeleteScheduledTaskOutcome(o.GetError());
    }
    else
    {
        return DeleteScheduledTaskOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DeleteScheduledTaskAsync(const DeleteScheduledTaskRequest& request, const DeleteScheduledTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteScheduledTaskRequest&;
    using Resp = DeleteScheduledTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteScheduledTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DeleteScheduledTaskOutcomeCallable DatabuddyClient::DeleteScheduledTaskCallable(const DeleteScheduledTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteScheduledTaskOutcome>>();
    DeleteScheduledTaskAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DeleteScheduledTaskRequest&,
        DeleteScheduledTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DeleteSchemaOutcome DatabuddyClient::DeleteSchema(const DeleteSchemaRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteSchema");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteSchemaResponse rsp = DeleteSchemaResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteSchemaOutcome(rsp);
        else
            return DeleteSchemaOutcome(o.GetError());
    }
    else
    {
        return DeleteSchemaOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DeleteSchemaAsync(const DeleteSchemaRequest& request, const DeleteSchemaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteSchemaRequest&;
    using Resp = DeleteSchemaResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteSchema", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DeleteSchemaOutcomeCallable DatabuddyClient::DeleteSchemaCallable(const DeleteSchemaRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteSchemaOutcome>>();
    DeleteSchemaAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DeleteSchemaRequest&,
        DeleteSchemaOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DeleteSemanticModelOutcome DatabuddyClient::DeleteSemanticModel(const DeleteSemanticModelRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteSemanticModel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteSemanticModelResponse rsp = DeleteSemanticModelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteSemanticModelOutcome(rsp);
        else
            return DeleteSemanticModelOutcome(o.GetError());
    }
    else
    {
        return DeleteSemanticModelOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DeleteSemanticModelAsync(const DeleteSemanticModelRequest& request, const DeleteSemanticModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteSemanticModelRequest&;
    using Resp = DeleteSemanticModelResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteSemanticModel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DeleteSemanticModelOutcomeCallable DatabuddyClient::DeleteSemanticModelCallable(const DeleteSemanticModelRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteSemanticModelOutcome>>();
    DeleteSemanticModelAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DeleteSemanticModelRequest&,
        DeleteSemanticModelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DeleteTableOutcome DatabuddyClient::DeleteTable(const DeleteTableRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteTable");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteTableResponse rsp = DeleteTableResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteTableOutcome(rsp);
        else
            return DeleteTableOutcome(o.GetError());
    }
    else
    {
        return DeleteTableOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DeleteTableAsync(const DeleteTableRequest& request, const DeleteTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteTableRequest&;
    using Resp = DeleteTableResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteTable", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DeleteTableOutcomeCallable DatabuddyClient::DeleteTableCallable(const DeleteTableRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteTableOutcome>>();
    DeleteTableAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DeleteTableRequest&,
        DeleteTableOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DeleteTagsOutcome DatabuddyClient::DeleteTags(const DeleteTagsRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteTags");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteTagsResponse rsp = DeleteTagsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteTagsOutcome(rsp);
        else
            return DeleteTagsOutcome(o.GetError());
    }
    else
    {
        return DeleteTagsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DeleteTagsAsync(const DeleteTagsRequest& request, const DeleteTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteTagsRequest&;
    using Resp = DeleteTagsResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteTags", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DeleteTagsOutcomeCallable DatabuddyClient::DeleteTagsCallable(const DeleteTagsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteTagsOutcome>>();
    DeleteTagsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DeleteTagsRequest&,
        DeleteTagsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DeleteViewOutcome DatabuddyClient::DeleteView(const DeleteViewRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteView");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteViewResponse rsp = DeleteViewResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteViewOutcome(rsp);
        else
            return DeleteViewOutcome(o.GetError());
    }
    else
    {
        return DeleteViewOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DeleteViewAsync(const DeleteViewRequest& request, const DeleteViewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteViewRequest&;
    using Resp = DeleteViewResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteView", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DeleteViewOutcomeCallable DatabuddyClient::DeleteViewCallable(const DeleteViewRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteViewOutcome>>();
    DeleteViewAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DeleteViewRequest&,
        DeleteViewOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DeleteVolumeOutcome DatabuddyClient::DeleteVolume(const DeleteVolumeRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteVolume");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteVolumeResponse rsp = DeleteVolumeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteVolumeOutcome(rsp);
        else
            return DeleteVolumeOutcome(o.GetError());
    }
    else
    {
        return DeleteVolumeOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DeleteVolumeAsync(const DeleteVolumeRequest& request, const DeleteVolumeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteVolumeRequest&;
    using Resp = DeleteVolumeResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteVolume", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DeleteVolumeOutcomeCallable DatabuddyClient::DeleteVolumeCallable(const DeleteVolumeRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteVolumeOutcome>>();
    DeleteVolumeAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DeleteVolumeRequest&,
        DeleteVolumeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DeleteWorkflowOutcome DatabuddyClient::DeleteWorkflow(const DeleteWorkflowRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteWorkflow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteWorkflowResponse rsp = DeleteWorkflowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteWorkflowOutcome(rsp);
        else
            return DeleteWorkflowOutcome(o.GetError());
    }
    else
    {
        return DeleteWorkflowOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DeleteWorkflowAsync(const DeleteWorkflowRequest& request, const DeleteWorkflowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteWorkflowRequest&;
    using Resp = DeleteWorkflowResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteWorkflow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DeleteWorkflowOutcomeCallable DatabuddyClient::DeleteWorkflowCallable(const DeleteWorkflowRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteWorkflowOutcome>>();
    DeleteWorkflowAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DeleteWorkflowRequest&,
        DeleteWorkflowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DeleteWorkspaceOutcome DatabuddyClient::DeleteWorkspace(const DeleteWorkspaceRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteWorkspace");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteWorkspaceResponse rsp = DeleteWorkspaceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteWorkspaceOutcome(rsp);
        else
            return DeleteWorkspaceOutcome(o.GetError());
    }
    else
    {
        return DeleteWorkspaceOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DeleteWorkspaceAsync(const DeleteWorkspaceRequest& request, const DeleteWorkspaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteWorkspaceRequest&;
    using Resp = DeleteWorkspaceResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteWorkspace", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DeleteWorkspaceOutcomeCallable DatabuddyClient::DeleteWorkspaceCallable(const DeleteWorkspaceRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteWorkspaceOutcome>>();
    DeleteWorkspaceAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DeleteWorkspaceRequest&,
        DeleteWorkspaceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DeleteWorkspaceRoleOutcome DatabuddyClient::DeleteWorkspaceRole(const DeleteWorkspaceRoleRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteWorkspaceRole");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteWorkspaceRoleResponse rsp = DeleteWorkspaceRoleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteWorkspaceRoleOutcome(rsp);
        else
            return DeleteWorkspaceRoleOutcome(o.GetError());
    }
    else
    {
        return DeleteWorkspaceRoleOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DeleteWorkspaceRoleAsync(const DeleteWorkspaceRoleRequest& request, const DeleteWorkspaceRoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteWorkspaceRoleRequest&;
    using Resp = DeleteWorkspaceRoleResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteWorkspaceRole", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DeleteWorkspaceRoleOutcomeCallable DatabuddyClient::DeleteWorkspaceRoleCallable(const DeleteWorkspaceRoleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteWorkspaceRoleOutcome>>();
    DeleteWorkspaceRoleAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DeleteWorkspaceRoleRequest&,
        DeleteWorkspaceRoleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::DisableSemanticModelOutcome DatabuddyClient::DisableSemanticModel(const DisableSemanticModelRequest &request)
{
    auto outcome = MakeRequest(request, "DisableSemanticModel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DisableSemanticModelResponse rsp = DisableSemanticModelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DisableSemanticModelOutcome(rsp);
        else
            return DisableSemanticModelOutcome(o.GetError());
    }
    else
    {
        return DisableSemanticModelOutcome(outcome.GetError());
    }
}

void DatabuddyClient::DisableSemanticModelAsync(const DisableSemanticModelRequest& request, const DisableSemanticModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DisableSemanticModelRequest&;
    using Resp = DisableSemanticModelResponse;

    DoRequestAsync<Req, Resp>(
        "DisableSemanticModel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::DisableSemanticModelOutcomeCallable DatabuddyClient::DisableSemanticModelCallable(const DisableSemanticModelRequest &request)
{
    const auto prom = std::make_shared<std::promise<DisableSemanticModelOutcome>>();
    DisableSemanticModelAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const DisableSemanticModelRequest&,
        DisableSemanticModelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::EnableSemanticModelOutcome DatabuddyClient::EnableSemanticModel(const EnableSemanticModelRequest &request)
{
    auto outcome = MakeRequest(request, "EnableSemanticModel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        EnableSemanticModelResponse rsp = EnableSemanticModelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return EnableSemanticModelOutcome(rsp);
        else
            return EnableSemanticModelOutcome(o.GetError());
    }
    else
    {
        return EnableSemanticModelOutcome(outcome.GetError());
    }
}

void DatabuddyClient::EnableSemanticModelAsync(const EnableSemanticModelRequest& request, const EnableSemanticModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const EnableSemanticModelRequest&;
    using Resp = EnableSemanticModelResponse;

    DoRequestAsync<Req, Resp>(
        "EnableSemanticModel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::EnableSemanticModelOutcomeCallable DatabuddyClient::EnableSemanticModelCallable(const EnableSemanticModelRequest &request)
{
    const auto prom = std::make_shared<std::promise<EnableSemanticModelOutcome>>();
    EnableSemanticModelAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const EnableSemanticModelRequest&,
        EnableSemanticModelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ExportSemanticModelOutcome DatabuddyClient::ExportSemanticModel(const ExportSemanticModelRequest &request)
{
    auto outcome = MakeRequest(request, "ExportSemanticModel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ExportSemanticModelResponse rsp = ExportSemanticModelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ExportSemanticModelOutcome(rsp);
        else
            return ExportSemanticModelOutcome(o.GetError());
    }
    else
    {
        return ExportSemanticModelOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ExportSemanticModelAsync(const ExportSemanticModelRequest& request, const ExportSemanticModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ExportSemanticModelRequest&;
    using Resp = ExportSemanticModelResponse;

    DoRequestAsync<Req, Resp>(
        "ExportSemanticModel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ExportSemanticModelOutcomeCallable DatabuddyClient::ExportSemanticModelCallable(const ExportSemanticModelRequest &request)
{
    const auto prom = std::make_shared<std::promise<ExportSemanticModelOutcome>>();
    ExportSemanticModelAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ExportSemanticModelRequest&,
        ExportSemanticModelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetAnalysisSpaceOutcome DatabuddyClient::GetAnalysisSpace(const GetAnalysisSpaceRequest &request)
{
    auto outcome = MakeRequest(request, "GetAnalysisSpace");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetAnalysisSpaceResponse rsp = GetAnalysisSpaceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetAnalysisSpaceOutcome(rsp);
        else
            return GetAnalysisSpaceOutcome(o.GetError());
    }
    else
    {
        return GetAnalysisSpaceOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetAnalysisSpaceAsync(const GetAnalysisSpaceRequest& request, const GetAnalysisSpaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetAnalysisSpaceRequest&;
    using Resp = GetAnalysisSpaceResponse;

    DoRequestAsync<Req, Resp>(
        "GetAnalysisSpace", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetAnalysisSpaceOutcomeCallable DatabuddyClient::GetAnalysisSpaceCallable(const GetAnalysisSpaceRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetAnalysisSpaceOutcome>>();
    GetAnalysisSpaceAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetAnalysisSpaceRequest&,
        GetAnalysisSpaceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetAssetTagsOutcome DatabuddyClient::GetAssetTags(const GetAssetTagsRequest &request)
{
    auto outcome = MakeRequest(request, "GetAssetTags");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetAssetTagsResponse rsp = GetAssetTagsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetAssetTagsOutcome(rsp);
        else
            return GetAssetTagsOutcome(o.GetError());
    }
    else
    {
        return GetAssetTagsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetAssetTagsAsync(const GetAssetTagsRequest& request, const GetAssetTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetAssetTagsRequest&;
    using Resp = GetAssetTagsResponse;

    DoRequestAsync<Req, Resp>(
        "GetAssetTags", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetAssetTagsOutcomeCallable DatabuddyClient::GetAssetTagsCallable(const GetAssetTagsRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetAssetTagsOutcome>>();
    GetAssetTagsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetAssetTagsRequest&,
        GetAssetTagsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetCatalogOutcome DatabuddyClient::GetCatalog(const GetCatalogRequest &request)
{
    auto outcome = MakeRequest(request, "GetCatalog");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetCatalogResponse rsp = GetCatalogResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetCatalogOutcome(rsp);
        else
            return GetCatalogOutcome(o.GetError());
    }
    else
    {
        return GetCatalogOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetCatalogAsync(const GetCatalogRequest& request, const GetCatalogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetCatalogRequest&;
    using Resp = GetCatalogResponse;

    DoRequestAsync<Req, Resp>(
        "GetCatalog", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetCatalogOutcomeCallable DatabuddyClient::GetCatalogCallable(const GetCatalogRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetCatalogOutcome>>();
    GetCatalogAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetCatalogRequest&,
        GetCatalogOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetComputeOutcome DatabuddyClient::GetCompute(const GetComputeRequest &request)
{
    auto outcome = MakeRequest(request, "GetCompute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetComputeResponse rsp = GetComputeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetComputeOutcome(rsp);
        else
            return GetComputeOutcome(o.GetError());
    }
    else
    {
        return GetComputeOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetComputeAsync(const GetComputeRequest& request, const GetComputeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetComputeRequest&;
    using Resp = GetComputeResponse;

    DoRequestAsync<Req, Resp>(
        "GetCompute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetComputeOutcomeCallable DatabuddyClient::GetComputeCallable(const GetComputeRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetComputeOutcome>>();
    GetComputeAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetComputeRequest&,
        GetComputeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetFileOutcome DatabuddyClient::GetFile(const GetFileRequest &request)
{
    auto outcome = MakeRequest(request, "GetFile");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetFileResponse rsp = GetFileResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetFileOutcome(rsp);
        else
            return GetFileOutcome(o.GetError());
    }
    else
    {
        return GetFileOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetFileAsync(const GetFileRequest& request, const GetFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetFileRequest&;
    using Resp = GetFileResponse;

    DoRequestAsync<Req, Resp>(
        "GetFile", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetFileOutcomeCallable DatabuddyClient::GetFileCallable(const GetFileRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetFileOutcome>>();
    GetFileAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetFileRequest&,
        GetFileOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetFileContentOutcome DatabuddyClient::GetFileContent(const GetFileContentRequest &request)
{
    auto outcome = MakeRequest(request, "GetFileContent");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetFileContentResponse rsp = GetFileContentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetFileContentOutcome(rsp);
        else
            return GetFileContentOutcome(o.GetError());
    }
    else
    {
        return GetFileContentOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetFileContentAsync(const GetFileContentRequest& request, const GetFileContentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetFileContentRequest&;
    using Resp = GetFileContentResponse;

    DoRequestAsync<Req, Resp>(
        "GetFileContent", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetFileContentOutcomeCallable DatabuddyClient::GetFileContentCallable(const GetFileContentRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetFileContentOutcome>>();
    GetFileContentAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetFileContentRequest&,
        GetFileContentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetFolderOutcome DatabuddyClient::GetFolder(const GetFolderRequest &request)
{
    auto outcome = MakeRequest(request, "GetFolder");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetFolderResponse rsp = GetFolderResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetFolderOutcome(rsp);
        else
            return GetFolderOutcome(o.GetError());
    }
    else
    {
        return GetFolderOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetFolderAsync(const GetFolderRequest& request, const GetFolderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetFolderRequest&;
    using Resp = GetFolderResponse;

    DoRequestAsync<Req, Resp>(
        "GetFolder", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetFolderOutcomeCallable DatabuddyClient::GetFolderCallable(const GetFolderRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetFolderOutcome>>();
    GetFolderAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetFolderRequest&,
        GetFolderOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetLocationOutcome DatabuddyClient::GetLocation(const GetLocationRequest &request)
{
    auto outcome = MakeRequest(request, "GetLocation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetLocationResponse rsp = GetLocationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetLocationOutcome(rsp);
        else
            return GetLocationOutcome(o.GetError());
    }
    else
    {
        return GetLocationOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetLocationAsync(const GetLocationRequest& request, const GetLocationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetLocationRequest&;
    using Resp = GetLocationResponse;

    DoRequestAsync<Req, Resp>(
        "GetLocation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetLocationOutcomeCallable DatabuddyClient::GetLocationCallable(const GetLocationRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetLocationOutcome>>();
    GetLocationAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetLocationRequest&,
        GetLocationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetModelOutcome DatabuddyClient::GetModel(const GetModelRequest &request)
{
    auto outcome = MakeRequest(request, "GetModel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetModelResponse rsp = GetModelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetModelOutcome(rsp);
        else
            return GetModelOutcome(o.GetError());
    }
    else
    {
        return GetModelOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetModelAsync(const GetModelRequest& request, const GetModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetModelRequest&;
    using Resp = GetModelResponse;

    DoRequestAsync<Req, Resp>(
        "GetModel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetModelOutcomeCallable DatabuddyClient::GetModelCallable(const GetModelRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetModelOutcome>>();
    GetModelAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetModelRequest&,
        GetModelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetModelVersionOutcome DatabuddyClient::GetModelVersion(const GetModelVersionRequest &request)
{
    auto outcome = MakeRequest(request, "GetModelVersion");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetModelVersionResponse rsp = GetModelVersionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetModelVersionOutcome(rsp);
        else
            return GetModelVersionOutcome(o.GetError());
    }
    else
    {
        return GetModelVersionOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetModelVersionAsync(const GetModelVersionRequest& request, const GetModelVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetModelVersionRequest&;
    using Resp = GetModelVersionResponse;

    DoRequestAsync<Req, Resp>(
        "GetModelVersion", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetModelVersionOutcomeCallable DatabuddyClient::GetModelVersionCallable(const GetModelVersionRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetModelVersionOutcome>>();
    GetModelVersionAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetModelVersionRequest&,
        GetModelVersionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetQueryOutcome DatabuddyClient::GetQuery(const GetQueryRequest &request)
{
    auto outcome = MakeRequest(request, "GetQuery");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetQueryResponse rsp = GetQueryResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetQueryOutcome(rsp);
        else
            return GetQueryOutcome(o.GetError());
    }
    else
    {
        return GetQueryOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetQueryAsync(const GetQueryRequest& request, const GetQueryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetQueryRequest&;
    using Resp = GetQueryResponse;

    DoRequestAsync<Req, Resp>(
        "GetQuery", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetQueryOutcomeCallable DatabuddyClient::GetQueryCallable(const GetQueryRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetQueryOutcome>>();
    GetQueryAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetQueryRequest&,
        GetQueryOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetQueryRunOutcome DatabuddyClient::GetQueryRun(const GetQueryRunRequest &request)
{
    auto outcome = MakeRequest(request, "GetQueryRun");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetQueryRunResponse rsp = GetQueryRunResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetQueryRunOutcome(rsp);
        else
            return GetQueryRunOutcome(o.GetError());
    }
    else
    {
        return GetQueryRunOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetQueryRunAsync(const GetQueryRunRequest& request, const GetQueryRunAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetQueryRunRequest&;
    using Resp = GetQueryRunResponse;

    DoRequestAsync<Req, Resp>(
        "GetQueryRun", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetQueryRunOutcomeCallable DatabuddyClient::GetQueryRunCallable(const GetQueryRunRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetQueryRunOutcome>>();
    GetQueryRunAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetQueryRunRequest&,
        GetQueryRunOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetSchemaOutcome DatabuddyClient::GetSchema(const GetSchemaRequest &request)
{
    auto outcome = MakeRequest(request, "GetSchema");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetSchemaResponse rsp = GetSchemaResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetSchemaOutcome(rsp);
        else
            return GetSchemaOutcome(o.GetError());
    }
    else
    {
        return GetSchemaOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetSchemaAsync(const GetSchemaRequest& request, const GetSchemaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetSchemaRequest&;
    using Resp = GetSchemaResponse;

    DoRequestAsync<Req, Resp>(
        "GetSchema", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetSchemaOutcomeCallable DatabuddyClient::GetSchemaCallable(const GetSchemaRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetSchemaOutcome>>();
    GetSchemaAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetSchemaRequest&,
        GetSchemaOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetSemanticModelOutcome DatabuddyClient::GetSemanticModel(const GetSemanticModelRequest &request)
{
    auto outcome = MakeRequest(request, "GetSemanticModel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetSemanticModelResponse rsp = GetSemanticModelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetSemanticModelOutcome(rsp);
        else
            return GetSemanticModelOutcome(o.GetError());
    }
    else
    {
        return GetSemanticModelOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetSemanticModelAsync(const GetSemanticModelRequest& request, const GetSemanticModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetSemanticModelRequest&;
    using Resp = GetSemanticModelResponse;

    DoRequestAsync<Req, Resp>(
        "GetSemanticModel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetSemanticModelOutcomeCallable DatabuddyClient::GetSemanticModelCallable(const GetSemanticModelRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetSemanticModelOutcome>>();
    GetSemanticModelAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetSemanticModelRequest&,
        GetSemanticModelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetSessionStatusOutcome DatabuddyClient::GetSessionStatus(const GetSessionStatusRequest &request)
{
    auto outcome = MakeRequest(request, "GetSessionStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetSessionStatusResponse rsp = GetSessionStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetSessionStatusOutcome(rsp);
        else
            return GetSessionStatusOutcome(o.GetError());
    }
    else
    {
        return GetSessionStatusOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetSessionStatusAsync(const GetSessionStatusRequest& request, const GetSessionStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetSessionStatusRequest&;
    using Resp = GetSessionStatusResponse;

    DoRequestAsync<Req, Resp>(
        "GetSessionStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetSessionStatusOutcomeCallable DatabuddyClient::GetSessionStatusCallable(const GetSessionStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetSessionStatusOutcome>>();
    GetSessionStatusAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetSessionStatusRequest&,
        GetSessionStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetTableOutcome DatabuddyClient::GetTable(const GetTableRequest &request)
{
    auto outcome = MakeRequest(request, "GetTable");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetTableResponse rsp = GetTableResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetTableOutcome(rsp);
        else
            return GetTableOutcome(o.GetError());
    }
    else
    {
        return GetTableOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetTableAsync(const GetTableRequest& request, const GetTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetTableRequest&;
    using Resp = GetTableResponse;

    DoRequestAsync<Req, Resp>(
        "GetTable", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetTableOutcomeCallable DatabuddyClient::GetTableCallable(const GetTableRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetTableOutcome>>();
    GetTableAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetTableRequest&,
        GetTableOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetTablesOutcome DatabuddyClient::GetTables(const GetTablesRequest &request)
{
    auto outcome = MakeRequest(request, "GetTables");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetTablesResponse rsp = GetTablesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetTablesOutcome(rsp);
        else
            return GetTablesOutcome(o.GetError());
    }
    else
    {
        return GetTablesOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetTablesAsync(const GetTablesRequest& request, const GetTablesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetTablesRequest&;
    using Resp = GetTablesResponse;

    DoRequestAsync<Req, Resp>(
        "GetTables", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetTablesOutcomeCallable DatabuddyClient::GetTablesCallable(const GetTablesRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetTablesOutcome>>();
    GetTablesAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetTablesRequest&,
        GetTablesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetTagsOutcome DatabuddyClient::GetTags(const GetTagsRequest &request)
{
    auto outcome = MakeRequest(request, "GetTags");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetTagsResponse rsp = GetTagsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetTagsOutcome(rsp);
        else
            return GetTagsOutcome(o.GetError());
    }
    else
    {
        return GetTagsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetTagsAsync(const GetTagsRequest& request, const GetTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetTagsRequest&;
    using Resp = GetTagsResponse;

    DoRequestAsync<Req, Resp>(
        "GetTags", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetTagsOutcomeCallable DatabuddyClient::GetTagsCallable(const GetTagsRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetTagsOutcome>>();
    GetTagsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetTagsRequest&,
        GetTagsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetViewOutcome DatabuddyClient::GetView(const GetViewRequest &request)
{
    auto outcome = MakeRequest(request, "GetView");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetViewResponse rsp = GetViewResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetViewOutcome(rsp);
        else
            return GetViewOutcome(o.GetError());
    }
    else
    {
        return GetViewOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetViewAsync(const GetViewRequest& request, const GetViewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetViewRequest&;
    using Resp = GetViewResponse;

    DoRequestAsync<Req, Resp>(
        "GetView", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetViewOutcomeCallable DatabuddyClient::GetViewCallable(const GetViewRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetViewOutcome>>();
    GetViewAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetViewRequest&,
        GetViewOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetVolumeOutcome DatabuddyClient::GetVolume(const GetVolumeRequest &request)
{
    auto outcome = MakeRequest(request, "GetVolume");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetVolumeResponse rsp = GetVolumeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetVolumeOutcome(rsp);
        else
            return GetVolumeOutcome(o.GetError());
    }
    else
    {
        return GetVolumeOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetVolumeAsync(const GetVolumeRequest& request, const GetVolumeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetVolumeRequest&;
    using Resp = GetVolumeResponse;

    DoRequestAsync<Req, Resp>(
        "GetVolume", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetVolumeOutcomeCallable DatabuddyClient::GetVolumeCallable(const GetVolumeRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetVolumeOutcome>>();
    GetVolumeAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetVolumeRequest&,
        GetVolumeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetWorkflowOutcome DatabuddyClient::GetWorkflow(const GetWorkflowRequest &request)
{
    auto outcome = MakeRequest(request, "GetWorkflow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetWorkflowResponse rsp = GetWorkflowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetWorkflowOutcome(rsp);
        else
            return GetWorkflowOutcome(o.GetError());
    }
    else
    {
        return GetWorkflowOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetWorkflowAsync(const GetWorkflowRequest& request, const GetWorkflowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetWorkflowRequest&;
    using Resp = GetWorkflowResponse;

    DoRequestAsync<Req, Resp>(
        "GetWorkflow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetWorkflowOutcomeCallable DatabuddyClient::GetWorkflowCallable(const GetWorkflowRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetWorkflowOutcome>>();
    GetWorkflowAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetWorkflowRequest&,
        GetWorkflowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetWorkflowRunOutcome DatabuddyClient::GetWorkflowRun(const GetWorkflowRunRequest &request)
{
    auto outcome = MakeRequest(request, "GetWorkflowRun");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetWorkflowRunResponse rsp = GetWorkflowRunResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetWorkflowRunOutcome(rsp);
        else
            return GetWorkflowRunOutcome(o.GetError());
    }
    else
    {
        return GetWorkflowRunOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetWorkflowRunAsync(const GetWorkflowRunRequest& request, const GetWorkflowRunAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetWorkflowRunRequest&;
    using Resp = GetWorkflowRunResponse;

    DoRequestAsync<Req, Resp>(
        "GetWorkflowRun", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetWorkflowRunOutcomeCallable DatabuddyClient::GetWorkflowRunCallable(const GetWorkflowRunRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetWorkflowRunOutcome>>();
    GetWorkflowRunAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetWorkflowRunRequest&,
        GetWorkflowRunOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetWorkflowTaskRunOutcome DatabuddyClient::GetWorkflowTaskRun(const GetWorkflowTaskRunRequest &request)
{
    auto outcome = MakeRequest(request, "GetWorkflowTaskRun");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetWorkflowTaskRunResponse rsp = GetWorkflowTaskRunResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetWorkflowTaskRunOutcome(rsp);
        else
            return GetWorkflowTaskRunOutcome(o.GetError());
    }
    else
    {
        return GetWorkflowTaskRunOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetWorkflowTaskRunAsync(const GetWorkflowTaskRunRequest& request, const GetWorkflowTaskRunAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetWorkflowTaskRunRequest&;
    using Resp = GetWorkflowTaskRunResponse;

    DoRequestAsync<Req, Resp>(
        "GetWorkflowTaskRun", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetWorkflowTaskRunOutcomeCallable DatabuddyClient::GetWorkflowTaskRunCallable(const GetWorkflowTaskRunRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetWorkflowTaskRunOutcome>>();
    GetWorkflowTaskRunAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetWorkflowTaskRunRequest&,
        GetWorkflowTaskRunOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GetWorkspaceOutcome DatabuddyClient::GetWorkspace(const GetWorkspaceRequest &request)
{
    auto outcome = MakeRequest(request, "GetWorkspace");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetWorkspaceResponse rsp = GetWorkspaceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetWorkspaceOutcome(rsp);
        else
            return GetWorkspaceOutcome(o.GetError());
    }
    else
    {
        return GetWorkspaceOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GetWorkspaceAsync(const GetWorkspaceRequest& request, const GetWorkspaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetWorkspaceRequest&;
    using Resp = GetWorkspaceResponse;

    DoRequestAsync<Req, Resp>(
        "GetWorkspace", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GetWorkspaceOutcomeCallable DatabuddyClient::GetWorkspaceCallable(const GetWorkspaceRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetWorkspaceOutcome>>();
    GetWorkspaceAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GetWorkspaceRequest&,
        GetWorkspaceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::GrantEntityPermissionOutcome DatabuddyClient::GrantEntityPermission(const GrantEntityPermissionRequest &request)
{
    auto outcome = MakeRequest(request, "GrantEntityPermission");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GrantEntityPermissionResponse rsp = GrantEntityPermissionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GrantEntityPermissionOutcome(rsp);
        else
            return GrantEntityPermissionOutcome(o.GetError());
    }
    else
    {
        return GrantEntityPermissionOutcome(outcome.GetError());
    }
}

void DatabuddyClient::GrantEntityPermissionAsync(const GrantEntityPermissionRequest& request, const GrantEntityPermissionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GrantEntityPermissionRequest&;
    using Resp = GrantEntityPermissionResponse;

    DoRequestAsync<Req, Resp>(
        "GrantEntityPermission", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::GrantEntityPermissionOutcomeCallable DatabuddyClient::GrantEntityPermissionCallable(const GrantEntityPermissionRequest &request)
{
    const auto prom = std::make_shared<std::promise<GrantEntityPermissionOutcome>>();
    GrantEntityPermissionAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const GrantEntityPermissionRequest&,
        GrantEntityPermissionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::KillWorkflowRunOutcome DatabuddyClient::KillWorkflowRun(const KillWorkflowRunRequest &request)
{
    auto outcome = MakeRequest(request, "KillWorkflowRun");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        KillWorkflowRunResponse rsp = KillWorkflowRunResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return KillWorkflowRunOutcome(rsp);
        else
            return KillWorkflowRunOutcome(o.GetError());
    }
    else
    {
        return KillWorkflowRunOutcome(outcome.GetError());
    }
}

void DatabuddyClient::KillWorkflowRunAsync(const KillWorkflowRunRequest& request, const KillWorkflowRunAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const KillWorkflowRunRequest&;
    using Resp = KillWorkflowRunResponse;

    DoRequestAsync<Req, Resp>(
        "KillWorkflowRun", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::KillWorkflowRunOutcomeCallable DatabuddyClient::KillWorkflowRunCallable(const KillWorkflowRunRequest &request)
{
    const auto prom = std::make_shared<std::promise<KillWorkflowRunOutcome>>();
    KillWorkflowRunAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const KillWorkflowRunRequest&,
        KillWorkflowRunOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListAnalysisSpacesOutcome DatabuddyClient::ListAnalysisSpaces(const ListAnalysisSpacesRequest &request)
{
    auto outcome = MakeRequest(request, "ListAnalysisSpaces");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListAnalysisSpacesResponse rsp = ListAnalysisSpacesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListAnalysisSpacesOutcome(rsp);
        else
            return ListAnalysisSpacesOutcome(o.GetError());
    }
    else
    {
        return ListAnalysisSpacesOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListAnalysisSpacesAsync(const ListAnalysisSpacesRequest& request, const ListAnalysisSpacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListAnalysisSpacesRequest&;
    using Resp = ListAnalysisSpacesResponse;

    DoRequestAsync<Req, Resp>(
        "ListAnalysisSpaces", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListAnalysisSpacesOutcomeCallable DatabuddyClient::ListAnalysisSpacesCallable(const ListAnalysisSpacesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListAnalysisSpacesOutcome>>();
    ListAnalysisSpacesAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListAnalysisSpacesRequest&,
        ListAnalysisSpacesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListCatalogNamesOutcome DatabuddyClient::ListCatalogNames(const ListCatalogNamesRequest &request)
{
    auto outcome = MakeRequest(request, "ListCatalogNames");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListCatalogNamesResponse rsp = ListCatalogNamesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListCatalogNamesOutcome(rsp);
        else
            return ListCatalogNamesOutcome(o.GetError());
    }
    else
    {
        return ListCatalogNamesOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListCatalogNamesAsync(const ListCatalogNamesRequest& request, const ListCatalogNamesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListCatalogNamesRequest&;
    using Resp = ListCatalogNamesResponse;

    DoRequestAsync<Req, Resp>(
        "ListCatalogNames", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListCatalogNamesOutcomeCallable DatabuddyClient::ListCatalogNamesCallable(const ListCatalogNamesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListCatalogNamesOutcome>>();
    ListCatalogNamesAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListCatalogNamesRequest&,
        ListCatalogNamesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListCatalogsOutcome DatabuddyClient::ListCatalogs(const ListCatalogsRequest &request)
{
    auto outcome = MakeRequest(request, "ListCatalogs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListCatalogsResponse rsp = ListCatalogsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListCatalogsOutcome(rsp);
        else
            return ListCatalogsOutcome(o.GetError());
    }
    else
    {
        return ListCatalogsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListCatalogsAsync(const ListCatalogsRequest& request, const ListCatalogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListCatalogsRequest&;
    using Resp = ListCatalogsResponse;

    DoRequestAsync<Req, Resp>(
        "ListCatalogs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListCatalogsOutcomeCallable DatabuddyClient::ListCatalogsCallable(const ListCatalogsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListCatalogsOutcome>>();
    ListCatalogsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListCatalogsRequest&,
        ListCatalogsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListConsoleGroupUsersOutcome DatabuddyClient::ListConsoleGroupUsers(const ListConsoleGroupUsersRequest &request)
{
    auto outcome = MakeRequest(request, "ListConsoleGroupUsers");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListConsoleGroupUsersResponse rsp = ListConsoleGroupUsersResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListConsoleGroupUsersOutcome(rsp);
        else
            return ListConsoleGroupUsersOutcome(o.GetError());
    }
    else
    {
        return ListConsoleGroupUsersOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListConsoleGroupUsersAsync(const ListConsoleGroupUsersRequest& request, const ListConsoleGroupUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListConsoleGroupUsersRequest&;
    using Resp = ListConsoleGroupUsersResponse;

    DoRequestAsync<Req, Resp>(
        "ListConsoleGroupUsers", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListConsoleGroupUsersOutcomeCallable DatabuddyClient::ListConsoleGroupUsersCallable(const ListConsoleGroupUsersRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListConsoleGroupUsersOutcome>>();
    ListConsoleGroupUsersAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListConsoleGroupUsersRequest&,
        ListConsoleGroupUsersOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListConsoleGroupsOutcome DatabuddyClient::ListConsoleGroups(const ListConsoleGroupsRequest &request)
{
    auto outcome = MakeRequest(request, "ListConsoleGroups");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListConsoleGroupsResponse rsp = ListConsoleGroupsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListConsoleGroupsOutcome(rsp);
        else
            return ListConsoleGroupsOutcome(o.GetError());
    }
    else
    {
        return ListConsoleGroupsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListConsoleGroupsAsync(const ListConsoleGroupsRequest& request, const ListConsoleGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListConsoleGroupsRequest&;
    using Resp = ListConsoleGroupsResponse;

    DoRequestAsync<Req, Resp>(
        "ListConsoleGroups", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListConsoleGroupsOutcomeCallable DatabuddyClient::ListConsoleGroupsCallable(const ListConsoleGroupsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListConsoleGroupsOutcome>>();
    ListConsoleGroupsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListConsoleGroupsRequest&,
        ListConsoleGroupsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListConsoleRolesOutcome DatabuddyClient::ListConsoleRoles(const ListConsoleRolesRequest &request)
{
    auto outcome = MakeRequest(request, "ListConsoleRoles");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListConsoleRolesResponse rsp = ListConsoleRolesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListConsoleRolesOutcome(rsp);
        else
            return ListConsoleRolesOutcome(o.GetError());
    }
    else
    {
        return ListConsoleRolesOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListConsoleRolesAsync(const ListConsoleRolesRequest& request, const ListConsoleRolesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListConsoleRolesRequest&;
    using Resp = ListConsoleRolesResponse;

    DoRequestAsync<Req, Resp>(
        "ListConsoleRoles", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListConsoleRolesOutcomeCallable DatabuddyClient::ListConsoleRolesCallable(const ListConsoleRolesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListConsoleRolesOutcome>>();
    ListConsoleRolesAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListConsoleRolesRequest&,
        ListConsoleRolesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListConsoleUsersOutcome DatabuddyClient::ListConsoleUsers(const ListConsoleUsersRequest &request)
{
    auto outcome = MakeRequest(request, "ListConsoleUsers");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListConsoleUsersResponse rsp = ListConsoleUsersResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListConsoleUsersOutcome(rsp);
        else
            return ListConsoleUsersOutcome(o.GetError());
    }
    else
    {
        return ListConsoleUsersOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListConsoleUsersAsync(const ListConsoleUsersRequest& request, const ListConsoleUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListConsoleUsersRequest&;
    using Resp = ListConsoleUsersResponse;

    DoRequestAsync<Req, Resp>(
        "ListConsoleUsers", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListConsoleUsersOutcomeCallable DatabuddyClient::ListConsoleUsersCallable(const ListConsoleUsersRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListConsoleUsersOutcome>>();
    ListConsoleUsersAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListConsoleUsersRequest&,
        ListConsoleUsersOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListEntityPermissionScopesOutcome DatabuddyClient::ListEntityPermissionScopes(const ListEntityPermissionScopesRequest &request)
{
    auto outcome = MakeRequest(request, "ListEntityPermissionScopes");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListEntityPermissionScopesResponse rsp = ListEntityPermissionScopesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListEntityPermissionScopesOutcome(rsp);
        else
            return ListEntityPermissionScopesOutcome(o.GetError());
    }
    else
    {
        return ListEntityPermissionScopesOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListEntityPermissionScopesAsync(const ListEntityPermissionScopesRequest& request, const ListEntityPermissionScopesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListEntityPermissionScopesRequest&;
    using Resp = ListEntityPermissionScopesResponse;

    DoRequestAsync<Req, Resp>(
        "ListEntityPermissionScopes", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListEntityPermissionScopesOutcomeCallable DatabuddyClient::ListEntityPermissionScopesCallable(const ListEntityPermissionScopesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListEntityPermissionScopesOutcome>>();
    ListEntityPermissionScopesAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListEntityPermissionScopesRequest&,
        ListEntityPermissionScopesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListEntityPermissionsOutcome DatabuddyClient::ListEntityPermissions(const ListEntityPermissionsRequest &request)
{
    auto outcome = MakeRequest(request, "ListEntityPermissions");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListEntityPermissionsResponse rsp = ListEntityPermissionsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListEntityPermissionsOutcome(rsp);
        else
            return ListEntityPermissionsOutcome(o.GetError());
    }
    else
    {
        return ListEntityPermissionsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListEntityPermissionsAsync(const ListEntityPermissionsRequest& request, const ListEntityPermissionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListEntityPermissionsRequest&;
    using Resp = ListEntityPermissionsResponse;

    DoRequestAsync<Req, Resp>(
        "ListEntityPermissions", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListEntityPermissionsOutcomeCallable DatabuddyClient::ListEntityPermissionsCallable(const ListEntityPermissionsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListEntityPermissionsOutcome>>();
    ListEntityPermissionsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListEntityPermissionsRequest&,
        ListEntityPermissionsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListEntityTypeMetasOutcome DatabuddyClient::ListEntityTypeMetas(const ListEntityTypeMetasRequest &request)
{
    auto outcome = MakeRequest(request, "ListEntityTypeMetas");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListEntityTypeMetasResponse rsp = ListEntityTypeMetasResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListEntityTypeMetasOutcome(rsp);
        else
            return ListEntityTypeMetasOutcome(o.GetError());
    }
    else
    {
        return ListEntityTypeMetasOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListEntityTypeMetasAsync(const ListEntityTypeMetasRequest& request, const ListEntityTypeMetasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListEntityTypeMetasRequest&;
    using Resp = ListEntityTypeMetasResponse;

    DoRequestAsync<Req, Resp>(
        "ListEntityTypeMetas", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListEntityTypeMetasOutcomeCallable DatabuddyClient::ListEntityTypeMetasCallable(const ListEntityTypeMetasRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListEntityTypeMetasOutcome>>();
    ListEntityTypeMetasAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListEntityTypeMetasRequest&,
        ListEntityTypeMetasOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListFeatureTablesOutcome DatabuddyClient::ListFeatureTables(const ListFeatureTablesRequest &request)
{
    auto outcome = MakeRequest(request, "ListFeatureTables");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListFeatureTablesResponse rsp = ListFeatureTablesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListFeatureTablesOutcome(rsp);
        else
            return ListFeatureTablesOutcome(o.GetError());
    }
    else
    {
        return ListFeatureTablesOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListFeatureTablesAsync(const ListFeatureTablesRequest& request, const ListFeatureTablesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListFeatureTablesRequest&;
    using Resp = ListFeatureTablesResponse;

    DoRequestAsync<Req, Resp>(
        "ListFeatureTables", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListFeatureTablesOutcomeCallable DatabuddyClient::ListFeatureTablesCallable(const ListFeatureTablesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListFeatureTablesOutcome>>();
    ListFeatureTablesAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListFeatureTablesRequest&,
        ListFeatureTablesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListFilesOutcome DatabuddyClient::ListFiles(const ListFilesRequest &request)
{
    auto outcome = MakeRequest(request, "ListFiles");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListFilesResponse rsp = ListFilesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListFilesOutcome(rsp);
        else
            return ListFilesOutcome(o.GetError());
    }
    else
    {
        return ListFilesOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListFilesAsync(const ListFilesRequest& request, const ListFilesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListFilesRequest&;
    using Resp = ListFilesResponse;

    DoRequestAsync<Req, Resp>(
        "ListFiles", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListFilesOutcomeCallable DatabuddyClient::ListFilesCallable(const ListFilesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListFilesOutcome>>();
    ListFilesAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListFilesRequest&,
        ListFilesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListLocationsOutcome DatabuddyClient::ListLocations(const ListLocationsRequest &request)
{
    auto outcome = MakeRequest(request, "ListLocations");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListLocationsResponse rsp = ListLocationsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListLocationsOutcome(rsp);
        else
            return ListLocationsOutcome(o.GetError());
    }
    else
    {
        return ListLocationsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListLocationsAsync(const ListLocationsRequest& request, const ListLocationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListLocationsRequest&;
    using Resp = ListLocationsResponse;

    DoRequestAsync<Req, Resp>(
        "ListLocations", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListLocationsOutcomeCallable DatabuddyClient::ListLocationsCallable(const ListLocationsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListLocationsOutcome>>();
    ListLocationsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListLocationsRequest&,
        ListLocationsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListModelsOutcome DatabuddyClient::ListModels(const ListModelsRequest &request)
{
    auto outcome = MakeRequest(request, "ListModels");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListModelsResponse rsp = ListModelsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListModelsOutcome(rsp);
        else
            return ListModelsOutcome(o.GetError());
    }
    else
    {
        return ListModelsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListModelsAsync(const ListModelsRequest& request, const ListModelsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListModelsRequest&;
    using Resp = ListModelsResponse;

    DoRequestAsync<Req, Resp>(
        "ListModels", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListModelsOutcomeCallable DatabuddyClient::ListModelsCallable(const ListModelsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListModelsOutcome>>();
    ListModelsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListModelsRequest&,
        ListModelsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListQueriesOutcome DatabuddyClient::ListQueries(const ListQueriesRequest &request)
{
    auto outcome = MakeRequest(request, "ListQueries");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListQueriesResponse rsp = ListQueriesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListQueriesOutcome(rsp);
        else
            return ListQueriesOutcome(o.GetError());
    }
    else
    {
        return ListQueriesOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListQueriesAsync(const ListQueriesRequest& request, const ListQueriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListQueriesRequest&;
    using Resp = ListQueriesResponse;

    DoRequestAsync<Req, Resp>(
        "ListQueries", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListQueriesOutcomeCallable DatabuddyClient::ListQueriesCallable(const ListQueriesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListQueriesOutcome>>();
    ListQueriesAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListQueriesRequest&,
        ListQueriesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListQueryRunsOutcome DatabuddyClient::ListQueryRuns(const ListQueryRunsRequest &request)
{
    auto outcome = MakeRequest(request, "ListQueryRuns");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListQueryRunsResponse rsp = ListQueryRunsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListQueryRunsOutcome(rsp);
        else
            return ListQueryRunsOutcome(o.GetError());
    }
    else
    {
        return ListQueryRunsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListQueryRunsAsync(const ListQueryRunsRequest& request, const ListQueryRunsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListQueryRunsRequest&;
    using Resp = ListQueryRunsResponse;

    DoRequestAsync<Req, Resp>(
        "ListQueryRuns", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListQueryRunsOutcomeCallable DatabuddyClient::ListQueryRunsCallable(const ListQueryRunsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListQueryRunsOutcome>>();
    ListQueryRunsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListQueryRunsRequest&,
        ListQueryRunsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListReleasedQueriesOutcome DatabuddyClient::ListReleasedQueries(const ListReleasedQueriesRequest &request)
{
    auto outcome = MakeRequest(request, "ListReleasedQueries");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListReleasedQueriesResponse rsp = ListReleasedQueriesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListReleasedQueriesOutcome(rsp);
        else
            return ListReleasedQueriesOutcome(o.GetError());
    }
    else
    {
        return ListReleasedQueriesOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListReleasedQueriesAsync(const ListReleasedQueriesRequest& request, const ListReleasedQueriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListReleasedQueriesRequest&;
    using Resp = ListReleasedQueriesResponse;

    DoRequestAsync<Req, Resp>(
        "ListReleasedQueries", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListReleasedQueriesOutcomeCallable DatabuddyClient::ListReleasedQueriesCallable(const ListReleasedQueriesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListReleasedQueriesOutcome>>();
    ListReleasedQueriesAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListReleasedQueriesRequest&,
        ListReleasedQueriesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListScheduledTaskLogsOutcome DatabuddyClient::ListScheduledTaskLogs(const ListScheduledTaskLogsRequest &request)
{
    auto outcome = MakeRequest(request, "ListScheduledTaskLogs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListScheduledTaskLogsResponse rsp = ListScheduledTaskLogsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListScheduledTaskLogsOutcome(rsp);
        else
            return ListScheduledTaskLogsOutcome(o.GetError());
    }
    else
    {
        return ListScheduledTaskLogsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListScheduledTaskLogsAsync(const ListScheduledTaskLogsRequest& request, const ListScheduledTaskLogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListScheduledTaskLogsRequest&;
    using Resp = ListScheduledTaskLogsResponse;

    DoRequestAsync<Req, Resp>(
        "ListScheduledTaskLogs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListScheduledTaskLogsOutcomeCallable DatabuddyClient::ListScheduledTaskLogsCallable(const ListScheduledTaskLogsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListScheduledTaskLogsOutcome>>();
    ListScheduledTaskLogsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListScheduledTaskLogsRequest&,
        ListScheduledTaskLogsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListScheduledTasksOutcome DatabuddyClient::ListScheduledTasks(const ListScheduledTasksRequest &request)
{
    auto outcome = MakeRequest(request, "ListScheduledTasks");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListScheduledTasksResponse rsp = ListScheduledTasksResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListScheduledTasksOutcome(rsp);
        else
            return ListScheduledTasksOutcome(o.GetError());
    }
    else
    {
        return ListScheduledTasksOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListScheduledTasksAsync(const ListScheduledTasksRequest& request, const ListScheduledTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListScheduledTasksRequest&;
    using Resp = ListScheduledTasksResponse;

    DoRequestAsync<Req, Resp>(
        "ListScheduledTasks", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListScheduledTasksOutcomeCallable DatabuddyClient::ListScheduledTasksCallable(const ListScheduledTasksRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListScheduledTasksOutcome>>();
    ListScheduledTasksAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListScheduledTasksRequest&,
        ListScheduledTasksOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListSchemaNamesOutcome DatabuddyClient::ListSchemaNames(const ListSchemaNamesRequest &request)
{
    auto outcome = MakeRequest(request, "ListSchemaNames");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListSchemaNamesResponse rsp = ListSchemaNamesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListSchemaNamesOutcome(rsp);
        else
            return ListSchemaNamesOutcome(o.GetError());
    }
    else
    {
        return ListSchemaNamesOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListSchemaNamesAsync(const ListSchemaNamesRequest& request, const ListSchemaNamesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListSchemaNamesRequest&;
    using Resp = ListSchemaNamesResponse;

    DoRequestAsync<Req, Resp>(
        "ListSchemaNames", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListSchemaNamesOutcomeCallable DatabuddyClient::ListSchemaNamesCallable(const ListSchemaNamesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListSchemaNamesOutcome>>();
    ListSchemaNamesAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListSchemaNamesRequest&,
        ListSchemaNamesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListSchemasOutcome DatabuddyClient::ListSchemas(const ListSchemasRequest &request)
{
    auto outcome = MakeRequest(request, "ListSchemas");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListSchemasResponse rsp = ListSchemasResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListSchemasOutcome(rsp);
        else
            return ListSchemasOutcome(o.GetError());
    }
    else
    {
        return ListSchemasOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListSchemasAsync(const ListSchemasRequest& request, const ListSchemasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListSchemasRequest&;
    using Resp = ListSchemasResponse;

    DoRequestAsync<Req, Resp>(
        "ListSchemas", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListSchemasOutcomeCallable DatabuddyClient::ListSchemasCallable(const ListSchemasRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListSchemasOutcome>>();
    ListSchemasAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListSchemasRequest&,
        ListSchemasOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListSemanticModelsOutcome DatabuddyClient::ListSemanticModels(const ListSemanticModelsRequest &request)
{
    auto outcome = MakeRequest(request, "ListSemanticModels");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListSemanticModelsResponse rsp = ListSemanticModelsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListSemanticModelsOutcome(rsp);
        else
            return ListSemanticModelsOutcome(o.GetError());
    }
    else
    {
        return ListSemanticModelsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListSemanticModelsAsync(const ListSemanticModelsRequest& request, const ListSemanticModelsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListSemanticModelsRequest&;
    using Resp = ListSemanticModelsResponse;

    DoRequestAsync<Req, Resp>(
        "ListSemanticModels", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListSemanticModelsOutcomeCallable DatabuddyClient::ListSemanticModelsCallable(const ListSemanticModelsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListSemanticModelsOutcome>>();
    ListSemanticModelsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListSemanticModelsRequest&,
        ListSemanticModelsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListTableNamesOutcome DatabuddyClient::ListTableNames(const ListTableNamesRequest &request)
{
    auto outcome = MakeRequest(request, "ListTableNames");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListTableNamesResponse rsp = ListTableNamesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListTableNamesOutcome(rsp);
        else
            return ListTableNamesOutcome(o.GetError());
    }
    else
    {
        return ListTableNamesOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListTableNamesAsync(const ListTableNamesRequest& request, const ListTableNamesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListTableNamesRequest&;
    using Resp = ListTableNamesResponse;

    DoRequestAsync<Req, Resp>(
        "ListTableNames", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListTableNamesOutcomeCallable DatabuddyClient::ListTableNamesCallable(const ListTableNamesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListTableNamesOutcome>>();
    ListTableNamesAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListTableNamesRequest&,
        ListTableNamesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListTablesOutcome DatabuddyClient::ListTables(const ListTablesRequest &request)
{
    auto outcome = MakeRequest(request, "ListTables");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListTablesResponse rsp = ListTablesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListTablesOutcome(rsp);
        else
            return ListTablesOutcome(o.GetError());
    }
    else
    {
        return ListTablesOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListTablesAsync(const ListTablesRequest& request, const ListTablesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListTablesRequest&;
    using Resp = ListTablesResponse;

    DoRequestAsync<Req, Resp>(
        "ListTables", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListTablesOutcomeCallable DatabuddyClient::ListTablesCallable(const ListTablesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListTablesOutcome>>();
    ListTablesAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListTablesRequest&,
        ListTablesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListTagsOutcome DatabuddyClient::ListTags(const ListTagsRequest &request)
{
    auto outcome = MakeRequest(request, "ListTags");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListTagsResponse rsp = ListTagsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListTagsOutcome(rsp);
        else
            return ListTagsOutcome(o.GetError());
    }
    else
    {
        return ListTagsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListTagsAsync(const ListTagsRequest& request, const ListTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListTagsRequest&;
    using Resp = ListTagsResponse;

    DoRequestAsync<Req, Resp>(
        "ListTags", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListTagsOutcomeCallable DatabuddyClient::ListTagsCallable(const ListTagsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListTagsOutcome>>();
    ListTagsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListTagsRequest&,
        ListTagsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListViewNamesOutcome DatabuddyClient::ListViewNames(const ListViewNamesRequest &request)
{
    auto outcome = MakeRequest(request, "ListViewNames");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListViewNamesResponse rsp = ListViewNamesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListViewNamesOutcome(rsp);
        else
            return ListViewNamesOutcome(o.GetError());
    }
    else
    {
        return ListViewNamesOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListViewNamesAsync(const ListViewNamesRequest& request, const ListViewNamesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListViewNamesRequest&;
    using Resp = ListViewNamesResponse;

    DoRequestAsync<Req, Resp>(
        "ListViewNames", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListViewNamesOutcomeCallable DatabuddyClient::ListViewNamesCallable(const ListViewNamesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListViewNamesOutcome>>();
    ListViewNamesAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListViewNamesRequest&,
        ListViewNamesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListViewsOutcome DatabuddyClient::ListViews(const ListViewsRequest &request)
{
    auto outcome = MakeRequest(request, "ListViews");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListViewsResponse rsp = ListViewsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListViewsOutcome(rsp);
        else
            return ListViewsOutcome(o.GetError());
    }
    else
    {
        return ListViewsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListViewsAsync(const ListViewsRequest& request, const ListViewsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListViewsRequest&;
    using Resp = ListViewsResponse;

    DoRequestAsync<Req, Resp>(
        "ListViews", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListViewsOutcomeCallable DatabuddyClient::ListViewsCallable(const ListViewsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListViewsOutcome>>();
    ListViewsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListViewsRequest&,
        ListViewsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListVolumesOutcome DatabuddyClient::ListVolumes(const ListVolumesRequest &request)
{
    auto outcome = MakeRequest(request, "ListVolumes");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListVolumesResponse rsp = ListVolumesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListVolumesOutcome(rsp);
        else
            return ListVolumesOutcome(o.GetError());
    }
    else
    {
        return ListVolumesOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListVolumesAsync(const ListVolumesRequest& request, const ListVolumesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListVolumesRequest&;
    using Resp = ListVolumesResponse;

    DoRequestAsync<Req, Resp>(
        "ListVolumes", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListVolumesOutcomeCallable DatabuddyClient::ListVolumesCallable(const ListVolumesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListVolumesOutcome>>();
    ListVolumesAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListVolumesRequest&,
        ListVolumesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListWorkflowRunsOutcome DatabuddyClient::ListWorkflowRuns(const ListWorkflowRunsRequest &request)
{
    auto outcome = MakeRequest(request, "ListWorkflowRuns");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListWorkflowRunsResponse rsp = ListWorkflowRunsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListWorkflowRunsOutcome(rsp);
        else
            return ListWorkflowRunsOutcome(o.GetError());
    }
    else
    {
        return ListWorkflowRunsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListWorkflowRunsAsync(const ListWorkflowRunsRequest& request, const ListWorkflowRunsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListWorkflowRunsRequest&;
    using Resp = ListWorkflowRunsResponse;

    DoRequestAsync<Req, Resp>(
        "ListWorkflowRuns", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListWorkflowRunsOutcomeCallable DatabuddyClient::ListWorkflowRunsCallable(const ListWorkflowRunsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListWorkflowRunsOutcome>>();
    ListWorkflowRunsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListWorkflowRunsRequest&,
        ListWorkflowRunsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListWorkflowTaskRunsOutcome DatabuddyClient::ListWorkflowTaskRuns(const ListWorkflowTaskRunsRequest &request)
{
    auto outcome = MakeRequest(request, "ListWorkflowTaskRuns");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListWorkflowTaskRunsResponse rsp = ListWorkflowTaskRunsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListWorkflowTaskRunsOutcome(rsp);
        else
            return ListWorkflowTaskRunsOutcome(o.GetError());
    }
    else
    {
        return ListWorkflowTaskRunsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListWorkflowTaskRunsAsync(const ListWorkflowTaskRunsRequest& request, const ListWorkflowTaskRunsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListWorkflowTaskRunsRequest&;
    using Resp = ListWorkflowTaskRunsResponse;

    DoRequestAsync<Req, Resp>(
        "ListWorkflowTaskRuns", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListWorkflowTaskRunsOutcomeCallable DatabuddyClient::ListWorkflowTaskRunsCallable(const ListWorkflowTaskRunsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListWorkflowTaskRunsOutcome>>();
    ListWorkflowTaskRunsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListWorkflowTaskRunsRequest&,
        ListWorkflowTaskRunsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListWorkflowsOutcome DatabuddyClient::ListWorkflows(const ListWorkflowsRequest &request)
{
    auto outcome = MakeRequest(request, "ListWorkflows");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListWorkflowsResponse rsp = ListWorkflowsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListWorkflowsOutcome(rsp);
        else
            return ListWorkflowsOutcome(o.GetError());
    }
    else
    {
        return ListWorkflowsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListWorkflowsAsync(const ListWorkflowsRequest& request, const ListWorkflowsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListWorkflowsRequest&;
    using Resp = ListWorkflowsResponse;

    DoRequestAsync<Req, Resp>(
        "ListWorkflows", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListWorkflowsOutcomeCallable DatabuddyClient::ListWorkflowsCallable(const ListWorkflowsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListWorkflowsOutcome>>();
    ListWorkflowsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListWorkflowsRequest&,
        ListWorkflowsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListWorkspaceGroupUsersOutcome DatabuddyClient::ListWorkspaceGroupUsers(const ListWorkspaceGroupUsersRequest &request)
{
    auto outcome = MakeRequest(request, "ListWorkspaceGroupUsers");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListWorkspaceGroupUsersResponse rsp = ListWorkspaceGroupUsersResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListWorkspaceGroupUsersOutcome(rsp);
        else
            return ListWorkspaceGroupUsersOutcome(o.GetError());
    }
    else
    {
        return ListWorkspaceGroupUsersOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListWorkspaceGroupUsersAsync(const ListWorkspaceGroupUsersRequest& request, const ListWorkspaceGroupUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListWorkspaceGroupUsersRequest&;
    using Resp = ListWorkspaceGroupUsersResponse;

    DoRequestAsync<Req, Resp>(
        "ListWorkspaceGroupUsers", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListWorkspaceGroupUsersOutcomeCallable DatabuddyClient::ListWorkspaceGroupUsersCallable(const ListWorkspaceGroupUsersRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListWorkspaceGroupUsersOutcome>>();
    ListWorkspaceGroupUsersAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListWorkspaceGroupUsersRequest&,
        ListWorkspaceGroupUsersOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListWorkspaceGroupsOutcome DatabuddyClient::ListWorkspaceGroups(const ListWorkspaceGroupsRequest &request)
{
    auto outcome = MakeRequest(request, "ListWorkspaceGroups");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListWorkspaceGroupsResponse rsp = ListWorkspaceGroupsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListWorkspaceGroupsOutcome(rsp);
        else
            return ListWorkspaceGroupsOutcome(o.GetError());
    }
    else
    {
        return ListWorkspaceGroupsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListWorkspaceGroupsAsync(const ListWorkspaceGroupsRequest& request, const ListWorkspaceGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListWorkspaceGroupsRequest&;
    using Resp = ListWorkspaceGroupsResponse;

    DoRequestAsync<Req, Resp>(
        "ListWorkspaceGroups", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListWorkspaceGroupsOutcomeCallable DatabuddyClient::ListWorkspaceGroupsCallable(const ListWorkspaceGroupsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListWorkspaceGroupsOutcome>>();
    ListWorkspaceGroupsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListWorkspaceGroupsRequest&,
        ListWorkspaceGroupsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListWorkspaceRolesOutcome DatabuddyClient::ListWorkspaceRoles(const ListWorkspaceRolesRequest &request)
{
    auto outcome = MakeRequest(request, "ListWorkspaceRoles");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListWorkspaceRolesResponse rsp = ListWorkspaceRolesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListWorkspaceRolesOutcome(rsp);
        else
            return ListWorkspaceRolesOutcome(o.GetError());
    }
    else
    {
        return ListWorkspaceRolesOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListWorkspaceRolesAsync(const ListWorkspaceRolesRequest& request, const ListWorkspaceRolesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListWorkspaceRolesRequest&;
    using Resp = ListWorkspaceRolesResponse;

    DoRequestAsync<Req, Resp>(
        "ListWorkspaceRoles", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListWorkspaceRolesOutcomeCallable DatabuddyClient::ListWorkspaceRolesCallable(const ListWorkspaceRolesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListWorkspaceRolesOutcome>>();
    ListWorkspaceRolesAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListWorkspaceRolesRequest&,
        ListWorkspaceRolesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListWorkspaceUsersOutcome DatabuddyClient::ListWorkspaceUsers(const ListWorkspaceUsersRequest &request)
{
    auto outcome = MakeRequest(request, "ListWorkspaceUsers");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListWorkspaceUsersResponse rsp = ListWorkspaceUsersResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListWorkspaceUsersOutcome(rsp);
        else
            return ListWorkspaceUsersOutcome(o.GetError());
    }
    else
    {
        return ListWorkspaceUsersOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListWorkspaceUsersAsync(const ListWorkspaceUsersRequest& request, const ListWorkspaceUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListWorkspaceUsersRequest&;
    using Resp = ListWorkspaceUsersResponse;

    DoRequestAsync<Req, Resp>(
        "ListWorkspaceUsers", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListWorkspaceUsersOutcomeCallable DatabuddyClient::ListWorkspaceUsersCallable(const ListWorkspaceUsersRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListWorkspaceUsersOutcome>>();
    ListWorkspaceUsersAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListWorkspaceUsersRequest&,
        ListWorkspaceUsersOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ListWorkspacesOutcome DatabuddyClient::ListWorkspaces(const ListWorkspacesRequest &request)
{
    auto outcome = MakeRequest(request, "ListWorkspaces");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ListWorkspacesResponse rsp = ListWorkspacesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ListWorkspacesOutcome(rsp);
        else
            return ListWorkspacesOutcome(o.GetError());
    }
    else
    {
        return ListWorkspacesOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ListWorkspacesAsync(const ListWorkspacesRequest& request, const ListWorkspacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ListWorkspacesRequest&;
    using Resp = ListWorkspacesResponse;

    DoRequestAsync<Req, Resp>(
        "ListWorkspaces", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ListWorkspacesOutcomeCallable DatabuddyClient::ListWorkspacesCallable(const ListWorkspacesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ListWorkspacesOutcome>>();
    ListWorkspacesAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ListWorkspacesRequest&,
        ListWorkspacesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::PublishQueryOutcome DatabuddyClient::PublishQuery(const PublishQueryRequest &request)
{
    auto outcome = MakeRequest(request, "PublishQuery");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        PublishQueryResponse rsp = PublishQueryResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return PublishQueryOutcome(rsp);
        else
            return PublishQueryOutcome(o.GetError());
    }
    else
    {
        return PublishQueryOutcome(outcome.GetError());
    }
}

void DatabuddyClient::PublishQueryAsync(const PublishQueryRequest& request, const PublishQueryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const PublishQueryRequest&;
    using Resp = PublishQueryResponse;

    DoRequestAsync<Req, Resp>(
        "PublishQuery", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::PublishQueryOutcomeCallable DatabuddyClient::PublishQueryCallable(const PublishQueryRequest &request)
{
    const auto prom = std::make_shared<std::promise<PublishQueryOutcome>>();
    PublishQueryAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const PublishQueryRequest&,
        PublishQueryOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::ReadProductJsonOutcome DatabuddyClient::ReadProductJson(const ReadProductJsonRequest &request)
{
    auto outcome = MakeRequest(request, "ReadProductJson");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ReadProductJsonResponse rsp = ReadProductJsonResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ReadProductJsonOutcome(rsp);
        else
            return ReadProductJsonOutcome(o.GetError());
    }
    else
    {
        return ReadProductJsonOutcome(outcome.GetError());
    }
}

void DatabuddyClient::ReadProductJsonAsync(const ReadProductJsonRequest& request, const ReadProductJsonAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ReadProductJsonRequest&;
    using Resp = ReadProductJsonResponse;

    DoRequestAsync<Req, Resp>(
        "ReadProductJson", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::ReadProductJsonOutcomeCallable DatabuddyClient::ReadProductJsonCallable(const ReadProductJsonRequest &request)
{
    const auto prom = std::make_shared<std::promise<ReadProductJsonOutcome>>();
    ReadProductJsonAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const ReadProductJsonRequest&,
        ReadProductJsonOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::RemoveConsoleUsersOutcome DatabuddyClient::RemoveConsoleUsers(const RemoveConsoleUsersRequest &request)
{
    auto outcome = MakeRequest(request, "RemoveConsoleUsers");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RemoveConsoleUsersResponse rsp = RemoveConsoleUsersResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RemoveConsoleUsersOutcome(rsp);
        else
            return RemoveConsoleUsersOutcome(o.GetError());
    }
    else
    {
        return RemoveConsoleUsersOutcome(outcome.GetError());
    }
}

void DatabuddyClient::RemoveConsoleUsersAsync(const RemoveConsoleUsersRequest& request, const RemoveConsoleUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RemoveConsoleUsersRequest&;
    using Resp = RemoveConsoleUsersResponse;

    DoRequestAsync<Req, Resp>(
        "RemoveConsoleUsers", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::RemoveConsoleUsersOutcomeCallable DatabuddyClient::RemoveConsoleUsersCallable(const RemoveConsoleUsersRequest &request)
{
    const auto prom = std::make_shared<std::promise<RemoveConsoleUsersOutcome>>();
    RemoveConsoleUsersAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const RemoveConsoleUsersRequest&,
        RemoveConsoleUsersOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::RemoveWorkspaceGroupsOutcome DatabuddyClient::RemoveWorkspaceGroups(const RemoveWorkspaceGroupsRequest &request)
{
    auto outcome = MakeRequest(request, "RemoveWorkspaceGroups");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RemoveWorkspaceGroupsResponse rsp = RemoveWorkspaceGroupsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RemoveWorkspaceGroupsOutcome(rsp);
        else
            return RemoveWorkspaceGroupsOutcome(o.GetError());
    }
    else
    {
        return RemoveWorkspaceGroupsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::RemoveWorkspaceGroupsAsync(const RemoveWorkspaceGroupsRequest& request, const RemoveWorkspaceGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RemoveWorkspaceGroupsRequest&;
    using Resp = RemoveWorkspaceGroupsResponse;

    DoRequestAsync<Req, Resp>(
        "RemoveWorkspaceGroups", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::RemoveWorkspaceGroupsOutcomeCallable DatabuddyClient::RemoveWorkspaceGroupsCallable(const RemoveWorkspaceGroupsRequest &request)
{
    const auto prom = std::make_shared<std::promise<RemoveWorkspaceGroupsOutcome>>();
    RemoveWorkspaceGroupsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const RemoveWorkspaceGroupsRequest&,
        RemoveWorkspaceGroupsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::RemoveWorkspaceUsersOutcome DatabuddyClient::RemoveWorkspaceUsers(const RemoveWorkspaceUsersRequest &request)
{
    auto outcome = MakeRequest(request, "RemoveWorkspaceUsers");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RemoveWorkspaceUsersResponse rsp = RemoveWorkspaceUsersResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RemoveWorkspaceUsersOutcome(rsp);
        else
            return RemoveWorkspaceUsersOutcome(o.GetError());
    }
    else
    {
        return RemoveWorkspaceUsersOutcome(outcome.GetError());
    }
}

void DatabuddyClient::RemoveWorkspaceUsersAsync(const RemoveWorkspaceUsersRequest& request, const RemoveWorkspaceUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RemoveWorkspaceUsersRequest&;
    using Resp = RemoveWorkspaceUsersResponse;

    DoRequestAsync<Req, Resp>(
        "RemoveWorkspaceUsers", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::RemoveWorkspaceUsersOutcomeCallable DatabuddyClient::RemoveWorkspaceUsersCallable(const RemoveWorkspaceUsersRequest &request)
{
    const auto prom = std::make_shared<std::promise<RemoveWorkspaceUsersOutcome>>();
    RemoveWorkspaceUsersAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const RemoveWorkspaceUsersRequest&,
        RemoveWorkspaceUsersOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::RerunWorkflowRunOutcome DatabuddyClient::RerunWorkflowRun(const RerunWorkflowRunRequest &request)
{
    auto outcome = MakeRequest(request, "RerunWorkflowRun");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RerunWorkflowRunResponse rsp = RerunWorkflowRunResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RerunWorkflowRunOutcome(rsp);
        else
            return RerunWorkflowRunOutcome(o.GetError());
    }
    else
    {
        return RerunWorkflowRunOutcome(outcome.GetError());
    }
}

void DatabuddyClient::RerunWorkflowRunAsync(const RerunWorkflowRunRequest& request, const RerunWorkflowRunAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RerunWorkflowRunRequest&;
    using Resp = RerunWorkflowRunResponse;

    DoRequestAsync<Req, Resp>(
        "RerunWorkflowRun", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::RerunWorkflowRunOutcomeCallable DatabuddyClient::RerunWorkflowRunCallable(const RerunWorkflowRunRequest &request)
{
    const auto prom = std::make_shared<std::promise<RerunWorkflowRunOutcome>>();
    RerunWorkflowRunAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const RerunWorkflowRunRequest&,
        RerunWorkflowRunOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::RevokeEntityPermissionOutcome DatabuddyClient::RevokeEntityPermission(const RevokeEntityPermissionRequest &request)
{
    auto outcome = MakeRequest(request, "RevokeEntityPermission");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RevokeEntityPermissionResponse rsp = RevokeEntityPermissionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RevokeEntityPermissionOutcome(rsp);
        else
            return RevokeEntityPermissionOutcome(o.GetError());
    }
    else
    {
        return RevokeEntityPermissionOutcome(outcome.GetError());
    }
}

void DatabuddyClient::RevokeEntityPermissionAsync(const RevokeEntityPermissionRequest& request, const RevokeEntityPermissionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RevokeEntityPermissionRequest&;
    using Resp = RevokeEntityPermissionResponse;

    DoRequestAsync<Req, Resp>(
        "RevokeEntityPermission", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::RevokeEntityPermissionOutcomeCallable DatabuddyClient::RevokeEntityPermissionCallable(const RevokeEntityPermissionRequest &request)
{
    const auto prom = std::make_shared<std::promise<RevokeEntityPermissionOutcome>>();
    RevokeEntityPermissionAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const RevokeEntityPermissionRequest&,
        RevokeEntityPermissionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::RunWorkflowOutcome DatabuddyClient::RunWorkflow(const RunWorkflowRequest &request)
{
    auto outcome = MakeRequest(request, "RunWorkflow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RunWorkflowResponse rsp = RunWorkflowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RunWorkflowOutcome(rsp);
        else
            return RunWorkflowOutcome(o.GetError());
    }
    else
    {
        return RunWorkflowOutcome(outcome.GetError());
    }
}

void DatabuddyClient::RunWorkflowAsync(const RunWorkflowRequest& request, const RunWorkflowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RunWorkflowRequest&;
    using Resp = RunWorkflowResponse;

    DoRequestAsync<Req, Resp>(
        "RunWorkflow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::RunWorkflowOutcomeCallable DatabuddyClient::RunWorkflowCallable(const RunWorkflowRequest &request)
{
    const auto prom = std::make_shared<std::promise<RunWorkflowOutcome>>();
    RunWorkflowAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const RunWorkflowRequest&,
        RunWorkflowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::SearchAssetOutcome DatabuddyClient::SearchAsset(const SearchAssetRequest &request)
{
    auto outcome = MakeRequest(request, "SearchAsset");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        SearchAssetResponse rsp = SearchAssetResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return SearchAssetOutcome(rsp);
        else
            return SearchAssetOutcome(o.GetError());
    }
    else
    {
        return SearchAssetOutcome(outcome.GetError());
    }
}

void DatabuddyClient::SearchAssetAsync(const SearchAssetRequest& request, const SearchAssetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const SearchAssetRequest&;
    using Resp = SearchAssetResponse;

    DoRequestAsync<Req, Resp>(
        "SearchAsset", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::SearchAssetOutcomeCallable DatabuddyClient::SearchAssetCallable(const SearchAssetRequest &request)
{
    const auto prom = std::make_shared<std::promise<SearchAssetOutcome>>();
    SearchAssetAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const SearchAssetRequest&,
        SearchAssetOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::StartComputeOutcome DatabuddyClient::StartCompute(const StartComputeRequest &request)
{
    auto outcome = MakeRequest(request, "StartCompute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        StartComputeResponse rsp = StartComputeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return StartComputeOutcome(rsp);
        else
            return StartComputeOutcome(o.GetError());
    }
    else
    {
        return StartComputeOutcome(outcome.GetError());
    }
}

void DatabuddyClient::StartComputeAsync(const StartComputeRequest& request, const StartComputeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const StartComputeRequest&;
    using Resp = StartComputeResponse;

    DoRequestAsync<Req, Resp>(
        "StartCompute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::StartComputeOutcomeCallable DatabuddyClient::StartComputeCallable(const StartComputeRequest &request)
{
    const auto prom = std::make_shared<std::promise<StartComputeOutcome>>();
    StartComputeAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const StartComputeRequest&,
        StartComputeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::StopComputeOutcome DatabuddyClient::StopCompute(const StopComputeRequest &request)
{
    auto outcome = MakeRequest(request, "StopCompute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        StopComputeResponse rsp = StopComputeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return StopComputeOutcome(rsp);
        else
            return StopComputeOutcome(o.GetError());
    }
    else
    {
        return StopComputeOutcome(outcome.GetError());
    }
}

void DatabuddyClient::StopComputeAsync(const StopComputeRequest& request, const StopComputeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const StopComputeRequest&;
    using Resp = StopComputeResponse;

    DoRequestAsync<Req, Resp>(
        "StopCompute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::StopComputeOutcomeCallable DatabuddyClient::StopComputeCallable(const StopComputeRequest &request)
{
    const auto prom = std::make_shared<std::promise<StopComputeOutcome>>();
    StopComputeAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const StopComputeRequest&,
        StopComputeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UnbindWorkflowBundleOutcome DatabuddyClient::UnbindWorkflowBundle(const UnbindWorkflowBundleRequest &request)
{
    auto outcome = MakeRequest(request, "UnbindWorkflowBundle");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UnbindWorkflowBundleResponse rsp = UnbindWorkflowBundleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UnbindWorkflowBundleOutcome(rsp);
        else
            return UnbindWorkflowBundleOutcome(o.GetError());
    }
    else
    {
        return UnbindWorkflowBundleOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UnbindWorkflowBundleAsync(const UnbindWorkflowBundleRequest& request, const UnbindWorkflowBundleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UnbindWorkflowBundleRequest&;
    using Resp = UnbindWorkflowBundleResponse;

    DoRequestAsync<Req, Resp>(
        "UnbindWorkflowBundle", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UnbindWorkflowBundleOutcomeCallable DatabuddyClient::UnbindWorkflowBundleCallable(const UnbindWorkflowBundleRequest &request)
{
    const auto prom = std::make_shared<std::promise<UnbindWorkflowBundleOutcome>>();
    UnbindWorkflowBundleAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UnbindWorkflowBundleRequest&,
        UnbindWorkflowBundleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateAnalysisSpaceOutcome DatabuddyClient::UpdateAnalysisSpace(const UpdateAnalysisSpaceRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateAnalysisSpace");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateAnalysisSpaceResponse rsp = UpdateAnalysisSpaceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateAnalysisSpaceOutcome(rsp);
        else
            return UpdateAnalysisSpaceOutcome(o.GetError());
    }
    else
    {
        return UpdateAnalysisSpaceOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateAnalysisSpaceAsync(const UpdateAnalysisSpaceRequest& request, const UpdateAnalysisSpaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateAnalysisSpaceRequest&;
    using Resp = UpdateAnalysisSpaceResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateAnalysisSpace", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateAnalysisSpaceOutcomeCallable DatabuddyClient::UpdateAnalysisSpaceCallable(const UpdateAnalysisSpaceRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateAnalysisSpaceOutcome>>();
    UpdateAnalysisSpaceAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateAnalysisSpaceRequest&,
        UpdateAnalysisSpaceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateCatalogOutcome DatabuddyClient::UpdateCatalog(const UpdateCatalogRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateCatalog");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateCatalogResponse rsp = UpdateCatalogResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateCatalogOutcome(rsp);
        else
            return UpdateCatalogOutcome(o.GetError());
    }
    else
    {
        return UpdateCatalogOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateCatalogAsync(const UpdateCatalogRequest& request, const UpdateCatalogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateCatalogRequest&;
    using Resp = UpdateCatalogResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateCatalog", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateCatalogOutcomeCallable DatabuddyClient::UpdateCatalogCallable(const UpdateCatalogRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateCatalogOutcome>>();
    UpdateCatalogAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateCatalogRequest&,
        UpdateCatalogOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateComputeOutcome DatabuddyClient::UpdateCompute(const UpdateComputeRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateCompute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateComputeResponse rsp = UpdateComputeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateComputeOutcome(rsp);
        else
            return UpdateComputeOutcome(o.GetError());
    }
    else
    {
        return UpdateComputeOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateComputeAsync(const UpdateComputeRequest& request, const UpdateComputeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateComputeRequest&;
    using Resp = UpdateComputeResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateCompute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateComputeOutcomeCallable DatabuddyClient::UpdateComputeCallable(const UpdateComputeRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateComputeOutcome>>();
    UpdateComputeAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateComputeRequest&,
        UpdateComputeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateConsoleGroupOutcome DatabuddyClient::UpdateConsoleGroup(const UpdateConsoleGroupRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateConsoleGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateConsoleGroupResponse rsp = UpdateConsoleGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateConsoleGroupOutcome(rsp);
        else
            return UpdateConsoleGroupOutcome(o.GetError());
    }
    else
    {
        return UpdateConsoleGroupOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateConsoleGroupAsync(const UpdateConsoleGroupRequest& request, const UpdateConsoleGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateConsoleGroupRequest&;
    using Resp = UpdateConsoleGroupResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateConsoleGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateConsoleGroupOutcomeCallable DatabuddyClient::UpdateConsoleGroupCallable(const UpdateConsoleGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateConsoleGroupOutcome>>();
    UpdateConsoleGroupAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateConsoleGroupRequest&,
        UpdateConsoleGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateConsoleUsersOutcome DatabuddyClient::UpdateConsoleUsers(const UpdateConsoleUsersRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateConsoleUsers");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateConsoleUsersResponse rsp = UpdateConsoleUsersResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateConsoleUsersOutcome(rsp);
        else
            return UpdateConsoleUsersOutcome(o.GetError());
    }
    else
    {
        return UpdateConsoleUsersOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateConsoleUsersAsync(const UpdateConsoleUsersRequest& request, const UpdateConsoleUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateConsoleUsersRequest&;
    using Resp = UpdateConsoleUsersResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateConsoleUsers", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateConsoleUsersOutcomeCallable DatabuddyClient::UpdateConsoleUsersCallable(const UpdateConsoleUsersRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateConsoleUsersOutcome>>();
    UpdateConsoleUsersAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateConsoleUsersRequest&,
        UpdateConsoleUsersOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateEntityPermissionOutcome DatabuddyClient::UpdateEntityPermission(const UpdateEntityPermissionRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateEntityPermission");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateEntityPermissionResponse rsp = UpdateEntityPermissionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateEntityPermissionOutcome(rsp);
        else
            return UpdateEntityPermissionOutcome(o.GetError());
    }
    else
    {
        return UpdateEntityPermissionOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateEntityPermissionAsync(const UpdateEntityPermissionRequest& request, const UpdateEntityPermissionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateEntityPermissionRequest&;
    using Resp = UpdateEntityPermissionResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateEntityPermission", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateEntityPermissionOutcomeCallable DatabuddyClient::UpdateEntityPermissionCallable(const UpdateEntityPermissionRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateEntityPermissionOutcome>>();
    UpdateEntityPermissionAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateEntityPermissionRequest&,
        UpdateEntityPermissionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateFileOutcome DatabuddyClient::UpdateFile(const UpdateFileRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateFile");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateFileResponse rsp = UpdateFileResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateFileOutcome(rsp);
        else
            return UpdateFileOutcome(o.GetError());
    }
    else
    {
        return UpdateFileOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateFileAsync(const UpdateFileRequest& request, const UpdateFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateFileRequest&;
    using Resp = UpdateFileResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateFile", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateFileOutcomeCallable DatabuddyClient::UpdateFileCallable(const UpdateFileRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateFileOutcome>>();
    UpdateFileAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateFileRequest&,
        UpdateFileOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateFolderOutcome DatabuddyClient::UpdateFolder(const UpdateFolderRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateFolder");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateFolderResponse rsp = UpdateFolderResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateFolderOutcome(rsp);
        else
            return UpdateFolderOutcome(o.GetError());
    }
    else
    {
        return UpdateFolderOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateFolderAsync(const UpdateFolderRequest& request, const UpdateFolderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateFolderRequest&;
    using Resp = UpdateFolderResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateFolder", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateFolderOutcomeCallable DatabuddyClient::UpdateFolderCallable(const UpdateFolderRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateFolderOutcome>>();
    UpdateFolderAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateFolderRequest&,
        UpdateFolderOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateFunctionOutcome DatabuddyClient::UpdateFunction(const UpdateFunctionRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateFunction");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateFunctionResponse rsp = UpdateFunctionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateFunctionOutcome(rsp);
        else
            return UpdateFunctionOutcome(o.GetError());
    }
    else
    {
        return UpdateFunctionOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateFunctionAsync(const UpdateFunctionRequest& request, const UpdateFunctionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateFunctionRequest&;
    using Resp = UpdateFunctionResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateFunction", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateFunctionOutcomeCallable DatabuddyClient::UpdateFunctionCallable(const UpdateFunctionRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateFunctionOutcome>>();
    UpdateFunctionAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateFunctionRequest&,
        UpdateFunctionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateLocationOutcome DatabuddyClient::UpdateLocation(const UpdateLocationRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateLocation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateLocationResponse rsp = UpdateLocationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateLocationOutcome(rsp);
        else
            return UpdateLocationOutcome(o.GetError());
    }
    else
    {
        return UpdateLocationOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateLocationAsync(const UpdateLocationRequest& request, const UpdateLocationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateLocationRequest&;
    using Resp = UpdateLocationResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateLocation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateLocationOutcomeCallable DatabuddyClient::UpdateLocationCallable(const UpdateLocationRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateLocationOutcome>>();
    UpdateLocationAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateLocationRequest&,
        UpdateLocationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateModelOutcome DatabuddyClient::UpdateModel(const UpdateModelRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateModel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateModelResponse rsp = UpdateModelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateModelOutcome(rsp);
        else
            return UpdateModelOutcome(o.GetError());
    }
    else
    {
        return UpdateModelOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateModelAsync(const UpdateModelRequest& request, const UpdateModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateModelRequest&;
    using Resp = UpdateModelResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateModel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateModelOutcomeCallable DatabuddyClient::UpdateModelCallable(const UpdateModelRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateModelOutcome>>();
    UpdateModelAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateModelRequest&,
        UpdateModelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateModelVersionOutcome DatabuddyClient::UpdateModelVersion(const UpdateModelVersionRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateModelVersion");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateModelVersionResponse rsp = UpdateModelVersionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateModelVersionOutcome(rsp);
        else
            return UpdateModelVersionOutcome(o.GetError());
    }
    else
    {
        return UpdateModelVersionOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateModelVersionAsync(const UpdateModelVersionRequest& request, const UpdateModelVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateModelVersionRequest&;
    using Resp = UpdateModelVersionResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateModelVersion", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateModelVersionOutcomeCallable DatabuddyClient::UpdateModelVersionCallable(const UpdateModelVersionRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateModelVersionOutcome>>();
    UpdateModelVersionAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateModelVersionRequest&,
        UpdateModelVersionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateQueryOutcome DatabuddyClient::UpdateQuery(const UpdateQueryRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateQuery");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateQueryResponse rsp = UpdateQueryResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateQueryOutcome(rsp);
        else
            return UpdateQueryOutcome(o.GetError());
    }
    else
    {
        return UpdateQueryOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateQueryAsync(const UpdateQueryRequest& request, const UpdateQueryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateQueryRequest&;
    using Resp = UpdateQueryResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateQuery", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateQueryOutcomeCallable DatabuddyClient::UpdateQueryCallable(const UpdateQueryRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateQueryOutcome>>();
    UpdateQueryAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateQueryRequest&,
        UpdateQueryOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateScheduledTaskOutcome DatabuddyClient::UpdateScheduledTask(const UpdateScheduledTaskRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateScheduledTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateScheduledTaskResponse rsp = UpdateScheduledTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateScheduledTaskOutcome(rsp);
        else
            return UpdateScheduledTaskOutcome(o.GetError());
    }
    else
    {
        return UpdateScheduledTaskOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateScheduledTaskAsync(const UpdateScheduledTaskRequest& request, const UpdateScheduledTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateScheduledTaskRequest&;
    using Resp = UpdateScheduledTaskResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateScheduledTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateScheduledTaskOutcomeCallable DatabuddyClient::UpdateScheduledTaskCallable(const UpdateScheduledTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateScheduledTaskOutcome>>();
    UpdateScheduledTaskAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateScheduledTaskRequest&,
        UpdateScheduledTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateSchemaOutcome DatabuddyClient::UpdateSchema(const UpdateSchemaRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateSchema");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateSchemaResponse rsp = UpdateSchemaResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateSchemaOutcome(rsp);
        else
            return UpdateSchemaOutcome(o.GetError());
    }
    else
    {
        return UpdateSchemaOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateSchemaAsync(const UpdateSchemaRequest& request, const UpdateSchemaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateSchemaRequest&;
    using Resp = UpdateSchemaResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateSchema", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateSchemaOutcomeCallable DatabuddyClient::UpdateSchemaCallable(const UpdateSchemaRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateSchemaOutcome>>();
    UpdateSchemaAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateSchemaRequest&,
        UpdateSchemaOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateTableOutcome DatabuddyClient::UpdateTable(const UpdateTableRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateTable");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateTableResponse rsp = UpdateTableResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateTableOutcome(rsp);
        else
            return UpdateTableOutcome(o.GetError());
    }
    else
    {
        return UpdateTableOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateTableAsync(const UpdateTableRequest& request, const UpdateTableAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateTableRequest&;
    using Resp = UpdateTableResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateTable", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateTableOutcomeCallable DatabuddyClient::UpdateTableCallable(const UpdateTableRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateTableOutcome>>();
    UpdateTableAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateTableRequest&,
        UpdateTableOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateTableColumnOutcome DatabuddyClient::UpdateTableColumn(const UpdateTableColumnRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateTableColumn");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateTableColumnResponse rsp = UpdateTableColumnResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateTableColumnOutcome(rsp);
        else
            return UpdateTableColumnOutcome(o.GetError());
    }
    else
    {
        return UpdateTableColumnOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateTableColumnAsync(const UpdateTableColumnRequest& request, const UpdateTableColumnAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateTableColumnRequest&;
    using Resp = UpdateTableColumnResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateTableColumn", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateTableColumnOutcomeCallable DatabuddyClient::UpdateTableColumnCallable(const UpdateTableColumnRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateTableColumnOutcome>>();
    UpdateTableColumnAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateTableColumnRequest&,
        UpdateTableColumnOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateTagsOutcome DatabuddyClient::UpdateTags(const UpdateTagsRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateTags");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateTagsResponse rsp = UpdateTagsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateTagsOutcome(rsp);
        else
            return UpdateTagsOutcome(o.GetError());
    }
    else
    {
        return UpdateTagsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateTagsAsync(const UpdateTagsRequest& request, const UpdateTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateTagsRequest&;
    using Resp = UpdateTagsResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateTags", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateTagsOutcomeCallable DatabuddyClient::UpdateTagsCallable(const UpdateTagsRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateTagsOutcome>>();
    UpdateTagsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateTagsRequest&,
        UpdateTagsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateViewOutcome DatabuddyClient::UpdateView(const UpdateViewRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateView");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateViewResponse rsp = UpdateViewResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateViewOutcome(rsp);
        else
            return UpdateViewOutcome(o.GetError());
    }
    else
    {
        return UpdateViewOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateViewAsync(const UpdateViewRequest& request, const UpdateViewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateViewRequest&;
    using Resp = UpdateViewResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateView", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateViewOutcomeCallable DatabuddyClient::UpdateViewCallable(const UpdateViewRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateViewOutcome>>();
    UpdateViewAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateViewRequest&,
        UpdateViewOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateVolumeOutcome DatabuddyClient::UpdateVolume(const UpdateVolumeRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateVolume");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateVolumeResponse rsp = UpdateVolumeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateVolumeOutcome(rsp);
        else
            return UpdateVolumeOutcome(o.GetError());
    }
    else
    {
        return UpdateVolumeOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateVolumeAsync(const UpdateVolumeRequest& request, const UpdateVolumeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateVolumeRequest&;
    using Resp = UpdateVolumeResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateVolume", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateVolumeOutcomeCallable DatabuddyClient::UpdateVolumeCallable(const UpdateVolumeRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateVolumeOutcome>>();
    UpdateVolumeAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateVolumeRequest&,
        UpdateVolumeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateWorkflowOutcome DatabuddyClient::UpdateWorkflow(const UpdateWorkflowRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateWorkflow");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateWorkflowResponse rsp = UpdateWorkflowResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateWorkflowOutcome(rsp);
        else
            return UpdateWorkflowOutcome(o.GetError());
    }
    else
    {
        return UpdateWorkflowOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateWorkflowAsync(const UpdateWorkflowRequest& request, const UpdateWorkflowAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateWorkflowRequest&;
    using Resp = UpdateWorkflowResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateWorkflow", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateWorkflowOutcomeCallable DatabuddyClient::UpdateWorkflowCallable(const UpdateWorkflowRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateWorkflowOutcome>>();
    UpdateWorkflowAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateWorkflowRequest&,
        UpdateWorkflowOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateWorkspaceOutcome DatabuddyClient::UpdateWorkspace(const UpdateWorkspaceRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateWorkspace");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateWorkspaceResponse rsp = UpdateWorkspaceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateWorkspaceOutcome(rsp);
        else
            return UpdateWorkspaceOutcome(o.GetError());
    }
    else
    {
        return UpdateWorkspaceOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateWorkspaceAsync(const UpdateWorkspaceRequest& request, const UpdateWorkspaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateWorkspaceRequest&;
    using Resp = UpdateWorkspaceResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateWorkspace", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateWorkspaceOutcomeCallable DatabuddyClient::UpdateWorkspaceCallable(const UpdateWorkspaceRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateWorkspaceOutcome>>();
    UpdateWorkspaceAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateWorkspaceRequest&,
        UpdateWorkspaceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateWorkspaceGroupsRolesOutcome DatabuddyClient::UpdateWorkspaceGroupsRoles(const UpdateWorkspaceGroupsRolesRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateWorkspaceGroupsRoles");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateWorkspaceGroupsRolesResponse rsp = UpdateWorkspaceGroupsRolesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateWorkspaceGroupsRolesOutcome(rsp);
        else
            return UpdateWorkspaceGroupsRolesOutcome(o.GetError());
    }
    else
    {
        return UpdateWorkspaceGroupsRolesOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateWorkspaceGroupsRolesAsync(const UpdateWorkspaceGroupsRolesRequest& request, const UpdateWorkspaceGroupsRolesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateWorkspaceGroupsRolesRequest&;
    using Resp = UpdateWorkspaceGroupsRolesResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateWorkspaceGroupsRoles", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateWorkspaceGroupsRolesOutcomeCallable DatabuddyClient::UpdateWorkspaceGroupsRolesCallable(const UpdateWorkspaceGroupsRolesRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateWorkspaceGroupsRolesOutcome>>();
    UpdateWorkspaceGroupsRolesAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateWorkspaceGroupsRolesRequest&,
        UpdateWorkspaceGroupsRolesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateWorkspaceGroupsTagsOutcome DatabuddyClient::UpdateWorkspaceGroupsTags(const UpdateWorkspaceGroupsTagsRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateWorkspaceGroupsTags");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateWorkspaceGroupsTagsResponse rsp = UpdateWorkspaceGroupsTagsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateWorkspaceGroupsTagsOutcome(rsp);
        else
            return UpdateWorkspaceGroupsTagsOutcome(o.GetError());
    }
    else
    {
        return UpdateWorkspaceGroupsTagsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateWorkspaceGroupsTagsAsync(const UpdateWorkspaceGroupsTagsRequest& request, const UpdateWorkspaceGroupsTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateWorkspaceGroupsTagsRequest&;
    using Resp = UpdateWorkspaceGroupsTagsResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateWorkspaceGroupsTags", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateWorkspaceGroupsTagsOutcomeCallable DatabuddyClient::UpdateWorkspaceGroupsTagsCallable(const UpdateWorkspaceGroupsTagsRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateWorkspaceGroupsTagsOutcome>>();
    UpdateWorkspaceGroupsTagsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateWorkspaceGroupsTagsRequest&,
        UpdateWorkspaceGroupsTagsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateWorkspaceRoleOutcome DatabuddyClient::UpdateWorkspaceRole(const UpdateWorkspaceRoleRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateWorkspaceRole");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateWorkspaceRoleResponse rsp = UpdateWorkspaceRoleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateWorkspaceRoleOutcome(rsp);
        else
            return UpdateWorkspaceRoleOutcome(o.GetError());
    }
    else
    {
        return UpdateWorkspaceRoleOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateWorkspaceRoleAsync(const UpdateWorkspaceRoleRequest& request, const UpdateWorkspaceRoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateWorkspaceRoleRequest&;
    using Resp = UpdateWorkspaceRoleResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateWorkspaceRole", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateWorkspaceRoleOutcomeCallable DatabuddyClient::UpdateWorkspaceRoleCallable(const UpdateWorkspaceRoleRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateWorkspaceRoleOutcome>>();
    UpdateWorkspaceRoleAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateWorkspaceRoleRequest&,
        UpdateWorkspaceRoleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateWorkspaceUsersRolesOutcome DatabuddyClient::UpdateWorkspaceUsersRoles(const UpdateWorkspaceUsersRolesRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateWorkspaceUsersRoles");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateWorkspaceUsersRolesResponse rsp = UpdateWorkspaceUsersRolesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateWorkspaceUsersRolesOutcome(rsp);
        else
            return UpdateWorkspaceUsersRolesOutcome(o.GetError());
    }
    else
    {
        return UpdateWorkspaceUsersRolesOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateWorkspaceUsersRolesAsync(const UpdateWorkspaceUsersRolesRequest& request, const UpdateWorkspaceUsersRolesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateWorkspaceUsersRolesRequest&;
    using Resp = UpdateWorkspaceUsersRolesResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateWorkspaceUsersRoles", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateWorkspaceUsersRolesOutcomeCallable DatabuddyClient::UpdateWorkspaceUsersRolesCallable(const UpdateWorkspaceUsersRolesRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateWorkspaceUsersRolesOutcome>>();
    UpdateWorkspaceUsersRolesAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateWorkspaceUsersRolesRequest&,
        UpdateWorkspaceUsersRolesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

DatabuddyClient::UpdateWorkspaceUsersTagsOutcome DatabuddyClient::UpdateWorkspaceUsersTags(const UpdateWorkspaceUsersTagsRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateWorkspaceUsersTags");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateWorkspaceUsersTagsResponse rsp = UpdateWorkspaceUsersTagsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateWorkspaceUsersTagsOutcome(rsp);
        else
            return UpdateWorkspaceUsersTagsOutcome(o.GetError());
    }
    else
    {
        return UpdateWorkspaceUsersTagsOutcome(outcome.GetError());
    }
}

void DatabuddyClient::UpdateWorkspaceUsersTagsAsync(const UpdateWorkspaceUsersTagsRequest& request, const UpdateWorkspaceUsersTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateWorkspaceUsersTagsRequest&;
    using Resp = UpdateWorkspaceUsersTagsResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateWorkspaceUsersTags", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

DatabuddyClient::UpdateWorkspaceUsersTagsOutcomeCallable DatabuddyClient::UpdateWorkspaceUsersTagsCallable(const UpdateWorkspaceUsersTagsRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateWorkspaceUsersTagsOutcome>>();
    UpdateWorkspaceUsersTagsAsync(
    request,
    [prom](
        const DatabuddyClient*,
        const UpdateWorkspaceUsersTagsRequest&,
        UpdateWorkspaceUsersTagsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

